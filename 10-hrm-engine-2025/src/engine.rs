pub mod memory;
pub mod player;
pub mod algo;

use std::collections::VecDeque;
use memory::{cell::{self, Cell}, Memory};
use player::Player;
use algo::{action::{AlgoAction, AlgoActionMove, JumpCondition}, Algo};

#[derive(Debug)]
pub struct Engine {
    memory: Memory,
    input: VecDeque<Cell>,
    output: VecDeque<Cell>,
    goal: VecDeque<Cell>,
    player: Player,
    pub algo: Algo
}

impl Engine {
    pub fn new(mem_size: (usize, usize), input: VecDeque<Cell>, goal: VecDeque<Cell>) -> Engine {
        Engine {
            memory: Memory::new(mem_size),
            input,
            output: VecDeque::new(),
            goal,
            player: Player::new(),
            algo: Algo::new()
        }
    }

    fn take_pos(&mut self, p: (usize, usize)) -> Result<(), String> {
        let (x, y) = p;
        let idx = self.memory.index(x, y);

        match self.memory.cells.get(idx) {
            Some(cell) => {
                if *cell != Cell::Empty {
                    self.player.hand = *cell;
                    self.memory.cells[idx] = Cell::Empty;
                    Ok(())
                } else {
                    Err("Cell is empty".to_string())
                }
            },
            _ => Err("Cell not found".to_string())
        }
    }
    
    fn take_input(&mut self) -> Result<(), String> {
        match self.input.pop_front() {
            Some(cell) => {
                self.player.hand = cell;
                Ok(())
            },
            _ => Err("No input".to_string())
        }
    }

    fn take_output(&mut self) -> Result<(), String> {
        match self.output.pop_front() {
            Some(cell) => {
                self.player.hand = cell;
                Ok(())
            },
            _ => Err("No output".to_string())
        }
    }

    fn take_action(&mut self, m: AlgoActionMove) -> Result<(), String> {
        match m {
            AlgoActionMove::Input => self.take_input(),
            AlgoActionMove::Cell(x, y) => self.take_pos((x, y)),
            AlgoActionMove::Output => self.take_output()
        }
    }

    fn drop_pos(&mut self, p: (usize, usize)) -> Result<(), String> {
        let (x, y) = p;
        let idx = self.memory.index(x, y);

        match self.memory.cells.get(idx) {
            Some(cell) => {
                if *cell == Cell::Empty {
                    self.memory.cells[idx] = self.player.hand;
                    self.player.hand = Cell::Empty;
                    Ok(())
                } else {
                    Err("Cell is not empty".to_string())
                }
            },
            _ => Err("Cell not found".to_string())
        }
    }

    fn drop_input(&mut self) -> Result<(), String> {
        self.input.push_front(self.player.hand);
        self.player.hand = Cell::Empty;
        Ok(())
    }

    fn drop_output(&mut self) -> Result<(), String> {
        self.output.push_front(self.player.hand);
        self.player.hand = Cell::Empty;
        Ok(())
    }

    fn drop_action(&mut self, m: AlgoActionMove) -> Result<(), String> {
        match m {
            AlgoActionMove::Cell(x, y) => self.drop_pos((x, y)),
            AlgoActionMove::Output => self.drop_output(),
            AlgoActionMove::Input => self.drop_input()
        }
    }

    fn add(&mut self, x: usize, y: usize) -> Result<(), String> {
        match (self.memory.cells.get(self.memory.index(x, y)), self.player.hand) {
            (Some(Cell::CellInt(a)), Cell::CellInt(b)) => {
                self.player.hand = Cell::CellInt(a + b);
                Ok(())
            },
            _ => Err("Invalid operation".to_string())
        }
    }

    fn sub(&mut self, x: usize, y: usize) -> Result<(), String> {
        match (self.memory.cells.get(self.memory.index(x, y)), self.player.hand) {
            (Some(Cell::CellInt(a)), Cell::CellInt(b)) => {
                self.player.hand = Cell::CellInt(a - b);
                Ok(())
            },
            _ => Err("Invalid operation".to_string())
        }
    }


    fn mul(&mut self, x: usize, y: usize) -> Result<(), String> {
        match (self.memory.cells.get(self.memory.index(x, y)), self.player.hand) {
            (Some(Cell::CellInt(a)), Cell::CellInt(b)) => {
                self.player.hand = Cell::CellInt(a * b);
                Ok(())
            },
            _ => Err("Invalid operation".to_string())
        }
    }

    fn div(&mut self, x: usize, y: usize) -> Result<(), String> {
        match (self.memory.cells.get(self.memory.index(x, y)), self.player.hand) {
            (Some(Cell::CellInt(a)), Cell::CellInt(b)) => {
                if b == 0 {
                    return Err("Division by zero".to_string())
                }
                self.player.hand = Cell::CellInt(a / b);
                Ok(())
            },
            _ => Err("Invalid operation".to_string())
        }
    }

    fn jumpCond(&mut self, i: usize, cond: JumpCondition) -> Result<(), String> {
        match (cond, self.player.hand) {
            (JumpCondition::Zero, Cell::CellInt(v)) => {
                if v == 0 {
                    self.algo.pos = i;
                }
            },
            (JumpCondition::NonZero, Cell::CellInt(v)) => {
                if v != 0 {
                    self.algo.pos = i;
                }
            },
            (JumpCondition::Positive, Cell::CellInt(v)) => {
                if v > 0 {
                    self.algo.pos = i;
                }
            },
            (JumpCondition::Negative, Cell::CellInt(v)) => {
                if v < 0 {
                    self.algo.pos = i;
                }
            },
            _ => return Err("Invalid condition".to_string())
        }
        Ok(())
    }

    fn run_action(&mut self, action: &AlgoAction) -> Result<(), String> {
        match action {
            AlgoAction::Take(m) => self.take_action(*m),
            AlgoAction::Drop(m) => self.drop_action(*m),
            AlgoAction::Throw => {
                self.player.hand = Cell::Empty;
                Ok(())
            },
            AlgoAction::Add(x, y) => self.add(*x, *y),
            AlgoAction::Subtract(x, y) => self.sub(*x, *y),
            AlgoAction::Multiply(x, y) => self.mul(*x, *y),
            AlgoAction::Jump(i) => {
                self.algo.pos = *i;
                Ok(())
            },
            AlgoAction::Divide(x, y) => self.div(*x, *y),
            AlgoAction::ConditionalJump(i, cond) => self.jumpCond(*i, *cond),
            AlgoAction::Increment => {
                match self.player.hand {
                    Cell::CellInt(v) => {
                        self.player.hand = Cell::CellInt(v + 1);
                        Ok(())
                    },
                    _ => Err("Invalid operation".to_string())
                }
            },
            AlgoAction::Decrement => {
                match self.player.hand {
                    Cell::CellInt(v) => {
                        self.player.hand = Cell::CellInt(v - 1);
                        Ok(())
                    },
                    _ => Err("Invalid operation".to_string())
                }
            }
        }
    }

    pub fn run(&mut self) -> Result<(), String> {
        let max_iter = 10000;
        let mut iter = 0;
        loop {
            iter += 1;
            let actions: Vec<AlgoAction> = self.algo.actions.clone();

            match actions.get(self.algo.pos) {
                Some(action) => {
                    match self.run_action(action) {
                        Ok(_) => {},
                        Err(e) => return Err(e)
                    };
                },
                _ => break
            }
            if iter > max_iter {
                return Err("Max iteration reached".to_string())
            }
            self.algo.pos += 1;
        }
        self.algo.pos = 0;
        if self.output == self.goal {
            return Ok(())
        }
        Ok(())
    }
}

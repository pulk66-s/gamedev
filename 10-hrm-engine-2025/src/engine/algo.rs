pub mod action;

use action::AlgoAction;

#[derive(Debug)]
pub struct Algo {
    pub actions: Vec<AlgoAction>,
    pub pos: usize
}

impl Algo {
    pub fn new() -> Algo {
        Algo {
            actions: Vec::new(),
            pos: 0
        }
    }

    pub fn set(&mut self, actions: Vec<AlgoAction>) {
        self.actions = actions;
    }

    pub fn add(&mut self, action: AlgoAction, pos: usize) {
        self.actions.insert(pos, action);
    }
}

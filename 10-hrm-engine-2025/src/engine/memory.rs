pub mod cell;

use cell::Cell;

#[derive(Debug)]
pub struct Memory {
    pub cells: Vec<Cell>
}

impl Memory {
    pub fn new(mem_size: (usize, usize)) -> Memory {
        let (width, height) = mem_size;
        let cells: Vec<Cell> = (0..height).flat_map(|y| {
            (0..width).map(move |x| Cell::Empty)
        }).collect();

        Memory {
            cells
        }
    }

    pub fn index(&self, x: usize, y: usize) -> usize {
        y * self.cells.len() + x
    }
}

use crate::engine::memory::cell::Cell;

#[derive(Debug)]
pub struct Player {
    pub hand: Cell,
    pos: (i64, i64)
}

impl Player {
    pub fn new() -> Player {
        Player {
            hand: Cell::Empty,
            pos: (0, 0)
        }
    }

    pub fn set_pos(&mut self, p: (i64, i64)) {
        self.pos = p;
    }
}

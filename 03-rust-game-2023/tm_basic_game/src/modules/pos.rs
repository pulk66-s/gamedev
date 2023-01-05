use std::fmt;

pub struct Pos2<T> {
    pub x: T,
    pub y: T,
}

impl fmt::Display for Pos2<i32> {
    fn fmt(&self, f: &mut fmt::Formatter) -> fmt::Result {
        write!(f, "Pos2 {{ x: {}, y: {} }}", self.x, self.y)
    }
}

pub trait Move {
    fn mv(&mut self, x: i32, y: i32);
}

use crate::modules::pos::{Move, Pos2};
use std::fmt;

pub struct Car {
    pub pos: Pos2<i32>,
    pub speed: i32,
}

impl Car {
    pub fn new() -> Car {
        Car {
            pos: Pos2 { x: 0, y: 0 },
            speed: 0,
        }
    }
}

impl fmt::Display for Car {
    fn fmt(&self, f: &mut fmt::Formatter) -> fmt::Result {
        write!(f, "Car {{ pos: {}, speed: {} }}", self.pos, self.speed)
    }
}

impl Move for Car {
    fn mv(&mut self, x: i32, y: i32) {
        self.pos.x += x;
        self.pos.y += y;
    }
}

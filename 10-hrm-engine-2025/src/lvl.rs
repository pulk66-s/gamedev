use crate::engine::Engine;
use std::collections::VecDeque;
use crate::engine::memory::cell::Cell;

fn lvl1() -> Engine {
    Engine::new((4, 2), VecDeque::from(vec![
        Cell::CellInt(9),
        Cell::CellInt(2),
        Cell::CellInt(6)
    ]), VecDeque::from(vec![
        Cell::CellInt(9),
        Cell::CellInt(2),
        Cell::CellInt(6),
    ]))
}

pub fn lvl(n: usize) -> Engine {
    match n {
        1 => lvl1(),
        _ => lvl1()
    }
}

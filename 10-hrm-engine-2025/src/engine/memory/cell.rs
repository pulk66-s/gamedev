#[derive(Debug, PartialEq, Copy, Clone)]
pub enum Cell {
    CellInt(i64),
    CellChar(char),
    Empty,
}

#[derive(Debug, Copy, Clone)]
pub enum AlgoActionMove {
    Input,
    Output,
    Cell(usize, usize)
}

#[derive(Debug, Copy, Clone)]
pub enum JumpCondition {
    Zero,
    NonZero,
    Positive,
    Negative,
}

#[derive(Debug, Copy, Clone)]
pub enum AlgoAction {
    Take(AlgoActionMove),
    Drop(AlgoActionMove),
    Throw,
    Jump(usize),
    ConditionalJump(usize, JumpCondition),
    Add(usize, usize),
    Subtract(usize, usize),
    Multiply(usize, usize),
    Divide(usize, usize),
    Increment,
    Decrement,
}

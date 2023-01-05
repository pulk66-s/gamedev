mod data;
mod modules;
mod level;

use crate::{
    data::car::Car,
    modules::pos::Move,
    level::manager::{LevelManager, Level},
};

fn main() {
    let mut levelManager = LevelManager::new();
    let level1 = Level::new("test");
    levelManager.add_level(level1);
    let level2 = Level::new("test2");
    levelManager.add_level(level2);
    println!("{}", levelManager);
}

mod data;
mod modules;

use crate::{
    data::car::Car,
    modules::pos::Move
};

fn main() {
    println!("Hello, world!");
    let mut car = Car::new();
    println!("Entity: {}", car);
    car.mv(1, 1);
    println!("Entity: {}", car);
    car.mv(1, 1);
    println!("Entity: {}", car);
}

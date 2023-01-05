mod entity;

use crate::entity::data::Entity;

fn main() {
    println!("Hello, world!");
    let entity1 = Entity::new("Entity 1");
    let entity2 = Entity::new("Entity 2");
    println!("Entity 1: {}", entity1.name);
    println!("Entity 2: {}", entity2.name);
}

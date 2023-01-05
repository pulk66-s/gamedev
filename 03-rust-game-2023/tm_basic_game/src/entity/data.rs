pub struct Entity {
    pub name: String
}

impl Entity {
    pub fn new(name: &str) -> Entity {
        Entity {
            name: name.to_string()
        }
    }
}

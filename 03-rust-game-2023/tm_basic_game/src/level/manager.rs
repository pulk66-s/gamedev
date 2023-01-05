use std::collections::HashMap;
use std::fmt;

pub struct Level {
    pub name: String
}

impl Level {
    pub fn new(name: &str) -> Level {
        Level {
            name: name.to_string()
        }
    }
}

impl fmt::Display for Level {
    fn fmt(&self, f: &mut fmt::Formatter) -> fmt::Result {
        write!(f, "Level {{ name: {} }}", self.name)
    }
}

pub struct LevelManager {
    pub levels: HashMap<String, Level>
}

impl LevelManager {
    pub fn new() -> LevelManager {
        LevelManager {
            levels: HashMap::new()
        }
    }

    pub fn add_level(&mut self, level: Level) {
        self.levels.insert(level.name.clone(), level);
    }

    pub fn get_level(&self, name: &str) -> Option<&Level> {
        self.levels.get(name)
    }
}

impl fmt::Display for LevelManager {
    fn fmt(&self, f: &mut fmt::Formatter) -> fmt::Result {
        let mut string_levels = String::new();
        string_levels.push_str("{");
        for (key, value) in &self.levels {
            string_levels.push_str(&format!("{}: {}, ", key, value));
        }
        string_levels.push_str("}");
        write!(f, "LevelManager {{ levels: {} }}", string_levels)
    }
}

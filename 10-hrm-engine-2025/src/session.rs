pub mod session_director;

use crate::engine::Engine;
use crate::lvl::lvl;

pub struct Session {
    lvl: Engine,
    lvl_index: usize,
    player_name: String,
}

impl Session {
    pub fn new() -> Session {
        Session {
            lvl: lvl(1),
            lvl_index: 0,
            player_name: String::from("Player"),
        }
    }
}

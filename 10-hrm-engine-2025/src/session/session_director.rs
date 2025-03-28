use std::collections::HashMap;

use crate::session::Session;
use uuid::Uuid;

pub struct SessionDirector {
    sessions: HashMap<String, Session>,
}

impl SessionDirector {
    fn new() -> Self {
        SessionDirector {
            sessions: HashMap::new(),
        }
    }

    fn create_session(&mut self) -> String {
        let session = Session::new();
        let session_id = Uuid::new_v4();
        self.sessions.insert(session_id.to_string(), session);
        session_id.to_string()
    }
}

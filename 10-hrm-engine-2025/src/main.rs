mod session;
mod engine;
mod lvl;

extern crate rocket;

use rocket::{futures::lock::Mutex, get, launch, routes};
use rocket::State;
use std::sync::Arc;  // Required for thread-safe reference counting

// SharedData with Mutex to safely modify counter across threads
struct SharedData {
    counter: Mutex<i32>,  // Mutex ensures safe access to counter
}

#[get("/create_session")]
async fn increment(data: &State<SharedData>) -> String {
    // Locking the Mutex to safely mutate counter
    let mut counter = data.counter.lock().await.abs();
    counter += 1;  // Increment counter

    // Dereference the MutexGuard to access the value
    println!("Counter: {}", counter);  // Dereference to get the value
    let res = format!("Hello, world! {}", counter);  // Dereference to get the value
    res
}

#[launch]
fn rocket() -> _ {
    rocket::build()
        .manage(SharedData {
            counter: Arc::new(Mutex::new(0)),  // Mutex initialized with 0
        })
        .mount("/", routes![increment])
}

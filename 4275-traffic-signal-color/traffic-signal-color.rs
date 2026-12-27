impl Solution {
    pub fn traffic_signal(timer: i32) -> String {
        if timer == 0 {
            return "Green".to_string();
        } else if timer == 30 {
            return "Orange".to_string();
        } else if timer > 30 && timer <= 90 {
            return "Red".to_string();
        }

        "Invalid".to_string()
    }
}
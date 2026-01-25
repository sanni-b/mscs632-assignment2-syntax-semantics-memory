// Demonstrating Rust memory management with ownership and automatic deallocation
// Rust uses ownership rules to manage heap memory safely

fn main() {
    println!("=== Rust Memory Management ===\n");

    // Example 1: Vec ownership and automatic deallocation
    {
        println!("Example 1: Vec ownership");
        let mut numbers = vec![1, 2, 3, 4, 5];  // Allocated on heap
        numbers.push(6);
        println!("Numbers: {:?}", numbers);
        println!("When this scope ends, numbers is automatically deallocated");
    }  // numbers deallocated here automatically

    // Example 2: Box ownership
    {
        println!("\nExample 2: Box for heap allocation");
        let x = Box::new(42);  // Allocate integer on heap
        println!("Value in box: {}", x);
        // x is automatically deallocated when scope ends
    }

    // Example 3: String ownership
    {
        println!("\nExample 3: String (owned heap data)");
        let s = String::from("Hello, Rust!");
        println!("String: {}", s);
        // s is automatically deallocated (string data on heap, managed by Rust)
    }

    // Example 4: Borrowing (references don't take ownership)
    {
        println!("\nExample 4: Borrowing with references");
        let data = vec![10, 20, 30];
        print_vector(&data);  // Borrow data (doesn't take ownership)
        println!("data is still available: {:?}", data);
    }

    println!("\n=== All heap memory automatically cleaned up ===");
}

fn print_vector(v: &Vec<i32>) {
    println!("Vector borrowed: {:?}", v);
    // Borrowed reference doesn't own the data, so no deallocation here
}

// Run with: rustc rust_memory.rs && ./rust_memory

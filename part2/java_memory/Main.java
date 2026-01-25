// Demonstrating Java memory management with automatic garbage collection
// Objects are allocated on heap; JVM handles deallocation

public class Main {
    static class DataObject {
        String name;
        int[] data;

        public DataObject(String name, int size) {
            this.name = name;
            this.data = new int[size];
            System.out.println("Created: " + name);
        }
    }

    public static void main(String[] args) {
        System.out.println("=== Java Memory Management (Garbage Collection) ===\n");

        // Example 1: Object allocation on heap
        {
            System.out.println("Example 1: Creating objects");
            DataObject obj1 = new DataObject("Object 1", 1000);
            DataObject obj2 = new DataObject("Object 2", 5000);
            System.out.println("Objects created and stored on heap");
        }  // obj1 and obj2 go out of scope here; eligible for garbage collection

        // Example 2: Creating many objects to show GC
        {
            System.out.println("\nExample 2: Creating many temporary objects");
            for (int i = 0; i < 5; i++) {
                DataObject temp = new DataObject("Temp Object " + i, 2000);
                // temp goes out of scope each iteration; eligible for GC
            }
            System.out.println("All temporary objects eligible for garbage collection");
        }

        // Example 3: Explicit GC hint (not guaranteed to run)
        System.out.println("\nExample 3: Requesting garbage collection");
        System.gc();  // Hint to JVM to run garbage collector
        System.out.println("Garbage collection requested (hint to JVM)");

        // Example 4: Live objects remain
        {
            System.out.println("\nExample 4: Live object persists");
            DataObject persistent = new DataObject("Persistent Object", 3000);
            System.out.println("This object won't be collected while still referenced");
            // persistent remains in memory
        }

        System.out.println("\n=== JVM handles memory deallocation automatically ===");
    }
}

// Run with: javac Main.java && java Main

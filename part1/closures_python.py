# Demonstrating closures with nonlocal variable in Python
# A closure captures variables from its enclosing scope

def create_counter():
    count = 0  # Variable captured by the closure

    def increment():
        nonlocal count  # Allows modification of enclosing scope variable
        count += 1
        return count

    return increment

# Create two independent counters
counter1 = create_counter()
counter2 = create_counter()

print("Counter 1:")
print(f"First call: {counter1()}")
print(f"Second call: {counter1()}")
print(f"Third call: {counter1()}")

print("\nCounter 2 (independent state):")
print(f"First call: {counter2()}")
print(f"Second call: {counter2()}")

print("\nCounter 1 resumed:")
print(f"Fourth call: {counter1()}")

# Run with: python closures_python.py

def add(a, b):
    return a + b


def subtract(a, b):
    return a - b


def multiply(a, b):
    return a * b


def divide(a, b):
    if b == 0:
        return "Error: Cannot divide by zero"
    return a / b


def calculator():
    print("Basic Calculator")
    print("1. Add")
    print("2. Subtract")
    print("3. Multiply")
    print("4. Divide")

    choice = input("Choose an operation (1-4): ")

    if choice not in ("1", "2", "3", "4"):
        print("Invalid choice")
        return

    try:
        num1 = float(input("Enter the first number: "))
        num2 = float(input("Enter the second number: "))
    except ValueError:
        print("Invalid number")
        return

    operations = {
        "1": add,
        "2": subtract,
        "3": multiply,
        "4": divide,
    }

    result = operations[choice](num1, num2)
    print("Result:", result)


if __name__ == "__main__":
    calculator()
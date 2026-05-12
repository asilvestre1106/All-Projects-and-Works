print("Welcome! This is a simple calculator made in Python 3!")
print("-------------------------------------------------------")
num1 = float(input("Enter your first number: "))
num2 = float(input("Enter your second number: "))
op = input("Enter the operator (+ - * /) (q to quit): ")

while op != "q":
    if op == "+":
        result = num1 + num2
        print("This is your answer: " + str(round(result, 3)))
        print("-------------------------------------------------------")
        num1 = float(input("Enter your first number: "))
        num2 = float(input("Enter your second number: "))
        op = input("Enter the operator (+ - * /) (q to quit): ")

    elif op == "-":
        result = num1 - num2
        print("This is your answer: " + str(round(result, 3)))
        print("-------------------------------------------------------")
        num1 = float(input("Enter your first number: "))
        num2 = float(input("Enter your second number: "))
        op = input("Enter the operator (+ - * /) (q to quit): ")

    elif op == "*":
        result = num1 * num2
        print("This is your answer: " + str(round(result, 3)))
        print("-------------------------------------------------------")
        num1 = float(input("Enter your first number: "))
        num2 = float(input("Enter your second number: "))
        op = input("Enter the operator (+ - * /) (q to quit): ")

    elif op == "/":
        result = num1 / num2
        print("This is your answer: " + str(round(result, 3)))
        print("-------------------------------------------------------")
        num1 = float(input("Enter your first number: "))
        num2 = float(input("Enter your second number: "))
        op = input("Enter the operator (+ - * /) (q to quit): ")

    else:
        print(f"{op} is not a valid operator!")
        print("-------------------------------------------------------")
        num1 = float(input("Enter your first number: "))
        num2 = float(input("Enter your second number: "))
        op = input("Enter the operator (+ - * /) (q to quit): ")
print("Thank you!")

print("Welcome to the area of a triangle calculator given the base and height!")
start_program = input("do you want to start? (y/n): ")

while start_program != "n":
    if start_program == "y":
        num1 = int(input("Enter num1: "))
        num2 = int(input("Enter num2: "))
        area = num1 * num2 / 2
        print("This is the area: ", area)
        start_program = input("do you want to start again? (y/n): ")

    else:
        print("invalid number")

print("Thank you!")

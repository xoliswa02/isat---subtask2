import random

def decimal_to_binary(decimal_num):
    return bin(decimal_num)[2:]

def binary_to_decimal(binary_str):
    try:
        return int(binary_str, 2)
    except ValueError:
        return None

def hexadecimal_to_decimal(hex_str):
    try:
        return int(hex_str, 16)
    except ValueError:
        return None

def decimal_to_hexadecimal(decimal_num):
    return hex(decimal_num)[2:].upper()

def generate_random_integer():
    return random.randint(1, 100)

def show_menu():
    print("\nConversion Menu:")
    print("1. Convert Decimal to Binary")
    print("2. Convert Binary to Decimal")
    print("3. Convert Hexadecimal to Decimal")
    print("4. Convert Decimal to Hexadecimal")
    print("5. Demo (Generate and convert random integers to binary)")
    print("6. Exit")

def main():
    while True:
        show_menu()
        choice = input("Enter your choice (1-6): ")

        if choice == '1':
            try:
                num = int(input("Enter a decimal number: "))
                print("Binary representation:", decimal_to_binary(num))
            except ValueError:
                print("Invalid input. Please enter a valid decimal number.")

        elif choice == '2':
            binary = input("Enter a binary number: ")
            result = binary_to_decimal(binary)
            if result is not None:
                print("Decimal representation:", result)
            else:
                print("Invalid binary number.")

        elif choice == '3':
            hex_str = input("Enter a hexadecimal number: ")
            result = hexadecimal_to_decimal(hex_str)
            if result is not None:
                print("Decimal representation:", result)
            else:
                print("Invalid hexadecimal number.")

        elif choice == '4':
            try:
                num = int(input("Enter a decimal number: "))
                print("Hexadecimal representation:", decimal_to_hexadecimal(num))
            except ValueError:
                print("Invalid input. Please enter a valid decimal number.")

        elif choice == '5':
            rand_num = generate_random_integer()
            print("Generated random integer:", rand_num)
            print("Binary representation:", decimal_to_binary(rand_num))

        elif choice == '6':
            print("Exiting the program.")
            break

        else:
            print("Invalid choice. Please select a number between 1 and 6.")

if __name__ == "__main__":
    main()
```


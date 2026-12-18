import sys

if __name__ == "__main__":
    arg_len:    int = len(sys.argv)
    i:          int = 1

    print("=== Command Quest ===")
    print(f"Program name: {sys.argv[0]}")
    if arg_len == 1:
        print("No arguments provided!")
    else:
        print(f"Arguments received: {arg_len - 1}")
    while i < arg_len:
        print(f"Argument {i}: {sys.argv[i]}")
        i += 1
    print(f"Total arguments: {arg_len}\n")

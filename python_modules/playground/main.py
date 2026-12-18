def f() -> None:
    try:
        result = 10 / 0
    except Exception as error:
        print(error)
    finally:
        print("finally block")
    print("below")


f()

print("bye")

import sys

def plus(a, b):
    return a + b

def minus(a, b):
    return a - b

def multiply(a, b):
    return a * b

def divide(a, b):
    if b == 0:
        raise ValueError("divide by zero")
    return a / b

def power(a, b):
    return a ** b

def calculate(a, op, b):
    if op == '+':
        return plus(a, b)
    if op == '-':
        return minus(a, b)
    if op == '*':
        return multiply(a, b)
    if op == '/':
        return divide(a, b)
    if op == '^':
        return power(a, b)
    raise ValueError("unknown operation")

if len(sys.argv) == 4:
    try:
        print(calculate(float(sys.argv[1]), sys.argv[2], float(sys.argv[3])))
    except ValueError as e:
        print("error:", e)
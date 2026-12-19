#include <iostream>
#include <stdexcept>

double plus(double a, double b) {
    return a + b;
}

double minus(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    if (b == 0) {
        throw std::runtime_error("divide by zero");
    }
    return a / b;
}

double power(double a, double b) {
    double result = 1;
    if (b < 0) {
        return 1 / power(a, -b);
    }
    for (int i = 0; i < b; i++) {
        result *= a;
    }
    return result;
}

double calculate(double a, char op, double b) {
    switch (op) {
        case '+': return plus(a, b);
        case '-': return minus(a, b);
        case '*': return multiply(a, b);
        case '/': return divide(a, b);
        case '^': return power(a, b);
        default: throw std::runtime_error("unknown operation");
    }
}

int main() {
    double a, b;
    char op;
    std::cout << "enter: a op b\n";
    std::cin >> a >> op >> b;
    try {
        std::cout << "result: " << calculate(a, op, b) << "\n";
    } catch (std::exception& e) {
        std::cout << "error: " << e.what() << "\n";
    }
    return 0;
}
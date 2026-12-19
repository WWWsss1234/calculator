#include <iostream>
#include <stdexcept>
#include <cmath>

double plus(double a, double b) { return a + b; }
double minus(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) {
    if (b == 0) throw std::runtime_error("divide by zero");
    return a / b;
}
double power(double a, double b) {
    double result = 1;
    if (b < 0) return 1 / power(a, -b);
    for (int i = 0; i < b; i++) result *= a;
    return result;
}

bool test_plus() {
    return plus(9, 5) == 14;
}

bool test_minus() {
    return minus(18, 7) == 11;
}

bool test_multiply() {
    return multiply(8, 4) == 32;
}

bool test_divide() {
    return divide(21, 3) == 7;
}

bool test_divide_zero() {
    try {
        divide(10, 0);
        return false;
    } catch (std::runtime_error&) {
        return true;
    }
}

int main() {
    int passed = 0;

    if (test_plus()) { std::cout << "test_plus ok\n"; passed++; }
    else std::cout << "test_plus fail\n";

    if (test_minus()) { std::cout << "test_minus ok\n"; passed++; }
    else std::cout << "test_minus fail\n";

    if (test_multiply()) { std::cout << "test_multiply ok\n"; passed++; }
    else std::cout << "test_multiply fail\n";

    if (test_divide()) { std::cout << "test_divide ok\n"; passed++; }
    else std::cout << "test_divide fail\n";

    if (test_divide_zero()) { std::cout << "test_divide_zero ok\n"; passed++; }
    else std::cout << "test_divide_zero fail\n";

    std::cout << "passed: " << passed << "/5\n";
    return passed == 5 ? 0 : 1;
}
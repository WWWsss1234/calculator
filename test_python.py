import unittest
from calc_python import plus, minus, multiply, divide, power

class CalcTest(unittest.TestCase):
    def test_plus(self):
        self.assertEqual(plus(7, 8), 15)

    def test_minus(self):
        self.assertEqual(minus(20, 6), 14)

    def test_multiply(self):
        self.assertEqual(multiply(6, 7), 42)

    def test_divide(self):
        self.assertEqual(divide(15, 3), 5)

    def test_divide_zero(self):
        with self.assertRaises(ValueError):
            divide(10, 0)

unittest.main()
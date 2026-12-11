#include "Fixed.hpp"
#include <iostream>

int main(void) {
    std::cout << "=== 1. Subject Test ===" << std::endl;
    {
        Fixed a;
        Fixed const b(Fixed(5.05f) * Fixed(2));

        std::cout << a << std::endl;
        std::cout << ++a << std::endl;
        std::cout << a << std::endl;
        std::cout << a++ << std::endl;
        std::cout << a << std::endl;
        std::cout << b << std::endl;
        std::cout << Fixed::max(a, b) << std::endl;
    }

    std::cout << "\n=== 2. Constructors, OCF & Conversions ===" << std::endl;
    {
        Fixed def;
        Fixed iPos(42);
        Fixed iNeg(-15);
        Fixed fPos(42.42f);
        Fixed fNeg(-3.75f);
        Fixed copy(fPos);
        Fixed assigned;
        assigned = fNeg;

        std::cout << "def: " << def << " | raw: " << def.getRawBits() << std::endl;
        std::cout << "iPos: " << iPos << " | toInt: " << iPos.toInt() << " | toFloat: " << iPos.toFloat() << std::endl;
        std::cout << "iNeg: " << iNeg << " | toInt: " << iNeg.toInt() << " | toFloat: " << iNeg.toFloat() << std::endl;
        std::cout << "fPos: " << fPos << " | toInt: " << fPos.toInt() << " | raw: " << fPos.getRawBits() << std::endl;
        std::cout << "fNeg: " << fNeg << " | toInt: " << fNeg.toInt() << " | raw: " << fNeg.getRawBits() << std::endl;
        std::cout << "copy: " << copy << " | assigned: " << assigned << std::endl;

        def.setRawBits(256);
        std::cout << "after setRawBits(256): " << def << " (raw: " << def.getRawBits() << ")" << std::endl;
    }

    std::cout << "\n=== 3. Comparison Operators ===" << std::endl;
    {
        Fixed a(10.5f);
        Fixed b(20.25f);
        Fixed c(10.5f);
        Fixed neg(-5.5f);

        std::cout << std::boolalpha;
        std::cout << "10.5 > 20.25  : " << (a > b) << " (expected: false)" << std::endl;
        std::cout << "20.25 > 10.5  : " << (b > a) << " (expected: true)" << std::endl;
        std::cout << "10.5 < 20.25  : " << (a < b) << " (expected: true)" << std::endl;
        std::cout << "-5.5 < 10.5   : " << (neg < a) << " (expected: true)" << std::endl;
        std::cout << "10.5 >= 10.5  : " << (a >= c) << " (expected: true)" << std::endl;
        std::cout << "10.5 >= 20.25 : " << (a >= b) << " (expected: false)" << std::endl;
        std::cout << "10.5 <= 10.5  : " << (a <= c) << " (expected: true)" << std::endl;
        std::cout << "20.25 <= 10.5 : " << (b <= a) << " (expected: false)" << std::endl;
        std::cout << "10.5 == 10.5  : " << (a == c) << " (expected: true)" << std::endl;
        std::cout << "10.5 == 20.25 : " << (a == b) << " (expected: false)" << std::endl;
        std::cout << "10.5 != 20.25 : " << (a != b) << " (expected: true)" << std::endl;
        std::cout << "10.5 != 10.5  : " << (a != c) << " (expected: false)" << std::endl;
    }

    std::cout << "\n=== 4. Arithmetic Operators ===" << std::endl;
    {
        Fixed a(10.5f);
        Fixed b(2.5f);
        Fixed neg(-4);

        std::cout << "10.5 + 2.5  = " << (a + b) << " (expected: 13)" << std::endl;
        std::cout << "10.5 - 2.5  = " << (a - b) << " (expected: 8)" << std::endl;
        std::cout << "2.5 - 10.5  = " << (b - a) << " (expected: -8)" << std::endl;
        std::cout << "10.5 * 2.5  = " << (a * b) << " (expected: 26.25)" << std::endl;
        std::cout << "10.5 * -4   = " << (a * neg) << " (expected: -42)" << std::endl;
        std::cout << "10.5 / 2.5  = " << (a / b) << " (expected: 4.2)" << std::endl;
        std::cout << "10.5 / -4   = " << (a / neg) << " (expected: -2.625)" << std::endl;
        std::cout << "1 / 2       = " << (Fixed(1) / Fixed(2)) << " (expected: 0.5)" << std::endl;
    }

    std::cout << "\n=== 5. Increment & Decrement ===" << std::endl;
    {
        Fixed x;

        std::cout << "start  : " << x << " (raw: " << x.getRawBits() << ")" << std::endl;
        std::cout << "++x    : " << ++x << " (raw: " << x.getRawBits() << ")" << std::endl;
        std::cout << "x++    : " << x++ << " (after raw: " << x.getRawBits() << ")" << std::endl;
        std::cout << "now    : " << x << " (raw: " << x.getRawBits() << ")" << std::endl;
        std::cout << "--x    : " << --x << " (raw: " << x.getRawBits() << ")" << std::endl;
        std::cout << "x--    : " << x-- << " (after raw: " << x.getRawBits() << ")" << std::endl;
        std::cout << "now    : " << x << " (raw: " << x.getRawBits() << ")" << std::endl;
        std::cout << "--x <0 : " << --x << " (raw: " << x.getRawBits() << ")" << std::endl;
    }

    std::cout << "\n=== 6. Static min & max (non-const & const) ===" << std::endl;
    {
        Fixed m1(3.5f);
        Fixed m2(7.25f);
        Fixed const cm1(12.5f);
        Fixed const cm2(-8.5f);

        std::cout << "min(3.5, 7.25)        : " << Fixed::min(m1, m2) << std::endl;
        std::cout << "max(3.5, 7.25)        : " << Fixed::max(m1, m2) << std::endl;
        std::cout << "const min(12.5, -8.5) : " << Fixed::min(cm1, cm2) << std::endl;
        std::cout << "const max(12.5, -8.5) : " << Fixed::max(cm1, cm2) << std::endl;

        Fixed::min(m1, m2) = Fixed(99);
        std::cout << "after Fixed::min(m1, m2) = 99 -> m1: " << m1 << ", m2: " << m2 << std::endl;
    }

    return 0;
}

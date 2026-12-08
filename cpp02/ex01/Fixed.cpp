#include "Fixed.hpp"
#include <cmath>
#include <iostream>
#include <ostream>

const int Fixed::_fractBits = 8;

Fixed::Fixed(): _rawBits(0) { std::cout << "Default constructor called." << std::endl; }

Fixed::Fixed(const Fixed &other) {
    std::cout << "Copy constructor called." << std::endl;
    setRawBits(other.getRawBits());
}

Fixed::Fixed(const int val) {
    std::cout << "Int constructor called." << std::endl;
    this->_rawBits = val << _fractBits;
}

Fixed::Fixed(const float val) {
    std::cout << "Float constructor called." << std::endl;
    this->_rawBits = roundf(val * (1 << _fractBits));
}

Fixed   &Fixed::operator=(const Fixed &other) {
    std::cout << "Copy assignment operator called." << std::endl;
    setRawBits(other.getRawBits());
    return (*this);
}

Fixed::~Fixed() { std::cout << "Destructor called." << std::endl; }

int Fixed::getRawBits() const {
    return _rawBits;
}

void    Fixed::setRawBits(const int raw) {
    _rawBits = raw;
}

float   Fixed::toFloat() const {
    return ((float)_rawBits / (1 << _fractBits));
}

int Fixed::toInt() const {
    return (_rawBits / (1 << _fractBits));
}

std::ostream    &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}

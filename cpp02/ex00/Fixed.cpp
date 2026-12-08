#include "Fixed.hpp"
#include <iostream>

const int Fixed::_fractBits = 8;

Fixed::Fixed(): _rawBits(0) { std::cout << "Default constructor called." << std::endl; }

Fixed::Fixed(const Fixed &other) {
    std::cout << "Copy constructor called." << std::endl;
    setRawBits(other.getRawBits());
}

Fixed   &Fixed::operator=(const Fixed &other) {
    std::cout << "Copy assignment operator called." << std::endl;
    setRawBits(other.getRawBits());
    return (*this);
}

Fixed::~Fixed() { std::cout << "Destructor called." << std::endl; }

int Fixed::getRawBits() const {
    std::cout << "getRawBits member function called." << std::endl;
    return _rawBits;
}

void    Fixed::setRawBits(const int raw) {
    _rawBits = raw;
}

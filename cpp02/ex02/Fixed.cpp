#include "Fixed.hpp"
#include <cmath>

const int Fixed::_fractBits = 8;

Fixed::Fixed(): _rawBits(0) { }

Fixed::Fixed(const Fixed &other) {
    setRawBits(other.getRawBits());
}

Fixed::Fixed(const int val) {
    this->_rawBits = val << _fractBits;
}

Fixed::Fixed(const float val) {
    this->_rawBits = roundf(val * (1 << _fractBits));
}

Fixed   &Fixed::operator=(const Fixed &other) {
    setRawBits(other.getRawBits());
    return (*this);
}

Fixed::~Fixed() { }

bool    Fixed::operator>(const Fixed &other) const {
    return (this->_rawBits > other._rawBits);
}

bool    Fixed::operator<(const Fixed &other) const {
    return (this->_rawBits < other._rawBits);
}

bool    Fixed::operator>=(const Fixed &other) const {
    return (this->_rawBits >= other._rawBits);
}

bool    Fixed::operator<=(const Fixed &other) const {
    return (this->_rawBits <= other._rawBits);
}

bool    Fixed::operator==(const Fixed &other) const {
    return (this->_rawBits == other._rawBits);
}

bool    Fixed::operator!=(const Fixed &other) const {
    return (this->_rawBits != other._rawBits);
}

Fixed   Fixed::operator+(const Fixed &other) const {
    return Fixed(this->toFloat() + other.toFloat());
}

Fixed   Fixed::operator-(const Fixed &other) const {
    return Fixed(this->toFloat() - other.toFloat());
}

Fixed   Fixed::operator*(const Fixed &other) const {
    return Fixed(this->toFloat() * other.toFloat());
}

Fixed   Fixed::operator/(const Fixed &other) const {
    return Fixed(this->toFloat() / other.toFloat());
}

Fixed   &Fixed::operator++(void) {
    this->_rawBits++;
    return (*this);
}

Fixed   Fixed::operator++(int) {
    Fixed tmp(*this);
    this->_rawBits++;
    return (tmp);
}

Fixed   &Fixed::operator--(void) {
    this->_rawBits--;
    return (*this);
}

Fixed   Fixed::operator--(int) {
    Fixed tmp(*this);
    this->_rawBits--;
    return (tmp);
}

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

Fixed   &Fixed::min(Fixed &a, Fixed &b) {
    return (a < b ? a : b);
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b) {
    return (a < b ? a : b);
}

Fixed   &Fixed::max(Fixed &a, Fixed &b) {
    return (a > b ? a : b);
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b) {
    return (a > b ? a : b);
}

std::ostream    &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}

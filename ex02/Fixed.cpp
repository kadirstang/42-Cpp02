#include "Fixed.hpp"
#include <iostream>

Fixed::Fixed()
{
	this->value = 0;
}

Fixed::Fixed(const int value)
{
	this->value = value << bits;
}

Fixed::Fixed(const float value)
{
	this->value = roundf(value * (1 << bits));
}

Fixed::Fixed(const Fixed &copy)
{
	*this = copy;
}

Fixed&	Fixed::operator=(const Fixed &fixed)
{
	if (this != &fixed)
		this->value = fixed.getRawBits();
	return (*this);
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os << fixed.toFloat();
	return (os);
}

float	Fixed::toFloat(void) const
{
	return ((float)this->value / (1 << bits));
}

int	Fixed::toInt(void) const
{
	return (this->value >> bits);
}

int	Fixed::getRawBits(void) const
{
	return (this->value);
}

void	Fixed::setRawBits(int const raw)
{
	this->value = raw;
}

bool	Fixed::operator>(const Fixed &fixed) const
{
	return (this->value > fixed.value);
}

bool	Fixed::operator<(const Fixed &fixed) const
{
	return (this->value < fixed.value);
}

bool	Fixed::operator>=(const Fixed &fixed) const
{
	return (this->value >= fixed.value);
}

bool	Fixed::operator<=(const Fixed &fixed) const
{
	return (this->value <= fixed.value);
}

bool	Fixed::operator==(const Fixed &fixed) const
{
	return (this->value == fixed.value);
}

bool	Fixed::operator!=(const Fixed &fixed) const
{
	return (this->value != fixed.value);
}

Fixed	Fixed::operator+(const Fixed &fixed) const
{
	Fixed result;
	result.setRawBits(this->value + fixed.value);
	return (result);
}

Fixed	Fixed::operator-(const Fixed &fixed) const
{
	Fixed result;
	result.setRawBits(this->value - fixed.value);
	return (result);
}

Fixed	Fixed::operator*(const Fixed &fixed) const
{
	Fixed result;
	result.setRawBits((this->value * fixed.value) >> bits);
	return (result);
}

Fixed	Fixed::operator/(const Fixed &fixed) const
{
	Fixed result;
	result.setRawBits((this->value << bits) / fixed.value);
	return (result);
}

Fixed&	Fixed::operator++()
{
	this->value++;
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed tmp(*this);
	this->value++;
	return (tmp);
}

Fixed&	Fixed::operator--()
{
	this->value--;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed tmp(*this);
	this->value--;
	return (tmp);
}

Fixed&	Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

const Fixed&	Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed&	Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}

const Fixed&	Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}

Fixed::~Fixed()
{
}

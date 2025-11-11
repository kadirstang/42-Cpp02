#ifndef FIXED_HPP
#define FIXED_HPP

#include <cmath>
#include <iostream>

class Fixed
{
	private:
		int					value;
		static const int	bits = 8;

	public:
		Fixed();
		Fixed(const int value);
		Fixed(const float value);
		Fixed(const Fixed &copy);
	Fixed&				operator=(const Fixed &fixed);
	bool				operator>(const Fixed &fixed) const;
	bool				operator<(const Fixed &fixed) const;
	bool				operator>=(const Fixed &fixed) const;
	bool				operator<=(const Fixed &fixed) const;
	bool				operator==(const Fixed &fixed) const;
	bool				operator!=(const Fixed &fixed) const;
	Fixed				operator+(const Fixed &fixed) const;
	Fixed				operator-(const Fixed &fixed) const;
	Fixed				operator*(const Fixed &fixed) const;
	Fixed				operator/(const Fixed &fixed) const;
	Fixed&				operator++();
	Fixed				operator++(int);
	Fixed&				operator--();
	Fixed				operator--(int);
	float				toFloat(void) const;
	int					toInt(void) const;
	static Fixed&		min(Fixed &a, Fixed &b);
	static const Fixed&	min(const Fixed &a, const Fixed &b);
	static Fixed&		max(Fixed &a, Fixed &b);
	static const Fixed&	max(const Fixed &a, const Fixed &b);
	int					getRawBits(void) const;
	void				setRawBits(int const raw);
	~Fixed();
};

std::ostream&	operator<<(std::ostream& os, const Fixed& fixed);

#endif

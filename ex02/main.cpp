#include "Fixed.hpp"
#include <iostream>

void	myTest( void )
{
	std::cout << std::endl;
	std::cout << "---------------------------------------------------------------" << std::endl;
	Fixed c;
	c = Fixed(10.5f) / Fixed(2);
	std::cout << "c: " << c << std::endl;
	std::cout << "c.toInt(): " << c.toInt() << std::endl;
	std::cout << "c.toFloat(): " << c.toFloat() << std::endl;
	Fixed d(3);
	std::cout << "d: " << d << std::endl;
	std::cout << "d.toInt(): " << d.toInt() << std::endl;
	std::cout << "d.toFloat(): " << d.toFloat() << std::endl;
	if (c > d)
		std::cout << "c is greater than d" << std::endl;
	else
		std::cout << "c is not greater than d" << std::endl;
	d = c - Fixed(4);
	std::cout << "d: " << d << std::endl;
	std::cout << "d.toInt(): " << d.toInt() << std::endl;
	std::cout << "d.toFloat(): " << d.toFloat() << std::endl;
	d = 5.25f;
	std::cout << "d: " << d << std::endl;
	if (c < d)
		std::cout << "c is less than or equal to d" << std::endl;
	else if (c > d)
		std::cout << "c is greater than d" << std::endl;
	else if (c != d)
		std::cout << "c is not equal to d" << std::endl;
	else if (c == d)
		std::cout << "c is equal to d" << std::endl;
	d = 0;
	std::cout << "\nIncrement/Decrement Tests:" << std::endl;
	std::cout << "d = " << d << std::endl;
	std::cout << "d++ returns: " << d++ << " (should return 0, then d becomes 0.00390625)" << std::endl;
	std::cout << "d is now: " << d << std::endl;
	std::cout << "++d returns: " << ++d << " (should increment first, then return 0.0078125)" << std::endl;
	std::cout << "d is now: " << d << std::endl;
	std::cout << "d-- returns: " << d-- << " (should return 0.0078125, then d becomes 0.00390625)" << std::endl;
	std::cout << "d is now: " << d << std::endl;
	std::cout << "--d returns: " << --d << " (should decrement first, then return 0)" << std::endl;
	std::cout << "d is now: " << d << std::endl;

	std::cout << "\nEpsilon Test:" << std::endl;
	Fixed one(1);
	Fixed epsilon(0);
	++epsilon;
	std::cout << "1 = " << one << std::endl;
	std::cout << "epsilon (1/256) = " << epsilon << std::endl;
	std::cout << "1 + epsilon = " << (one + epsilon) << std::endl;
	std::cout << "Is (1 + epsilon) > 1? " << ((one + epsilon) > one ? "EVET" : "HAYIR") << std::endl;
	std::cout << "---------------------------------------------------------------" << std::endl;
	std::cout << std::endl;
}

int	main( void ) {
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;

	// silinecek
	myTest();

	return 0;
}

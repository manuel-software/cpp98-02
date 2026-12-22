#include "Fixed.hpp"

Fixed::Fixed( void ) : _raw(0) {
	LOG("Default constructor called");
}

Fixed::Fixed( Fixed const & src )
{
	LOG("Copy constructor called");
	*this = src;
}

Fixed::~Fixed( void )
{
	LOG("Destructor called");
}

Fixed &	Fixed::operator = ( Fixed const & rhs )
{
	LOG("Copy assignment operator called");

	if (this != &rhs)
		_raw = rhs.getRawBits();

	return *this;
}

int	Fixed::getRawBits( void ) const
{
	LOG("getRawBits member function called");
	return _raw;
}

void	Fixed::setRawBits( int const raw )
{
	_raw = raw;
}

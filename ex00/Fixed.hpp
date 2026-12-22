#ifndef __FIXED_H__
#define __FIXED_H__

# include <iostream>

# define LOG(x) std::cout << x << std::endl


// ************************************************************************** //
//                               Fixed Class                                 //
// ************************************************************************** //

class Fixed {

public:

	Fixed( void );
	Fixed( Fixed const & src );
	~Fixed( void );
	Fixed & operator = ( Fixed const & rhs );

	int 				getRawBits( void ) const;
	void 				setRawBits( int const raw );

private:

	static const int	_fractionBits = 8;
	int					_raw;

};

#endif /* __FIXED_H__ */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class Fixed
{
	private:
	int		_value;
	static const int	_fractionalBits;

	public:
	Fixed(void);
	Fixed(const Fixed &other);
	Fixed	&operator=(const Fixed &other);
	~Fixed(void);

	int		getRawBits(void) const;
	void	SetRawBits(int const raw);
};

#endif
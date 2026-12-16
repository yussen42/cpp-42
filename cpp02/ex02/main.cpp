#include "Fixed.hpp"

int	main()
{
	std::cout << "===== Subject test =====" << std::endl;
	{
		Fixed		a;
		Fixed const	b(Fixed(5.05f) * Fixed(2));

		std::cout << a << std::endl;
		std::cout << ++a << std::endl;
		std::cout << a << std::endl;
		std::cout << a++ << std::endl;
		std::cout << a << std::endl;

		std::cout << b << std::endl;

		std::cout << Fixed::max(a, b) << std::endl;
	}

	std::cout << std::endl << "===== Comparison =====" << std::endl;
	{
		Fixed const	x(1.5f);
		Fixed const	y(2);

		std::cout << std::boolalpha;
		std::cout << "x = " << x << ", y = " << y << std::endl;
		std::cout << "x >  y : " << (x > y) << std::endl;
		std::cout << "x <  y : " << (x < y) << std::endl;
		std::cout << "x >= y : " << (x >= y) << std::endl;
		std::cout << "x <= y : " << (x <= y) << std::endl;
		std::cout << "x == y : " << (x == y) << std::endl;
		std::cout << "x != y : " << (x != y) << std::endl;
		std::cout << "x == x : " << (x == x) << std::endl;
		std::cout << "x >= x : " << (x >= x) << std::endl;
	}

	std::cout << std::endl << "===== Arithmetic =====" << std::endl;
	{
		Fixed const	x(10.5f);
		Fixed const	y(-4);

		Fixed const	sum(x + y);
		Fixed const	diff(x - y);
		Fixed const	prod(x * y);
		Fixed const	quot(x / y);

		std::cout << "x = " << x << ", y = " << y << std::endl;
		std::cout << "x + y = " << sum << std::endl;
		std::cout << "x - y = " << diff << std::endl;
		std::cout << "x * y = " << prod << std::endl;
		std::cout << "x / y = " << quot << std::endl;
		std::cout << "toInt(x / y) = " << quot.toInt() << std::endl;

		Fixed const	zero(0);
		Fixed const	bad(x / zero);
		std::cout << "x / 0 = " << bad << std::endl;
	}

	std::cout << std::endl << "===== Increment / Decrement =====" << std::endl;
	{
		Fixed	c(1);

		std::cout << "c   = " << c << std::endl;
		std::cout << "--c = " << --c << std::endl;

		Fixed const	old(c--);
		std::cout << "c-- returned " << old << ", c is now " << c << std::endl;

		Fixed	one(1);
		Fixed	eps;
		++eps;
		bool const	bigger = (one + eps > one);
		std::cout << "epsilon = " << eps << std::endl;
		std::cout << "1 + epsilon > 1 : " << bigger << std::endl;
	}

	std::cout << std::endl << "===== min / max =====" << std::endl;
	{
		Fixed		p(3);
		Fixed		q(7.25f);
		Fixed const	r(-1);
		Fixed const	s(0.5f);

		std::cout << "min(p, q) = " << Fixed::min(p, q) << std::endl;
		std::cout << "max(p, q) = " << Fixed::max(p, q) << std::endl;
		std::cout << "min(r, s) = " << Fixed::min(r, s) << std::endl;
		std::cout << "max(r, s) = " << Fixed::max(r, s) << std::endl;

		Fixed::min(p, q) = Fixed(100);
		std::cout << "after min(p, q) = 100 -> p = " << p << std::endl;
	}

	return 0;
}

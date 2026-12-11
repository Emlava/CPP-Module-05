#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>

class Bureaucrat
{
	public:
		Bureaucrat(void);
		Bureaucrat(const Animal& other);
		~Bureaucrat(void);
		Bureaucrat& operator=(const Bureaucrat& rhs_instance);

};

#endif

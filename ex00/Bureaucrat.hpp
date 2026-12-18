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
		std::string	getName(void);
		int		getGrade(void);
		void		incrementGrade(int increment);
		void		decrementGrade(int decrement);

		const std::string	name;
		int			grade;
};

void	operator<<(std::ostream output_stream, const Bureaucrat& B_instance);

#endif

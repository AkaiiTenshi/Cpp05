#pragma once

#include "Bureaucrat.hpp"
#include <string>
#include <iostream>

class Bureaucrat;

class Form{

	// attributes// type _attribute;
	private:
		const std::string _name;
		bool	_signed;		
		const int _gradetoSign;
		const int _gradetoExec;

	// Orthodox Canonical Form
	public:
    Form();
    Form(const Form &other);
    Form &operator=(const Form &other);
    ~Form();

	//Getters and Setters
	const std::string& getName() const;
	bool getSigned();
	int getGradeToSign() const;
	int getGradeToExec() const;

	// Member Functions
	void beSigned(const Bureaucrat& bureaucrat);
	// Exception Classes
	class GradeTooHighException : public std::exception
	{
		public:
			const char *what() const throw();
	};
	class GradeTooLowException : public std::exception
	{
		public:
			const char *what() const throw();
	};
};

std::ostream& operator<<(std::ostream& os, const Form& form);

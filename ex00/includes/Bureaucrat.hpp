#pragma once
#include <string>
#include <iostream>
#include <stdexcept>

class Bureaucrat
{
    private:
        const std::string   name;
        int                 grade;
        
        
        public:
        // Constructors and Destructor
        Bureaucrat();
        Bureaucrat(int grade);
        Bureaucrat(const std::string& name);
        Bureaucrat(const std::string& name, int grade);
        Bureaucrat(const Bureaucrat& other);
        Bureaucrat& operator=(const Bureaucrat& other);
        ~Bureaucrat();

        // Getters and Setters
        const std::string& getName() const;
        int getGrade() const;

        // Member Functions
        void Gradeincr();
        void Gradedecr();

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

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);


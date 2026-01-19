#include "Bureaucrat.hpp"
#include <ostream>

Bureaucrat::Bureaucrat() :  name("Default"), grade(150){
}

Bureaucrat::Bureaucrat(int grade) :  name("Default"){
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
	this->grade = grade;
}

Bureaucrat::Bureaucrat(const std::string &name) :  name(name), grade (150){
}

Bureaucrat::Bureaucrat(const std::string &name, int grade) :  name(name){
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooLowException();
	this->grade = grade;
	
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) : name (other.name), grade(other.grade) {
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other) {
    if (this != &other) {
            this->grade = other.grade;
    }
    return *this;
}

Bureaucrat::~Bureaucrat() {
}


const std::string& Bureaucrat::getName() const{
	return (name);
}

int Bureaucrat::getGrade() const{
	return grade;
}

void Bureaucrat::Gradeincr(){
	if (grade > 1)
		grade--;
	else
		throw GradeTooHighException();
}

void Bureaucrat::Gradedecr(){
	if (grade <150)
		grade++;
	else
		throw GradeTooLowException();
}

const char*  Bureaucrat::GradeTooHighException::what() const throw (){
	return "Grade is already too high";
}

const char*  Bureaucrat::GradeTooLowException::what() const throw (){
	return "Grade is already too low";
}

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat){
	os << bureaucrat.getName() << ", bureaucrat grade" << bureaucrat.getGrade();
	return os;
}

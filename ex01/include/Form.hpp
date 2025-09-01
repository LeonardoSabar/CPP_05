#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>
#include <string>
#include <exception>

# define RED "\033[31m"
# define GREEN "\033[32m"
# define YELLOW "\033[33m"
# define BLUE "\033[34m"
# define PURPLE "\033[38;5;93m"
# define CYAN "\033[36m"
# define ORANGE "\033[38;5;208m"
# define RESET "\033[0m"

class Bureaucrat;

class Form {
private:
    const std::string _name;
    bool _isSigned;
    const int _gradeSign;
    const int _gradeExecute;

public:

    Form();
    Form(const std::string& name, int gradeSign, int gradeExecute);
    Form(const Form& other);
    Form& operator=(const Form& other);
    ~Form();

    const std::string& getName() const;
    int getGradeSign() const;
    int getGradeExecute() const;
    bool getIsSigned() const;
    void beSigned(Bureaucrat& bureaucrat);

    class GradeTooHighException : public std::exception {
    public:
        const char* what() const throw() { return "Grade too high"; }
    };
    class GradeTooLowException : public std::exception {
    public:
        const char* what() const throw() { return "Grade too low"; }
    };
};

std::ostream& operator<<(std::ostream& os, const Form& form);

#endif

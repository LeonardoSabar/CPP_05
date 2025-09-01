#ifndef AFORM_HPP
#define AFORM_HPP

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat;

class AForm {
private:
    const std::string _name;
    bool _isSigned;
    const int _gradeSign;
    const int _gradeExecute;

public:
    // Exceções
    class GradeTooHighException : public std::exception {
    public:
        const char* what() const throw() { return "Form: grade too high"; }
    };
    class GradeTooLowException : public std::exception {
    public:
        const char* what() const throw() { return "Form: grade too low"; }
    };
    class FormNotSignedException : public std::exception {
    public:
        const char* what() const throw() { return "Form: not signed"; }
    };

    AForm(const std::string& name, int gradeSign, int gradeExecute);
    virtual ~AForm();
    AForm(const AForm& other);
    AForm& operator=(const AForm& other);

    const std::string& getName() const;
    bool getIsSigned() const;
    int getGradeSign() const;
    int getGradeExecute() const;

    void beSigned(Bureaucrat const& bureaucrat);

    // método abstrato
    virtual void execute(Bureaucrat const& executor) const = 0;
};

std::ostream& operator<<(std::ostream& os, const AForm& form);

#endif

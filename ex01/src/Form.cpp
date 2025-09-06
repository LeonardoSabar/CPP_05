#include "../include/Bureaucrat.hpp"
#include "../include/Form.hpp"

Form::Form() : _name("Unknown"), _isSigned(false), _gradeSign(150), _gradeExecute(150) {}

Form::Form(const std::string& name, int gradeSign, int gradeExecute)
: _name(name), _isSigned(false), _gradeSign(gradeSign), _gradeExecute(gradeExecute) {
    if (gradeSign < 1 || gradeExecute < 1)   throw GradeTooHighException();
    if (gradeSign > 150 || gradeExecute > 150) throw GradeTooLowException();
}

Form::Form(const Form& other)
: _name(other._name), _isSigned(other._isSigned),
  _gradeSign(other._gradeSign), _gradeExecute(other._gradeExecute) {}

Form& Form::operator=(const Form& other) {
    if (this != &other) {
        _isSigned = other._isSigned;
    }
    return *this;
}

Form::~Form() {}

const std::string& Form::getName() const { return _name; }
int Form::getGradeSign() const { return _gradeSign; }
int Form::getGradeExecute() const { return _gradeExecute; }
bool Form::getIsSigned() const { return _isSigned; }

void Form::beSigned(Bureaucrat& bureaucrat) {
    if (bureaucrat.getGrade() <= getGradeSign()) {
        _isSigned = true;
    } else {
        throw GradeTooLowException();
    }
}

std::ostream& operator<<(std::ostream& os, const Form& form) {
    os << "Form " << form.getName()
       << ", signed " << (form.getIsSigned() ? "true" : "false")
       << ", grade to sign " << form.getGradeSign()
       << ", grade to execute " << form.getGradeExecute() << ".";
    return os;
}

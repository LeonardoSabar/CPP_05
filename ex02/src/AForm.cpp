#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(const std::string& name, int gradeSign, int gradeExecute)
: _name(name), _isSigned(false), _gradeSign(gradeSign), _gradeExecute(gradeExecute) {
    if (gradeSign < 1 || gradeExecute < 1) throw GradeTooHighException();
    if (gradeSign > 150 || gradeExecute > 150) throw GradeTooLowException();
}

AForm::~AForm() {}

AForm::AForm(const AForm& other)
: _name(other._name),
  _isSigned(other._isSigned),
  _gradeSign(other._gradeSign),
  _gradeExecute(other._gradeExecute) {}

AForm& AForm::operator=(const AForm& other) {
    if (this != &other) {
        _isSigned = other._isSigned;
    }
    return *this;
}

const std::string& AForm::getName() const { return _name; }
bool AForm::getIsSigned() const { return _isSigned; }
int AForm::getGradeSign() const { return _gradeSign; }
int AForm::getGradeExecute() const { return _gradeExecute; }

void AForm::beSigned(Bureaucrat const& bureaucrat) {
    if (bureaucrat.getGrade() > _gradeSign) throw GradeTooLowException();
    _isSigned = true;
}

std::ostream& operator<<(std::ostream& os, const AForm& form) {
    os << "Form " << form.getName()
       << " (sign grade " << form.getGradeSign()
       << ", exec grade " << form.getGradeExecute()
       << "), signed: " << (form.getIsSigned() ? "yes" : "no");
    return os;
}

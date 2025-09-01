#include "Intern.hpp"

Intern::Intern() {}
Intern::Intern(const Intern& other) { (void)other; }
Intern& Intern::operator=(const Intern& other) { (void)other; return *this; }
Intern::~Intern() {}

AForm* Intern::makeForm(const std::string& formName, const std::string& target) const {
    const std::string names[3] = {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };

    AForm* form = NULL;
    if (formName == names[0])
        form = new ShrubberyCreationForm(target);
    else if (formName == names[1])
        form = new RobotomyRequestForm(target);
    else if (formName == names[2])
        form = new PresidentialPardonForm(target);
    else
        throw UnknownFormException();

    std::cout << "Intern creates " << form->getName() << std::endl;
    return form;
}

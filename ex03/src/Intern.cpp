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

    for (int i = 0; i < 3; ++i) {
        if (formName == names[i]) {
            switch (i) {
                case 0:
                    form = new ShrubberyCreationForm(target);
                    break;
                case 1:
                    form = new RobotomyRequestForm(target);
                    break;
                case 2:
                    form = new PresidentialPardonForm(target);
                    break;
                default:
                    form = NULL;
                    break;
            }
            break;
        }
    }

    if (form == NULL)
        throw UnknownFormException();

    std::cout << "Intern creates " << form->getName() << std::endl;
    return form;
}

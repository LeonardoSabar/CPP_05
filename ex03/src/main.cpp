#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(std::time(NULL));
    Intern someRandomIntern;
    Bureaucrat alice("Alice", 1);
    Bureaucrat bob("Bob", 50);
    Bureaucrat charlie("Charlie", 150);

    try {
        AForm* f1 = someRandomIntern.makeForm("shrubbery creation", "home");
        AForm* f2 = someRandomIntern.makeForm("robotomy request", "Bender");
        AForm* f3 = someRandomIntern.makeForm("presidential pardon", "Ford Prefect");

        std::cout << *f1 << std::endl;
        std::cout << *f2 << std::endl;
        std::cout << *f3 << std::endl;

        bob.signForm(*f1);
        bob.signForm(*f2);
        alice.signForm(*f3);

        bob.executeForm(*f1);
        bob.executeForm(*f2);
        alice.executeForm(*f2);
        alice.executeForm(*f3);

        delete f1;
        delete f2;
        delete f3;

        AForm* bad = someRandomIntern.makeForm("unknown form", "target");
        delete bad;

    } catch (std::exception& e) {
        std::cerr << "Exception in main: " << e.what() << std::endl;
    }

    return 0;
}

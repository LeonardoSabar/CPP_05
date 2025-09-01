#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(std::time(NULL)); /
    Intern someRandomIntern;
    Bureaucrat alice("Alice", 1);   // grade alta (1)
    Bureaucrat bob("Bob", 50);      // grade média
    Bureaucrat charlie("Charlie", 150); // grade baixa

    try {
        AForm* f1 = someRandomIntern.makeForm("shrubbery creation", "home");
        AForm* f2 = someRandomIntern.makeForm("robotomy request", "Bender");
        AForm* f3 = someRandomIntern.makeForm("presidential pardon", "Ford Prefect");

        std::cout << *f1 << std::endl;
        std::cout << *f2 << std::endl;
        std::cout << *f3 << std::endl;

        // tentativas de assinatura (pode falhar dependendo do grade)
        bob.signForm(*f1);     // bob grade 50 -> suficiente para shrubbery(145)? yes -> signs
        bob.signForm(*f2);     // robotomy: sign grade 72 -> bob (50) can sign (50 <= 72) => yes
        alice.signForm(*f3);   // presidential: sign grade 25 -> alice (1) can sign

        // tentativas de execução:
        bob.executeForm(*f1);     // execute shrubbery requires 137 -> bob (50) can
        bob.executeForm(*f2);     // execute robotomy requires 45 -> bob (50) can't (should show couldn't execute)
        alice.executeForm(*f2);   // alice (1) can execute
        alice.executeForm(*f3);   // alice executes presidential (requires grade 5) -> allowed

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

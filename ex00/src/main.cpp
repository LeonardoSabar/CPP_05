#include "../include/Bureaucrat.hpp"

int main() {
    try {
        std::cout << "Test 1: default constructor\n";
        Bureaucrat b1;
        std::cout << b1 << "\n\n";

        std::cout << "Test 2: valid constructor\n";
        Bureaucrat b2("Paul", 15);
        std::cout << b2 << "\n\n";

        std::cout << "Test 3: invalid constructor (too high)\n";
        Bureaucrat b3("Anna", -5);
        std::cout << b3 << "\n\n";
    } catch (std::exception& e) {
        std::cerr << e.what() << "\n\n";
    }

    try {
        std::cout << "Test 4: invalid constructor (too low)\n";
        Bureaucrat b4("John", 200);
        std::cout << b4 << "\n\n";
    } catch (std::exception& e) {
        std::cerr << e.what() << "\n\n";
    }

    try {
        std::cout << "Test 5-6: increment/decrement\n";
        Bureaucrat b5("Jenny", 10);
        std::cout << b5 << "\n";
        b5.incrementGrade();
        std::cout << b5 << "\n";
        b5.decrementGrade();
        b5.decrementGrade();
        std::cout << b5 << "\n\n";
    } catch (std::exception& e) {
        std::cerr << e.what() << "\n\n";
    }

    try {
        std::cout << "Test 7: going too high\n";
        Bureaucrat b6("Kyle", 5);
        for (int i = 0; i < 10; ++i) {
            b6.incrementGrade();
            std::cout << b6 << "\n";
        }
    } catch (std::exception& e) {
        std::cerr << e.what() << "\n\n";
    }

    try {
        std::cout << "Test 8: going too low\n";
        Bureaucrat b7("Kelly", 145);
        for (int i = 0; i < 10; ++i) {
            b7.decrementGrade();
            std::cout << b7 << "\n";
        }
    } catch (std::exception& e) {
        std::cerr << e.what() << "\n\n";
    }
}

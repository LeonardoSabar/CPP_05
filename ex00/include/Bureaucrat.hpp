#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>
#include <exception>

// color
# define RED "\033[31m"
# define GREEN "\033[32m"
# define YELLOW "\033[33m"
# define BLUE "\033[34m"
# define PURPLE "\033[38;5;93m"
# define CYAN "\033[36m"
# define ORANGE "\033[38;5;208m"
# define RESET "\033[0m"

class Bureaucrat {
private:
    const std::string _name;  
    int _grade;

public:
    // --- Exceções aninhadas ---
    class GradeTooHighException : public std::exception {
    public:
        const char* what() const throw() {
            return "BureaucratException: grade too high!";
        }
    };

    class GradeTooLowException : public std::exception {
    public:
        const char* what() const throw() {
            return "BureaucratException: grade too low!";
        }
    };

    // --- Forma Canônica Ortodoxa ---
    Bureaucrat();                                 // construtor padrão
    Bureaucrat(const std::string& name, int grade); // construtor parametrizado
    Bureaucrat(const Bureaucrat& other);          // construtor de cópia
    Bureaucrat& operator=(const Bureaucrat& other); // operador de atribuição
    ~Bureaucrat();                                // destrutor

    // --- Getters ---
    const std::string& getName() const;
    int getGrade() const;

    // --- Métodos para manipulação de grade ---
    void incrementGrade();
    void decrementGrade();
};

// --- Sobrecarga do operador de saída ---
std::ostream& operator<<(std::ostream& os, const Bureaucrat& bur);

#endif

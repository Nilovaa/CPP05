#include "Bureaucrat.hpp"

int main() {
    try {
        Bureaucrat bureaucrat1("Alice", 5);
        std::cout << bureaucrat1 << std::endl;

        Bureaucrat bureaucrat2("Bob", 100);
        std::cout << bureaucrat2 << std::endl;

        bureaucrat1.incrementGrade();
        std::cout << bureaucrat1 << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    try {
        Bureaucrat bureaucrat3("Charlie", 151);
        std::cout << bureaucrat3 << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
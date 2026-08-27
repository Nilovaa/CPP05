#include "Form.hpp"

int main() {
    try {
        Bureaucrat bureaucrat("Alice", 42);
        Form form("Important form", 50, 25);

        std::cout << bureaucrat << std::endl;
        std::cout << form << std::endl;
        form.beSigned(bureaucrat);
        std::cout << form << std::endl;
    } catch (const std::exception& exception) {
        std::cerr << "Exception: " << exception.what() << std::endl;
    }

    try {
        Form invalidForm("Invalid form", 0, 25);
    } catch (const std::exception& exception) {
        std::cerr << "Exception: " << exception.what() << std::endl;
    }

    try {
        Bureaucrat lowGradeBureaucrat("Bob", 100);
        Form form("Restricted form", 50, 25);
        form.beSigned(lowGradeBureaucrat);
    } catch (const std::exception& exception) {
        std::cerr << "Exception: " << exception.what() << std::endl;
    }

    return 0;
}
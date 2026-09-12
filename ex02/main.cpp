#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main() {
    try {
        std::cout << "=== Testing Bureaucrat ===" << std::endl;
        Bureaucrat b1("Alice", 1);
        Bureaucrat b2("Bob", 75);
        Bureaucrat b3("Charlie", 150);
        
        std::cout << b1 << std::endl;
        std::cout << b2 << std::endl;
        std::cout << b3 << std::endl;

        std::cout << "\n=== Testing ShrubberyCreationForm ===" << std::endl;
        ShrubberyCreationForm shrubbery("garden");
        std::cout << shrubbery << std::endl;
        
        std::cout << "\nTrying to execute unsigned form..." << std::endl;
        try {
            shrubbery.execute(b1);
        } catch (std::exception& e) {
            std::cout << "Exception: " << e.what() << std::endl;
        }

        std::cout << "\nSigning form with b1..." << std::endl;
        shrubbery.beSigned(b1);
        std::cout << shrubbery << std::endl;

        std::cout << "\nExecuting signed form..." << std::endl;
        shrubbery.execute(b1);
        std::cout << "Shrubbery form executed successfully!" << std::endl;

        std::cout << "\n=== Testing RobotomyRequestForm ===" << std::endl;
        RobotomyRequestForm robotomy("Alice");
        std::cout << robotomy << std::endl;
        
        std::cout << "\nSigning form with b1..." << std::endl;
        robotomy.beSigned(b1);
        
        std::cout << "\nExecuting form (5 times)..." << std::endl;
        for (int i = 0; i < 5; i++) {
            robotomy.execute(b1);
        }

        std::cout << "\n=== Testing PresidentialPardonForm ===" << std::endl;
        PresidentialPardonForm pardon("Bob");
        std::cout << pardon << std::endl;
        
        std::cout << "\nSigning form with b1..." << std::endl;
        pardon.beSigned(b1);
        
        std::cout << "\nExecuting form..." << std::endl;
        pardon.execute(b1);
        
        std::cout << "\n=== Testing Grade Requirements ===" << std::endl;
        std::cout << "\nTrying to execute robotomy with b3 (grade 150)..." << std::endl;
        RobotomyRequestForm robotomy2("Alice");
        robotomy2.beSigned(b1);
        try {
            robotomy2.execute(b3);
        } catch (std::exception& e) {
            std::cout << "Exception: " << e.what() << std::endl;
        }

        std::cout << "\nTrying to sign presidential pardon with b3..." << std::endl;
        PresidentialPardonForm pardon2("Charlie");
        try {
            pardon2.beSigned(b3);
        } catch (std::exception& e) {
            std::cout << "Exception: " << e.what() << std::endl;
        }

    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}

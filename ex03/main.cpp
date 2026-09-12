#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"

int main() {
    try {
        std::cout << "=== Testing Intern ===" << std::endl;
        Intern intern;
        
        std::cout << "\n=== Creating Valid Forms ===" << std::endl;
        
        // Create shrubbery form
        AForm* form1 = intern.makeForm("shrubbery creation", "garden");
        if (form1) {
            std::cout << *form1 << std::endl;
            delete form1;
        }
        
        // Create robotomy form
        AForm* form2 = intern.makeForm("robotomy request", "Alice");
        if (form2) {
            std::cout << *form2 << std::endl;
            delete form2;
        }
        
        // Create presidential pardon form
        AForm* form3 = intern.makeForm("presidential pardon", "Bob");
        if (form3) {
            std::cout << *form3 << std::endl;
            delete form3;
        }
        
        std::cout << "\n=== Testing Invalid Form ===" << std::endl;
        AForm* form4 = intern.makeForm("invalid form", "target");
        if (form4 == NULL) {
            std::cout << "Form creation failed as expected" << std::endl;
        }
        
        std::cout << "\n=== Testing Form Execution ===" << std::endl;
        Bureaucrat high_rank("President", 1);
        Bureaucrat mid_rank("Manager", 50);
        Bureaucrat low_rank("Intern", 150);
        
        // Create and test shrubbery form
        AForm* shrubbery = intern.makeForm("shrubbery creation", "backyard");
        if (shrubbery) {
            std::cout << "\nBefore signing: " << *shrubbery << std::endl;
            try {
                shrubbery->execute(high_rank);
            } catch (std::exception& e) {
                std::cout << "Execute failed: " << e.what() << std::endl;
            }
            
            shrubbery->beSigned(high_rank);
            std::cout << "After signing: " << *shrubbery << std::endl;
            shrubbery->execute(high_rank);
            std::cout << "Shrubbery created successfully!" << std::endl;
            delete shrubbery;
        }
        
        // Create and test robotomy form
        AForm* robotomy = intern.makeForm("robotomy request", "target");
        if (robotomy) {
            robotomy->beSigned(high_rank);
            std::cout << "\nExecuting robotomy form 3 times:" << std::endl;
            for (int i = 0; i < 3; i++) {
                robotomy->execute(high_rank);
            }
            delete robotomy;
        }
        
        // Create and test presidential form
        AForm* pardon = intern.makeForm("presidential pardon", "criminal");
        if (pardon) {
            pardon->beSigned(high_rank);
            std::cout << "\nExecuting presidential pardon:" << std::endl;
            pardon->execute(high_rank);
            delete pardon;
        }
        
        std::cout << "\n=== Testing Grade Permissions ===" << std::endl;
        AForm* test_form = intern.makeForm("robotomy request", "victim");
        if (test_form) {
            test_form->beSigned(high_rank);
            
            std::cout << "Trying to execute with low_rank (grade 150)..." << std::endl;
            try {
                test_form->execute(low_rank);
            } catch (std::exception& e) {
                std::cout << "Exception: " << e.what() << std::endl;
            }
            
            std::cout << "Executing with high_rank (grade 1)..." << std::endl;
            test_form->execute(high_rank);
            
            delete test_form;
        }

    } catch (std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    return 0;
}


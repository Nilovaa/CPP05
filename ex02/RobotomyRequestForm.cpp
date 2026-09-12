#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("Default Robotomy", 72, 45), target("Default") {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other) : AForm(other), target(other.target) {}

RobotomyRequestForm& RobotomyRequestForm::operator=(const RobotomyRequestForm& other) {
    if (this != &other) {
        AForm::operator=(other);
        target = other.target;
    }
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target) : AForm(target + "_robotomy", 72, 45), target(target) {}

const std::string& RobotomyRequestForm::getTarget() const {
    return target;
}

void RobotomyRequestForm::execute(const Bureaucrat& executor) const {
    if (!getIsSigned()) {
        throw AForm::FormNotSignedException();
    }
    if (executor.getGrade() > getExecuteGrade()) {
        throw AForm::GradeTooLowException();
    }

    std::cout << "* bzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzz *" << std::endl;
    
    if (rand() % 2 == 0) {
        std::cout << target << " has been robotomized successfully!" << std::endl;
    } else {
        std::cout << target << " robotomy has failed!" << std::endl;
    }
}

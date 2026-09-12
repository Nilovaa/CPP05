#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("Default Shrubbery", 145, 137), target("Default") {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other) : AForm(other), target(other.target) {}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other) {
    if (this != &other) {
        AForm::operator=(other);
        target = other.target;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target) : AForm(target + "_shrubbery", 145, 137), target(target) {}

const std::string& ShrubberyCreationForm::getTarget() const {
    return target;
}

void ShrubberyCreationForm::execute(const Bureaucrat& executor) const {
    if (!getIsSigned()) {
        throw AForm::FormNotSignedException();
    }
    if (executor.getGrade() > getExecuteGrade()) {
        throw AForm::GradeTooLowException();
    }

    std::string filename = target + "_shrubbery";
    std::ofstream file(filename.c_str());

    file << "    _-_" << std::endl;
    file << "   /(_)\\" << std::endl;
    file << "   _|_|_" << std::endl;
    file << "   /|_|/" << std::endl;
    file << "   _|_|_" << std::endl;
    file << "  /|   |/" << std::endl;
    file << "  _|   |_" << std::endl;
    file << std::endl;
    file << "     _-_" << std::endl;
    file << "    /(_)\\" << std::endl;
    file << "    _|_|_" << std::endl;
    file << "   /|_|/" << std::endl;
    file << "   _|_|_" << std::endl;
    file << "  /|   |/" << std::endl;
    file << "  _|   |_" << std::endl;
    file << std::endl;
    file << "       _-_" << std::endl;
    file << "      /(_)\\" << std::endl;
    file << "      _|_|_" << std::endl;
    file << "     /|_|/" << std::endl;
    file << "     _|_|_" << std::endl;
    file << "    /|   |/" << std::endl;
    file << "    _|   |_" << std::endl;

    file.close();
}

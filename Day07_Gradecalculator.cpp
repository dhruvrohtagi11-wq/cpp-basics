// Grade calaculator
#include <iostream>
#include <string>

int main()
{
    std::cout << "***Grade Calculator***" << std::endl;
    
    std::string name;
    int marks;
    
    std::cout << "Enter Your Name: ";
    std::cin >> name;

    std::cout << "Enter Your Marks: ";
    std::cin >> marks;

    if (marks < 0 || marks > 100)
    {
        std::cout << "Invalid marks. Please enter marks between 0 and 100." << std::endl;
    }
    else if (marks >= 90)
    {
        std::cout << "Congratulations " << name << "! You have scored an A grade." << std::endl;
    }
    else if (marks >= 80)
    {
        std::cout << "Congratulations " << name << "! You have scored a B grade." << std::endl;
    }
    else if (marks >= 70)
    {
        std::cout << "Congratulations " << name << "! You have scored a C grade." << std::endl;
    }
    else if (marks >= 60)
    {
        std::cout << "Congratulations " << name << "! You have scored a D grade." << std::endl;
    }
    else
    {
        std::cout << "Sorry " << name << ", you have failed the exam. Better luck next time!" << std::endl;
    }
}
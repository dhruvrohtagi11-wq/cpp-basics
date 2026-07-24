// Scholarship Checker

#include <iostream>
#include <string>

int main()
{
    std::cout << "***Scholarship Checker***" << std::endl;
    
    std::string name;
    int marks;
    int attendance;

    std::cout << "Enter Your Name: ";
    std::cin >> name;

    std::cout << "Enter Your Marks: ";
    std::cin >> marks;

    std::cout << "Enter Your Attendance Percentage: ";
    std::cin >> attendance;

    std::cout << "------RESULT------" << std::endl;

    if (marks < 0 || marks > 100 || attendance < 0 || attendance > 100)
    {
        std::cout << "Enter Valid INPUTS" << std::endl;
    }
    else if (marks >= 90 && attendance >= 75)
    {
        std::cout <<"Congralutions " << name << "! You are eligible for the scholarship." << std::endl;
    }
    else 
    {
        std::cout << "Sorry, " << name << ". You are not eligible for the scholarship." << std::endl;
    }
}
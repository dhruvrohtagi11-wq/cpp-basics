//Pass Fail Checker 
#include <iostream>
int main()
{ 
    int marks;
    std::cout << "Enter your Marks: ";
    std::cin >> marks;
    if (marks <0 || marks >100)
    {
        std::cout << "Invalid marks. Please enter marks between 0 and 100." << std::endl;
    }
    else if (marks >=40)
    {
        std::cout <<"Congratulations! You have passed the exam." << std::endl;
    }
    else
    {
        std::cout <<"You have failed the exam. Better luck next time!" << std::endl;
    }
    return 0;
}
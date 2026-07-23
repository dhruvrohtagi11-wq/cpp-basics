// Calculator
#include <iostream>
using namespace std;

int main()
{ 
    int a, b;
    std::cout << "Enter First Number:  ";
    std::cin >> a;
    
    std::cout << "Enter Second Number:  ";
    std::cin >> b;
    std::cout << "Sum: " << a + b << std::endl;
    std::cout << "Difference: " << a - b << std::endl;
    std::cout << "Product: " << a * b << std::endl;
    std::cout << "Quotient: " << a / b << std::endl;
    std::cout << "Remainder: " << a % b << std::endl;
    return 0;
}
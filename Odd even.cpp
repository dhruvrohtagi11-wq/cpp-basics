// Odd even Checker 
#include <iostream>
int main()
{int a;
std::cout << "Enter a number: ";
std::cin >> a;
if (a%2==0)
{std::cout << a << " is an even number." << std::endl;}
else
{std::cout << a << " is an odd number." << std::endl;}
std::cout << "Program Ended! Thank you for using the program." << std::endl;
return 0;
}
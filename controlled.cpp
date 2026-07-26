// User Controlled Counter

#include <iostream>

int main()
{
    int n;
    std::cout <<"Enter a Number: ";
    std::cin >>n;
    
    if (n > 0)
    {
        while (n >=1)
        {
            std::cout << n << std::endl;
            n--;
        }
        std::cout << "Counter Reacher 1" <<std::endl;
        std::cout << "Thank You for using the Counter" << std::endl;
    }
    else 
    {
        std::cout << "Please Enter a Positive Number" << std::endl;
    }

   
}

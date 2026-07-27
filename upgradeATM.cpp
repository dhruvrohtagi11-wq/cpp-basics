// Upgraded ATM simulator with while loop

#include <iostream>
int main()
{
    std::cout << "***Welcome TO ATM Simulator***" << std::endl;
    std::cout << "Insert Your Card" << std::endl;
 
    int balance = 234566;
    int pin = 879695;
    int enterpin;
    int amount ;

    std::cout <<"Enter Pin: ";
    std::cin >>enterpin;

    if (enterpin == pin)
    {
        std::cout << "Avaliable Balance: " << balance << std::endl;

        int choice = 0;
        while (choice != 3)
        {
            std::cout << "1. Deposit Money" << std::endl;
            std::cout << "2. Withdraw Money" << std::endl;
            std::cout << "3. Exit" << std::endl;
            std::cout << "Enter Your choice: ";
            std::cin >>choice;

            if(choice == 1)
            {
                if(amount >0)
                {
                    std::cout <<"Amount Deposit Amount: ";
                    std::cin >>amount;

                    balance += amount;
                    std::cout << "Available Balance" << balance << std::endl;
                }
                else
                {
                    std::cout << "Input Invalid" << std::endl;
                }
            }
            else if (choice == 2)
            {
                std::cout <<"Widhrawal Amount: ";
                std::cin >>amount;
                
                if(amount>0 && amount < balance)
                {
                
                    balance -= amount;
                    std::cout <<"Available Balance: " << balance << std::endl;

                }
                else if (amount > balance) 
                {
                    std::cout << "Insufficient Balance" <<std::endl;
                }
                else
                {
                    std::cout << "Invalid Input" << std::endl;
                }
            }
            else if (choice == 3)
            {
                std::cout << "Thank You for Visiting the Simulator" << std::endl;
            }
            else
            {
                std::cout << "Enter a Valid Choice" << std::endl;
            }
        }
    }
    else
    {
        std::cout <<"Wrong PIN!! Try Again Later" <<std::endl;
    }
    return 0;
}

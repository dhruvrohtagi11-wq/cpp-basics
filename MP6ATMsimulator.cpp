// Simple ATM simulator program

#include <iostream>
#include <string>

int main()
{
    std::cout << "***Simple ATM Simulator***" << std::endl;
    std::cout << "Insert Your Card" << std::endl;

    int pin = 56789;
    int enterpin;
    int balance = 237896;
    int withdraw;
    int deposit;
    
    std::cout << "Enter Your PIN:";
    std::cin >> enterpin;

    if (enterpin == pin)
    {
        std::cout << "Welcome TO ATM Simulator" << std::endl;
        std::cout << "Your Current Balance is: " << balance << std::endl;
        std::cout << "_____________________________" << std::endl;

        int choice;
        std::cout << "1.Withdraw Money" << std::endl;
        std::cout << "2.Deposit Money" << std::endl;
        std::cout << "3.Exit" << std::endl;

        std::cout << "Enter Your Choice: ";
        std::cin >> choice;

        if(choice == 1)
        {
            std::cout << "Enter Withdrawal Amount: ";
            std::cin >>withdraw;
            if(withdraw >0 && withdraw <= balance)
            {
                balance = balance - withdraw;
                std::cout <<"Withdrawal Successful!" <<std::endl;
                std::cout <<"Your Current Balance: " << balance << std::endl;
            }
            else
            {
                std::cout <<"Invalid Input or Insufficient Balance!" << std::endl;
            }
        }
        else if(choice == 2)
        {
            std::cout << "Enter Deposit Amount: ";
            std::cin >>deposit;
            if(deposit >0)
            {
                balance = balance + deposit;
                std::cout <<"Deposit Successful!" <<std::endl;
                std::cout <<"Your Current Balance: " << balance << std::endl;
            }
        }
        else if(choice == 3)
        {
            std::cout << "Thank You for Using ATM Simulator!" << std::endl;
        }
        else
        {
            std::cout << "Invalid Choice" << std::endl;
        }

        std::cout << "_____________________________" << std::endl;
        std::cout << "Thank You for Using ATM Simulator!" << std::endl;  

    }
    else
    {
        std::cout << "Invlid Pin. Please Try Again" << std::endl;
    }
}
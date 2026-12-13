// Making a Calculator using Function Pointers

#include <iostream>
using namespace std;

void add(int a,int b)
{
    cout << "Addition: " << a+ b << endl;
}
void subtract(int a, int b)
{
    if(a>b)
    {
        cout << "Subtraction: " << a - b << endl;
    }
    else
    {
        cout << "Subtraction: " << b - a << endl;
    }
}
void multiply(int a, int b)
{
    cout << "Multiplication: " << a * b << endl;
}
void divide(int a, int b)
{
    if(b!=0)
    {
        cout << "Division: " << a / b << endl;
    }
    else 
    {
        cout << "Division by zero is not allowed." << endl;
    }
}
void (*operation[4])(int, int) = {add, subtract, multiply, divide};
int main()
{
    int choice;
    cout << "Enter Choice: 0. Addition, 1. Subtraction, 2. Multiplication, 3. Division: ";
    cin >> choice;
    if (choice < 0 || choice >3)
    {
        cout << "Invalid Choice";
    }
    else
    {
        int a,b;
        cout << "Enter Number 1: ";
        cin >>a;
        cout << "Enter Number 2: ";
        cin >>b;
        operation[choice](a,b);
    }
}
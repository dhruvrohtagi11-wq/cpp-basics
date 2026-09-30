// To Identify the second largest element in an array of integers

#include <iostream>
using namespace std;
int main()
{
    int numbers[6] = {25, 91, 43, 67, 91, 38};
    int largest = numbers[0];
    int secondLargest = numbers[0];
    for (int i = 1; i < 6; i++)
    {
        if (numbers[i] > largest)
        {
            secondLargest = largest;
            largest = numbers[i];
        }
        else if(numbers[i] > secondLargest && numbers[i] !=largest)
        {
            secondLargest = numbers[i];
        }
    }
    std::cout << "The Second Largest Number: " << secondLargest << std::endl;
    std::cout << "The Largest Number: " << largest << std::endl;
}
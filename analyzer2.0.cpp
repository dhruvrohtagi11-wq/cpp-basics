// Student Marks Analyzer 2.0 

#include <iostream>
int main()
{
    int marks[5];
    for (int i = 0; i < 5; i++)
    {
        std::cout <<"Enter Marks Of Subject " << i + 1 << ": ";
        std::cin >> marks[i];
        while (marks[i] < 0 || marks[i] > 100)
        {
            std::cout << "Invalid Marks! Please Enter Correct Marks: ";
            std::cin >> marks[i];
        }
    }
    int count = 0;
    int passed = 5 - count;
    for (int i = 0; i < 5; i++)
    {
        if (marks[i] < 40)
        {
            count++;
        }
    }
    if (count == 0)
    {
        std::cout << "=====================RESULTS=====================" << std::endl;
        std::cout << "Results:: PASSED" << std::endl;
             
        int total = 0;
        for (int i = 0; i < 5; i++)
        {
            total += marks[i];
        }
        int max = marks[0];
        int min = marks[0];
        for (int i = 0; i < 5; i++)
        {
            if (marks[i] > max)
            {
                max = marks[i];
            }
            if (marks[i] < min)
            {
                min = marks[i];
            } 
        }
        std ::cout << "Total Marks: " << total << std::endl;
        std::cout << "Maximum Marks: " << max << std::endl;
        std::cout << "Minimum Marks: " << min << std::endl;
        double average = total / 5.0;
        std::cout << "Average Marks: " << average << std::endl;
        if (average >=90)
        {
            std::cout << "Grade: A+" << std::endl;
        }
        else if (average >= 80)
        {
            std::cout << "Grade: A" << std::endl;
        }
        else if (average >= 70)
        {
            std::cout << "Grade: B" << std::endl;
        }
        else if (average >= 60)
        {
            std::cout << "Grade: C" << std::endl;
        }
        else if (average >= 50)
        {
            std::cout << "Grade: D" << std::endl;
        }
        else
        {
            std::cout << "Grade: E" << std::endl;
        }
    }
    else
    {
        std::cout << "=====================RESULTS=====================" << std::endl;
        std::cout << "Results:: FAILED" << std::endl;
        std::cout << "Number of Subjects Failed: " << count << std::endl;
        std::cout << "Number of Subjects Passed: " << passed << std::endl;

        std::cout << "Improvement Exam will be held Shortly" << std::endl;
    }
    
}
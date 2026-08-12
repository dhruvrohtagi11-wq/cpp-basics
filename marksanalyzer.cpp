// Student Marks Analyzer

#include <iostream>
int main()
{
   int marks[5];
   for (int i = 0; i < 5; i++)
   {
     std::cout << "Enter Marks Of Subeject " << i + 1 << ": ";
     std::cin >> marks[i];

     while ( marks[i] < 0 || marks[i] > 100)
     {
         std::cout << "Invalid Marks! Please Enter Correct Marks";
         std::cin >> marks[i];
     }
   }
   int max = marks[0];
   int min = marks[0];
   int total = 0;
   for (int i = 0; i < 5; i++)
   {
     total += marks[i];
     if (marks[i] > max)
     {
       max = marks[i];
     }
     if (marks[i] < min)
     {
       min = marks[i];
     }
   }
   std::cout << "Total Marks: " << total << std::endl;
   std::cout << "Maximum Marks: " << max << std::endl;
   std::cout << "Minimum Marks: " << min << std::endl;
}
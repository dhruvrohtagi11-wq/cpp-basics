//String(Max Occuring Character)

#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str = "aabbbccccd";
    int maxCount = 0;
    char maxChar;
    for (int i = 0; i < str.length(); i++)
    {
        int count = 1;
        for (int j = i + 1; j < str.length(); j++)
        {
            if (str[i] == str[j])
            {
                
                count++;
                if (count > maxCount)
                {
                    maxCount = count;
                    maxChar = str[i];
                }
            }
        }
    }
    cout << "Maximum occuring letter is " << maxChar << " with count " << maxCount << endl;
}
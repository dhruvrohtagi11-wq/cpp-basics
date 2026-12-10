// String(Anagrams)

#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;
int main()
{
    string str1;
    string str2;
    cout << "Enter First Word: ";
    cin >> str1;
    cout << "Enter Second Word: ";
    cin >> str2;
    transform(str1.begin(), str1.end(), str1.begin(), ::tolower); 
    transform(str2.begin(), str2.end(), str2.begin(), ::tolower); 
    sort(str1.begin(), str1.end()); 
    sort(str2.begin(), str2.end()); 
    if (str1.length() == str2.length() && str1 == str2)
    {
        cout << "Anagrams" << endl;
    }
    else
    {
        cout << "Not Anagrams" << endl;
    }
    return 0;
}
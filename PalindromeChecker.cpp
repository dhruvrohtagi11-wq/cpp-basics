// Palindrome Checker

#include <iostream>

int main()
{
    std::string word;
    std::cout << "Enter a word: ";
    std::cin >> word;

    bool isPalindrome = true;

    for (int i = 0; i < word.length()/2 ;i++)
    {
        if (word[i] != word[word.length() - 1 - i])
       {
        isPalindrome = false;
        break;
       }
    }
    if (isPalindrome)
    {
        std::cout << word << " Is a Palindrome" << std::endl;
    }
    else
    {
        std::cout << word << " Is not a Palindrome" << std::endl;
    }
    return 0;
}
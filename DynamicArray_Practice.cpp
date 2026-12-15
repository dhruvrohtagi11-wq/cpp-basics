// Dynamic Array Project

#include <iostream>
using namespace std;

void add(int* arr, int num);

int main()
{
    int num;
    cout << "Enter The Size of Array: ";
    cin >> num;

    int* arr = new int[num];
    for (int i = 0; i < num ; i++)
    {
        cout << "Enter Element " << i + 1 << " : ";
        cin >> arr[i];
    }

    add(arr, num);
    delete[] arr;
}
void add(int* arr, int num)
{
    int sum = 0;
    for (int i = 0; i < num; i++)
    {
        sum += arr[i];
    }
    cout << "Sum of Array Elements: " << sum << endl;
}

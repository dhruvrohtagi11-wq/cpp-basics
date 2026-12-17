// Dynamic Array Class using RAII

#include <iostream>
using namespace std;

class DynamicArray
{
    private:
    
        int* arr;
        int size;

    
    public:
    
        DynamicArray(int s)
        {
            size = s;
            arr = new int[size];
            for(int i = 0 ; i < size; i++)
            {
                arr[i] = 0;
            }
            cout << "Created " << endl;
        };
        ~DynamicArray()
        {
            delete[] arr;
            cout << "Destroyed" <<endl;
        };
        void input()
        {
            for(int i=0; i < size ; i++)
            {
                cout << "Enter element" << i+1 << " : ";
                cin >> arr[i];
            }
        };
        void display()
        {
            for(int i=0; i < size; i++)
            {
                cout << arr[i] << endl;
            }
        };
};

int main()
{
    int m;
    cout << "Enter you want to Display : ";
    cin >> m;
    DynamicArray obj(m);
    obj.input();
    obj.display();
    return 0;
}
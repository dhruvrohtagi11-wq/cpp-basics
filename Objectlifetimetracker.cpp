// Object Life Time Tracker

#include <iostream>
using namespace std;

class Tracker
{
    
    public:
    Tracker()
    {
        cout << "Object Created" << endl;
    }
    ~Tracker()
    {
        cout << "Object Destroyed" << endl;
    }

};
int main()
{
    Tracker  obj;

    return 0;
}
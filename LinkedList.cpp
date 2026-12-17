// Linked List

#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};
int main()
{
    Node* head = nullptr;
    Node* tail = nullptr;
    int n;
    int i;
    cout << "Enter Number of Node : ";
    cin >> n;
    for(i = 0; i < n; i++)
    {
        Node* newNode = new Node;

        cout << "Enter The Value " << i + 1 << " : ";
        cin >> newNode->data;
        
        newNode->next = nullptr;

        if (head == nullptr)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }
}
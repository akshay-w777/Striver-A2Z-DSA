#include <bits/stdc++.h>
using namespace std;

class Node {
    public: 
    Node* prev;
    int data;
    Node* next;

    public:
    Node(int data1, Node *prev1, Node* next1)
    {
        prev = prev1;
        data = data1;
        next = next1;
    }
    
    public:
    Node(int data1, Node *prev1)
    {
        prev = prev1;
        data = data1;
        next = nullptr;
    }

    public:
    Node(int data1)
    {
        prev = nullptr;
        next = nullptr;
        data = data1;
    }


};

void traverseLL(Node * head)
{
    Node * temp = head;
    cout << "Linked List: ";

    while(temp != nullptr)
    {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }

    cout << "nullptr" << endl;
}

Node * convertArrToLL(vector <int> arr)
{
    Node * head = new Node(arr[0]);
    Node * temp = head;

    for(int i = 1; i < arr.size(); i++)
    {
        Node *newNode = new Node(arr[i], temp);
        temp->next = newNode;
        temp = newNode;
    }

    traverseLL(head);
    return head;
}

int main()
{
    vector <int> arr = {1, 2, 3, 4, 5, 6};
    Node * head = convertArrToLL(arr);
}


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
Node *insertBeforeHead(Node *head, int value)
{
    Node *newNode = new Node(value, nullptr, head);
    if(head != NULL) head->prev = newNode;

    return newNode;
}
Node *insertBeforeTail(Node *head, int value)
{
    if(head == NULL) return new Node(value);

    Node *temp = head;
    while(temp->next != nullptr) temp = temp->next;

    Node *newNode = new Node(value, temp->prev, temp);
    if(temp->prev != nullptr) temp->prev->next = newNode;
    else head = newNode;

    temp->prev = newNode;


    return head;
}
Node *insertBeforeKth(Node *head, int value, int k)
{
    if(head == NULL) return head;
    if(k<=0) return head;

    if(k==1) return insertBeforeHead(head, value);

    Node* temp = head;
    
    for(int pos = 1; pos < k && temp != nullptr; pos++) temp = temp->next;

    if(temp != nullptr)
    {
        Node *newNode = new Node(value, temp->prev, temp);
        temp->prev->next = newNode;
        temp->prev = newNode;
    }

    return head;
}
void insertBeforeNode(Node *temp, int value)
{
    // temp != head given

    Node *newNode = new Node(value, temp->prev, temp);
    temp->prev->next = newNode;
    temp->prev = newNode;


}

int main()
{
    vector <int> arr = {1, 2, 3, 4, 5};
    Node * head = convertArrToLL(arr);

    cout << "inserted 0 before head: ";
    head = insertBeforeHead(head, 0);
    traverseLL(head);

    cout << "inserted 10 before tail: ";
    head = insertBeforeTail(head, 10);
    traverseLL(head);

    cout << "inserted -5 before 3rd position: ";
    head = insertBeforeKth(head, -5, 3);
    traverseLL(head);

    insertBeforeNode(head->next->next->next, -999);
    traverseLL(head);
    



}


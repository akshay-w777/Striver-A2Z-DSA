#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
    int data;
    Node * next;

    public:
    Node(int data1, Node * next1)
    {
        data = data1;
        next = next1;
    }

    public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

void traverseLL(Node * head)
{

    if(head == nullptr) 
    {
        cout << "Linked List is empty\n";
        return ;
    }


    Node * temp = head;

    cout << "Linked List: ";
    while(temp != nullptr)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "nullptr" << endl;
}

Node * convertArrtoLL(vector <int> &arr)
{
    Node * head = new Node(arr[0]);
    Node * mover = head;

    for(int i = 1; i < arr.size(); i++)
    {
        Node * newNode = new Node(arr[i]);

        mover->next = newNode;
        mover = newNode;
    }

    traverseLL(head);
    return head;
}

Node * insertAtHead(Node * head, int el)
{
    return new Node(el, head);
}

Node *insertAtTail(Node *head, int el)
{
    Node *newNode = new Node(el);

    if(head == nullptr) return newNode;

    Node *temp = head;
    while(temp->next != nullptr) temp = temp->next;

    temp->next = newNode;
    return head;
}

Node *insertAtKth(Node *head, int value, int k)
{
    if(k <= 0) return head;

    if(k == 1) return new Node(value, head);

    Node * temp = head;
    
    for(int pos = 1; pos < k - 1 && temp != nullptr; pos++) 
    {
        temp = temp->next;
    }

    if(temp != nullptr)
    {
        Node *newNode = new Node(value, temp->next);
        temp->next = newNode;
    }

    return head;

}

Node * insertBeforeValueX(Node *head, int value, int x)
{
    if(head == NULL) return head;
    if(head->data == x) return new Node(value, head);

    Node *temp = head;
    
    while(temp->next != nullptr)
    {
        if(temp->next->data == x)
        {
            Node *newNode = new Node(value, temp->next);
            temp->next = newNode;
            break;
        }

        temp = temp->next;
    }

    return head;
}


int main()
{

    vector <int> v = {1, 2, 3, 4, 5, 6};
    Node * head = convertArrtoLL(v);

    head = insertAtHead(head, 0);
    traverseLL(head);
    
    head = insertAtTail(head, 7);
    traverseLL(head);

    head = insertAtKth(head, 10, 9);
    traverseLL(head);

    head = insertBeforeValueX(head, 9, 10);
    traverseLL(head);


     

}
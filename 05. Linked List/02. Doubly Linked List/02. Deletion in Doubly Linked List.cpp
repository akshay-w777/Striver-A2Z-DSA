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

Node* deleteHead(Node * head)
{
    if(head == nullptr) return head;

    Node * temp = head;
    head = head->next;
    if(head != nullptr) head->prev = nullptr;
    delete temp;

    return head;

}

Node *deleteTail(Node * head)
{
    if(head == NULL) return NULL;
    if(head->next == NULL)
    {
        delete head;
        return NULL;
    }

    Node *temp = head;
    while(temp->next != nullptr) temp = temp->next;

    Node *prev = temp->prev;
    prev->next = nullptr;
    delete temp;

    return head;
}

Node *deleteKth(Node * head, int k)
{
    
    if(head == NULL) return NULL;
    if(k <= 0) return head;
    if(k == 1)
    {
        Node *temp = head;
        head = head->next;
        if(head != nullptr) head->prev = nullptr;
        delete temp;

        return head;
    }

    Node *temp = head;

    for(int pos = 1; temp != nullptr && pos < k; pos++) temp = temp->next;

    if(temp != nullptr)
    {
        temp->prev->next = temp->next;
        if(temp->next != NULL) temp->next->prev = temp->prev;

        delete temp;
    }

    return head;
}

Node *deleteNode(Node* head, int value)
{
    if(head == NULL) return NULL;
    
    if(head->data == value)
    {
        Node *temp = head;
        head = head->next;
        if(head != nullptr) head->prev = nullptr;
        delete temp;

        return head;
    }

    Node *temp = head;

    while(temp != nullptr && temp->data != value)
    {
        temp = temp->next;
    }

    if(temp != nullptr)
    {
        temp->prev->next = temp->next;
        if(temp->next != nullptr) temp->next->prev = temp->prev;

        delete temp;
    }

    return head;

}

// except head
void deleteNodePtr(Node *temp)
{
    Node *prev = temp->prev;
    Node *front = temp->next;

    if(front == NULL)
    {
        prev->next = NULL;
        delete temp;
        return;
    }

    prev->next = front;
    front->prev = prev;

    delete temp;
}

int main()
{
    vector <int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    Node * head = convertArrToLL(arr);

    cout << "deleted head: ";
    head = deleteHead(head);
    traverseLL(head);

    cout << "deleted tail: ";
    head = deleteTail(head);
    traverseLL(head);

    cout << "deleted kth(3rd element): ";
    head = deleteKth(head, 3);
    traverseLL(head);

    cout << "deleted node with val(2): ";
    head = deleteNode(head, 2);
    traverseLL(head);

    cout << "deleted particular node ptr(head.next.next): ";
    deleteNodePtr(head->next->next);
    traverseLL(head);
}


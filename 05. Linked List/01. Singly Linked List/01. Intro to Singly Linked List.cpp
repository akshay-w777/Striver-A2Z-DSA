#include <bits/stdc++.h>
using namespace std;

// you can use class instead instead of struct to use OOPs concepts 
class Node {
    public:
    int data;
    Node* next;

    public:
    Node (int data1, Node* next1)
    {
        data = data1;
        next = next1;
    }

    // you can have multiple constructors
    public:
    Node (int data1)
    {
        data = data1;
        next = nullptr;
    }
};

// in array questions we have to return array but here we can't return entire linked list so we return head pointer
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

    return head;
}

void printLL(Node * head)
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

int lengthOfLL(Node * head)
{
    Node * temp = head;
    int length = 0;

    while(temp != nullptr)
    {
        length++;
        temp = temp->next;
    }

    return length;
}

bool searchKey(Node* head, int key) {
    
    Node * temp = head;
    
    while(temp != nullptr)
    {
        if(temp->data == key) return true;
        temp = temp->next;
    }
    
    return false;
    
}



int main()
{
/*     Node y = Node(2, nullptr);
    cout << y.data << " " << y.next << endl; */

    Node * y = new Node(5);
    cout << y->data << " " << y->next << endl;

    vector <int> arr = {0, 1, 2, 3, 4, 7};
    Node * head = convertArrtoLL(arr);

    printLL(head);
    cout << "Length: " << lengthOfLL(head) << endl;
}


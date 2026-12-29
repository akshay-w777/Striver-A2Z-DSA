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

Node * deleteHead(Node * head)
{
    if(head == nullptr) return head;

    Node * temp = head;
    head = head -> next;

    free(temp);
    return head;
}

Node * removeTail(Node * head)
{
    if(head == NULL || head->next==  NULL) return NULL;

    Node * temp = head;;
    while(temp->next->next != NULL) temp = temp->next;

    delete temp->next;
    temp->next = nullptr;

    return head;
}

Node * removeTail2(Node * head)
{
    if(head == NULL || head->next == NULL) return NULL;

    Node * temp = head, * prev = NULL;
    while(temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = nullptr;
    delete temp;
    return head;
}

Node* removeKthNode(Node* head, int k)
{
    if (head == nullptr || k <= 0)
        return head;

    if (k == 1)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    Node* temp = head;

    for (int pos = 1; pos < k - 1 && temp != nullptr; pos++)
    {
        temp = temp->next;
    }

    // k is larger than the length of the list
    if (temp == nullptr || temp->next == nullptr)
    {
        cout << "Invalid position" << endl;
        return head;
    }

    Node* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    delete nodeToDelete;

    return head;
}

Node *removeEl(Node * head, int el)
{
    if(head == nullptr) return head;

    if(head->data == el)
    {
        Node * temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    Node *temp = head, *prev = NULL;
    while(temp != nullptr)
    {
        if(temp->data == el)
        {
            prev->next = temp->next;
            delete temp;
            break;
        }

        prev = temp;
        temp = temp->next;
    }

    return head;
}



int main()
{

    vector <int> v = {1, 2, 3, 4, 5, 6};
    Node * head = convertArrtoLL(v);
    
    head = deleteHead(head);
    traverseLL(head);

    head = removeTail(head);
    traverseLL(head);

    head = removeKthNode(head, 3);
    traverseLL(head);

    head = removeEl(head, 2);
    traverseLL(head);
}
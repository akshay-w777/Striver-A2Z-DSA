#include <bits/stdc++.h>
using namespace std;

// you can use class instead instead of struct to use OOPs concepts 
class ListNode {
    public:
    int data;
    ListNode* next;

    public:
    ListNode (int data1, ListNode* next1)
    {
        data = data1;
        next = next1;
    }

    // you can have multiple constructors
    public:
    ListNode (int data1)
    {
        data = data1;
        next = nullptr;
    }
};

// in array questions we have to return array but here we can't return entire linked list so we return head pointer
ListNode * convertArrtoLL(vector <int> &arr)
{
    ListNode * head = new ListNode(arr[0]);
    ListNode * mover = head;

    for(int i = 1; i < arr.size(); i++)
    {
        ListNode * newListNode = new ListNode(arr[i]);

        mover->next = newListNode;
        mover = newListNode;
    }

    return head;
}

void printLL(ListNode * head)
{
    if(head == nullptr) 
    {
        cout << "Linked List is empty\n";
        return ;
    }

    ListNode * temp = head;

    cout << "Linked List: ";
    while(temp != nullptr)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "nullptr" << endl;
}


ListNode* deleteMiddle(ListNode* head) {

    if(head == NULL || head->next == NULL)
    {
        return nullptr;
    }

    ListNode *slow = head, *fast = head;
    fast = fast->next->next;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    ListNode * middle = slow->next;
    slow->next = slow->next->next;
    delete middle;
    
    return head;
}
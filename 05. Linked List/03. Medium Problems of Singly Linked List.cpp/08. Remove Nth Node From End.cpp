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

// brute
ListNode* removeNthFromEnd(ListNode* head, int n) {
    ListNode *temp = head;

    int len = 0;
    while(temp != nullptr)
    {
        len++;
        temp = temp->next;
    }

    if(n == len)
    {
        head = head->next;
        delete temp;
        return head;
    } else 
    {
        int cnt = 0;
        temp = head;
        while(cnt != len - n - 1)
        {
            cnt++;
            temp = temp->next;
        }

        ListNode * temp2 = temp->next;
        temp->next = temp2->next;
        delete temp2;
    }

    return head;
}

// optimal
ListNode* removeNthFromEnd(ListNode* head, int n) {
    ListNode * slow = head, *fast = head;

    for(int i = 0; i < n; i++) fast = fast->next;

    if(fast == NULL)
    {
        ListNode *newHead = head->next;
        delete head;
        return newHead;
    }

    while(fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next;
    }

    ListNode * nodeToDelete = slow->next;
    slow->next = slow->next->next;
    delete nodeToDelete;

    return head;
}
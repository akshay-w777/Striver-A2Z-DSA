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
ListNode * oddEvenList(ListNode* head)
{
    if(head == NULL || head->next == NULL) return head;

    vector <int> arr;
    ListNode *temp = head;
    
    while(temp != nullptr && temp->next != nullptr)
    {
        arr.push_back(temp->data);
        temp = temp->next->next;
    }
    if(temp) arr.push_back(temp->data);

    temp = head->next;
    while(temp != nullptr && temp->next != nullptr)
    {
        arr.push_back(temp->data);
        temp = temp->next->next;
    }
    if(temp) arr.push_back(temp->data);

    temp = head;
    for(int i = 0; i < arr.size(); i++)
    {
        temp->data = arr[i];
        temp = temp->next;
    }


    return head;
}

// my approach
ListNode* oddEvenList(ListNode* head) {
    if(head == NULL || head->next == NULL) return head;

    ListNode *slow = head, *temp = head->next, *fast = head->next->next;
    ListNode *temp1 = nullptr, *temp2 = nullptr;

    while(temp != nullptr && fast != nullptr)
    {
        temp1 = slow->next;
        temp2 = fast->next;

        slow->next = fast;
        fast->next = temp1;
        temp->next = temp2;

        slow = fast;
        temp = temp->next;
        if(temp!=nullptr) fast = temp->next;
    }

    return head;
}

// striver's approach
ListNode* oddEvenList(ListNode* head) {
    if(head ==  nullptr || head->next == nullptr) return head;

    ListNode *odd = head, *even = head->next, *evenHead = head->next;

    while(even != nullptr && even->next != nullptr)
    {
        odd->next = odd->next->next;
        even->next = odd->next->next;

        odd = odd->next;
        even = even->next;
    }

    odd->next = evenHead;
    return head;
    
}

int main()
{
    vector <int> arr = {};
    ListNode* head = convertArrtoLL(arr);
    printLL(head);
    head = oddEvenList(head);
    printLL(head);
}


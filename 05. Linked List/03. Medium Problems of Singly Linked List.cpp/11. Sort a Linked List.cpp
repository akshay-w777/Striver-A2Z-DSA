#include <bits/stdc++.h>
using namespace std;

// you can use class instead instead of struct to use OOPs concepts 
class ListNode {
    public:
    int val;
    ListNode* next;

    public:
    ListNode (int data1, ListNode* next1)
    {
        val = data1;
        next = next1;
    }

    // you can have multiple constructors
    public:
    ListNode (int data1)
    {
        val = data1;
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
        cout << temp->val << " -> ";
        temp = temp->next;
    }

    cout << "nullptr" << endl;
}

// bubble sort
ListNode* swap(ListNode* bn, ListNode* cn, ListNode* head)
{
    if(bn != nullptr)
    {
        bn->next = cn->next;
        cn->next = cn->next->next;
        bn->next->next = cn;
    } else 
    {
        head = cn->next;
        cn->next = cn->next->next;
        head->next = cn;
    }

    return head;
}

ListNode* sortList(ListNode* head) {
    ListNode * bn = NULL, *cn = head;

    int len = 0;
    while(cn != NULL)
    {
        cn = cn->next;
        len++;
    }

    for(int i = 0; i < len; i++)
    {
        bn = nullptr, cn = head;
        bool didSwap = false;
        for(int j = 0; j < len - 1 - i; j++)
        {
            if(cn->val > cn->next->val)
            {
                ListNode* temp = cn->next;
                head = swap(bn, cn, head);
                bn = temp;
                didSwap = true;
            } else 
            {
                bn = cn;
                cn = cn->next;
            }
        }

        if(!didSwap) break;
    }

    return head;
}


// optimal
ListNode* sortList(ListNode* head) {
    if(head == NULL || head->next == NULL) return head;
    
    return mergeSort(head);
    
}

ListNode* mergeSort(ListNode* head)
{
    if(head == NULL || head->next == NULL) return head;

    ListNode* middle = findMiddle(head);
    ListNode *leftHead = head, *rightHead = middle->next;
    middle->next = NULL;

    leftHead = mergeSort(leftHead);
    rightHead = mergeSort(rightHead);

    return mergeTwoLists(leftHead, rightHead);
}

ListNode* findMiddle(ListNode *head)
{
    if(head == NULL || head->next == NULL) return head;

    ListNode *slow = head, *fast = head->next;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    if (list1 == nullptr) return list2;
    if (list2 == nullptr) return list1;

    ListNode* head;

    if (list1->val < list2->val) {
        head = list1;
        list1 = list1->next;
    } else {
        head = list2;
        list2 = list2->next;
    }

    ListNode* temp = head;

    while (list1 != nullptr && list2 != nullptr) {
        if (list1->val < list2->val) {
            temp->next = list1;
            temp = list1;
            list1 = list1->next;
        } else {
            temp->next = list2;
            temp = list2;
            list2 = list2->next;
        }
    }

    if (list1 != nullptr)
        temp->next = list1;
    else
        temp->next = list2;

    return head;
}
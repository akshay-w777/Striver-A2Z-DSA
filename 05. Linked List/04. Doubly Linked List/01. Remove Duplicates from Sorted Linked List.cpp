#include <bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode *prev;
    ListNode()
    {
        val = 0;
        next = NULL;
        prev = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
        prev = NULL;
    }
    ListNode(int data1, ListNode *next1, ListNode *prev1)
    {
        val = data1;
        next = next1;
        prev = prev1;
    }
};

// delete one by one
ListNode * removeDuplicates(ListNode *head) {
    if(head == nullptr || head->next == nullptr) return head;

    ListNode * temp = head;

    while(temp->next != nullptr)
    {
        if(temp->next->val == temp->val)
        {
            ListNode *del = nullptr;

            del = temp->next;
            temp->next = temp->next->next;
            if(del->next) {
                del->next->prev = temp;
                delete del;
            } else break;
        } else temp = temp->next;
    }

    return head;
}

// remove all in one traversal
ListNode* removeDuplicates(ListNode* head) {
    if (head == nullptr || head->next == nullptr)
        return head;

    ListNode* temp = head;

    while (temp && temp->next != nullptr) {
        if (temp->next->val == temp->val) {
            ListNode* temp2 = temp->next;

            while (temp2 && temp2->val == temp->val) {
                ListNode* del = temp2;
                temp2 = temp2->next;
                delete del;
            }

            temp->next = temp2;

            if (temp2 != nullptr) {
                temp2->prev = temp;
            }
        } else {
            temp = temp->next;
        }
    }

    return head;
}
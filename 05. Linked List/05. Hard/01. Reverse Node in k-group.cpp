#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr, *curr = head, *next = head;

    while(curr != nullptr)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    head = prev;

    return head;
}

ListNode* reverseKGroup(ListNode* head, int k) {
    if(head == nullptr || head->next == nullptr) return head;

    ListNode * temp = head, *temp2 = nullptr;
    ListNode *initial = head, *nextHead = head;

    int p = k - 1;
    while(temp && p--) temp = temp->next;
    if(!temp) return head;
    nextHead = temp->next;
    temp->next = nullptr;
    temp = nextHead;
    head = reverseList(head);
    initial->next = nextHead;

    while(temp != nullptr)
    {
        p = k - 1;
        while(temp && p--) temp = temp->next;
        if(!temp) break;

        temp2 = initial->next;
        nextHead = temp->next;
        temp->next = nullptr;
        temp = nextHead;
        initial->next = reverseList(initial->next);
        initial = temp2;
        initial->next = nextHead;
    }

    return head;
}
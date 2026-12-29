#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    int val1 = l1->val, val2 = l2->val, res = val1 + val2;
    bool carry = 0;
    l1 = l1->next, l2 = l2->next;

    if(res >= 10)
    {
        res %= 10;
        carry = 1;
    }

    ListNode *head = new ListNode(res);
    ListNode *temp = head;

    while(l1 != nullptr || l2 != nullptr)
    {
        val1 = (l1 == nullptr) ? 0 : l1->val;
        val2 = (l2 == nullptr) ? 0 : l2->val;

        res = val1 + val2 + carry;

        if(res >= 10)
        {
            res %= 10;
            carry = 1;
        } else carry = 0;

        ListNode * newNode = new ListNode(res);
        temp->next = newNode;
        temp = newNode;

        if(l1) l1 = l1->next;
        if(l2) l2 = l2->next;
    }

    if(carry)
    {
        ListNode *lastNode = new ListNode(carry);
        temp->next = lastNode;
    }

    return head;
}
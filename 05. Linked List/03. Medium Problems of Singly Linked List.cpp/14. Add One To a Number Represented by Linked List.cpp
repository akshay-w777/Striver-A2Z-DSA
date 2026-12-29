#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// my approach
ListNode *addOne(ListNode *head) {
    if (head == nullptr) return new ListNode(1);

    ListNode* prev = nullptr, *curr = head;

    while(curr != nullptr)
    {
        if(curr->val != 9)
        {
            prev = curr;
            curr = curr->next;
        } else 
        {
            while(curr->next != nullptr && curr->next->val == 9) curr = curr->next;
            
            if(curr->next == nullptr) break;
            else 
            {
                prev = curr;
                curr = curr->next;
            }
        } 
    }

    if(curr == nullptr)
    {
        prev->val += 1;
        return head;
    }
    else 
    {
        if(prev)
        {
            prev->val += 1;
            prev = prev->next;
        }
        else 
        {
            ListNode* firstNode = new ListNode(1, head);
            head = firstNode;
            prev = firstNode->next;
        }

        while(prev != nullptr)
        {
            prev->val = 0;
            prev = prev->next;
        }

        return head;
    }
}

// striver's approach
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


ListNode *addOne(ListNode *head) {
    if(head == nullptr) return new ListNode(1);

    head = reverseList(head);
    ListNode* temp = head;
    bool carry = 1;

    while(true)
    {
        int result = temp->val + carry;
        if(result == 10) 
        {
            result = 0;
            carry = 1;
        } else 
        {
            carry = 0;
        }

        temp->val = result;
        if(!carry) break;
        
        if(temp->next == nullptr) break;
        else temp = temp->next;
    }

    if(carry)
    {
        ListNode *lastNode = new ListNode(1);
        temp->next = lastNode;
    }

    head = reverseList(head);
    return head;
}



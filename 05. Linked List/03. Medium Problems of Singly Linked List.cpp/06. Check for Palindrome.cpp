#include <bits/stdc++.h>
using namespace std;

struct ListNode {
     int val;
     ListNode *next;
     ListNode(int x) : val(x), next(NULL) {}
};

// brute
bool isPalindrome(ListNode* head) {
    vector <int> arr;

    ListNode* temp = head;
    while(temp != nullptr) 
    {
        arr.push_back(temp->val);
        temp = temp->next;
    }

    for(int i = 0; i <= arr.size()/2; i++)
    {
        if(arr[i] != arr[arr.size()-i-1]) return false;
    }

    return true;
}

// optimal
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

bool isPalindrome(ListNode* head) {
    ListNode * slow = head, *fast = head;
    while(fast->next != nullptr && fast->next->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    ListNode * newHead = reverseList(slow->next);
    ListNode * first = head, *second = newHead;

    while(second != nullptr)
    {
        if(first->val != second->val)
        {
            reverseList(newHead);
            return false;              
        }
        first = first->next;
        second = second->next;
    }
    reverseList(newHead);
    return true;
}
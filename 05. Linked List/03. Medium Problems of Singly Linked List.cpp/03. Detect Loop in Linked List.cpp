#include <bits/stdc++.h>
using namespace std;


struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

// brute
bool hasCycle(ListNode *head) {

    set <ListNode *> s;
    ListNode* temp = head;

    while(temp != nullptr)
    {
        if(s.find(temp) == s.end()) {
            s.insert(temp);
            temp = temp->next;
        }
        else return true;

        
    }

    return false;
    
}

// optimal
bool hasCycle(ListNode *head) {
    ListNode* slow = head;
    ListNode* fast = head;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast) 
        {
            return true;
        }
    }

    return false;
    
}
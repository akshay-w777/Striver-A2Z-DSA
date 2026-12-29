#include <bits/stdc++.h>
using namespace std;

struct ListNode {
     int val;
     ListNode *next;
     ListNode(int x) : val(x), next(NULL) {}
 };

// brute
ListNode *detectCycle(ListNode *head) {
    ListNode* temp = head;
    set <ListNode* > s;
    while(temp != NULL)
    {
        if(s.find(temp) != s.end()) return temp;
        else 
        {
            s.insert(temp);
            temp = temp->next;
        }
    }

    return nullptr;
}

// optimal
ListNode *detectCycle(ListNode *head) {
    ListNode *slow = head, *fast = head;
    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast)
        {
            slow = head;
            while(slow != fast)
            {
                slow = slow->next;
                fast = fast->next;
            }

            return slow;
        }
    }

    return nullptr;
}



#include <bits/stdc++.h>
using namespace std;

 struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next( ) {}
 };

// brute - O(3N/2)
ListNode* middleNode(ListNode* head) {
    
    int len = 0;
    ListNode* temp = head;

    while(temp != NULL)
    {
        len++;
        temp = temp->next;   
    }

    temp = head;
    int count = 0;
    while(count != len/2)
    {
        count++;
        temp = temp->next;
    }

    return temp;

}

// optimal - O(N)
ListNode* middleNode(ListNode* head) {
    ListNode* slow = head;
    ListNode* fast = head;
    
    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

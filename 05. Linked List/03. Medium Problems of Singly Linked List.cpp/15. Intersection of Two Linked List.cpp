#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


// brute: O((m+n).log(m+n)) | O(m)
ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {

    ListNode *tempA = headA, *tempB = headB;
    set <ListNode *> s;

    while(tempA != nullptr)
    {
        s.insert(tempA);
        tempA = tempA->next;
    }

    while(tempB != nullptr)
    {
        if(s.find(tempB) != s.end()) return tempB;

        tempB = tempB->next;
    }

    return nullptr;

}

// better
ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
    ListNode *tempA = headA, *tempB = headB;

    int count1 = 0, count2 = 0;
    while(tempA != nullptr)
    {
        count1++;
        tempA = tempA->next;
    }
    
    while(tempB != nullptr)
    {
        count2++;
        tempB = tempB->next;
    }

    tempA = headA, tempB = headB;

    if(count1 >= count2)
    {
        int diff = count1 - count2;
        while(diff--) tempA = tempA->next;
    } else 
    {
        int diff = count2 - count1;
        while(diff--) tempB = tempB->next;
    }

    while(tempA != nullptr && tempB != nullptr)
    {
        if(tempA == tempB) return tempA;

        tempA = tempA->next;
        tempB = tempB->next;
    }

    return nullptr;

}

// optimal
ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
    if(headA == nullptr || headB == nullptr) return nullptr;

    ListNode *tempA = headA, *tempB = headB;
    
    while(tempA != tempB)
    {
        tempA = tempA->next;
        tempB = tempB->next;

        if(tempA == tempB) return tempA;

        if(tempA == nullptr) tempA = headB;
        if(tempB == nullptr) tempB = headA;
    }

    return tempA;
}

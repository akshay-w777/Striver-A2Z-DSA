#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode *findLastNode(ListNode* head, int &leng)
{
    int len = 1;
    ListNode *temp = head;
    while(temp->next != nullptr)
    {
        temp = temp->next;
        len++;
    }

    leng = len;
    return temp;
}

ListNode* rotateRight(ListNode* head, int k) {
    if(head == nullptr || head->next == nullptr) return head;
    
    int len = 0;
    ListNode* lastNode = findLastNode(head, len);
    k %= len;
    if(k == 0) return head;

    int cnt = len - k - 1;
    ListNode *temp = head;
    while(cnt--)
    {
        temp = temp->next;
    }

    lastNode->next = head;
    head = temp->next;
    temp->next = nullptr;

    return head;


}
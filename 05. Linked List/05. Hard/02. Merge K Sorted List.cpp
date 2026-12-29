#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


ListNode* sortList(ListNode* head) {
    if(head == NULL || head->next == NULL) return head;
    
    return mergeSort(head);
    
}

ListNode* mergeSort(ListNode* head)
{
    if(head == NULL || head->next == NULL) return head;

    ListNode* middle = findMiddle(head);
    ListNode *leftHead = head, *rightHead = middle->next;
    middle->next = NULL;

    leftHead = mergeSort(leftHead);
    rightHead = mergeSort(rightHead);

    return mergeTwoLists(leftHead, rightHead);
}

ListNode* findMiddle(ListNode *head)
{
    if(head == NULL || head->next == NULL) return head;

    ListNode *slow = head, *fast = head->next;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    if (list1 == nullptr) return list2;
    if (list2 == nullptr) return list1;

    ListNode* head;

    if (list1->val < list2->val) {
        head = list1;
        list1 = list1->next;
    } else {
        head = list2;
        list2 = list2->next;
    }

    ListNode* temp = head;

    while (list1 != nullptr && list2 != nullptr) {
        if (list1->val < list2->val) {
            temp->next = list1;
            temp = list1;
            list1 = list1->next;
        } else {
            temp->next = list2;
            temp = list2;
            list2 = list2->next;
        }
    }

    if (list1 != nullptr)
        temp->next = list1;
    else
        temp->next = list2;

    return head;
}


ListNode* mergeKLists(vector<ListNode*>& lists) {
    if(lists.empty()) return nullptr;
    int i = 0, n = lists.size();

    while(i < n && lists[i] == nullptr) i++;
    if(i == n) return nullptr;

    ListNode * head = lists[i];
    i++;

    while(i < n)
    {
        while(i < n && lists[i] == nullptr) i++;
        if(i == n) break;
        
        ListNode * temp = lists[i];
        head = mergeTwoLists(head, temp);
        i++;
    }

    return head;
}

ListNode* mergeKLists(vector<ListNode*>& lists) {
    if(lists.empty()) return nullptr;
    int i = 0, n = lists.size();

    while(i < n && lists[i] == nullptr) i++;
    if(i == n) return nullptr;

    ListNode * head = lists[i];

    while(i < n)
    {
        ListNode * temp = lists[i];
        while(temp->next != nullptr) temp = temp->next;
        
        while(i < n - 1 && lists[i+1] == nullptr) i++;
        if(i < n - 1) temp->next = lists[i+1];
        else temp->next = nullptr;

        i++;
    }

    return sortList(head);
}


ListNode* mergeKLists(vector<ListNode*>& lists) {
    priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;

    for (int i = 0; i < lists.size(); i++) {
        if (lists[i] != nullptr) pq.push({lists[i]->val, lists[i]});
    }

    ListNode* dummyNode = new ListNode(-1);
    ListNode* temp = dummyNode;

    while (!pq.empty()) {
        auto it = pq.top();
        pq.pop();

        if (it.second->next) pq.push({it.second->next->val, it.second->next});

        temp->next = it.second;
        temp = temp->next;
    }

    ListNode* head = dummyNode->next;
    delete dummyNode;
    return head;
}
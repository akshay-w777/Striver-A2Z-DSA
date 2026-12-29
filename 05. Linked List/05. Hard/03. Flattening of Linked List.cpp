#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node *next;
    Node *prev;
    Node *child;
};


void convertChildToList(Node *node)
{
    Node * ch = node->child;
    while(ch->next != nullptr) ch = ch->next;

    ch->next = node->next;
    if(node->next) node->next->prev = ch;
    node->next = node->child;
    node->child->prev = node;
}

Node* flatten(Node* head) {
    if(head == nullptr) return head;

    Node *temp = head;
    while(temp != nullptr)
    {
        if(temp->child) convertChildToList(temp);
        temp->child = nullptr;
        temp = temp->next;
    }

    return head;
}
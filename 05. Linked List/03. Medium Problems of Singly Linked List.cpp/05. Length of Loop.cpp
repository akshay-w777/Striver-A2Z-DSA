#include <bits/stdc++.h>
using namespace std;

class Node {
 public:
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};

// brute
int lengthOfLoop(Node *head) {
    
    Node *temp = head;
    set <Node *> s;
    
    while(temp != nullptr)
    {
        if(s.find(temp) != s.end())
        {
            Node *temp2 = temp->next;
            int len = 0;
            while(temp2 != temp)
            {
                temp2 = temp2->next;
                len++;
            }
            return len + 1;
        } else 
        {
            s.insert(temp);
            temp = temp->next;
        }
    }
    
    return 0;
}

// optimal
int lengthOfLoop(Node *head) {
    
    Node * slow = head, *fast = head;
    
    while(fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
        
        if(slow == fast)
        {
            int len = 1;
            fast = fast->next;
            while(fast != slow)
            {
                fast = fast->next;
                len++;
            }
            return len;
        }
    }
    
    return 0;
    
}
#include <bits/stdc++.h>
using namespace std;

int main()
{
    /*
    Declaration: deque <datatype> name

    Deque stands for Double-Ended Queue. It's a sequence container that allows you to add or remove elements efficiently from both the front and the back.
    */ 
    deque <int> dq;

    dq.push_back(1); //{1}
    dq.emplace_back(2); // {1, 2}

    dq.push_front(4); // {4, 1, 2}
    dq.emplace_front(3); //{3, 4, 1, 2}

    dq.pop_back(); // {3, 4, 1}
    dq.pop_front(); // {4, 1}

    dq.front(); // access first(front) element - 4
    dq.back(); // access last(back) element - 1
 
    // size, empty, clear, for each loop for traversing, 

    return 0;
}
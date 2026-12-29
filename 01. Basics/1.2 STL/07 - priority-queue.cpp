#include <bits/stdc++.h>
using namespace std;


int main()
{

    /*
    Priority Queue: Largest element is stored at top
    
    */

    // max heap
    priority_queue <int> pq;

    pq.push(5); // {5}
    pq.push(2); // {5, 2}
    pq.push(8); // {8, 5, 2}
    pq.emplace(3); // {8, 5, 3, 2}
    pq.emplace(10); // {10, 8, 5, 3, 2}

    cout << pq.top() << endl; // prints 10

    pq.pop();// {8, 5, 3, 2}
    cout << pq.top() << endl; // prints 8

    // size swap empty same as other functions

    // min heap - minimum priority queue - stores smallest element at top
    priority_queue <int, vector<int>, greater<int>> mpq;

    
    mpq.push(2); // {2}
    mpq.push(8); // {2, 8}
    mpq.push(5); // {2, 5, 8}
    mpq.push(1); // {1, 2, 5, 8}

    cout << mpq.top() << endl; // prints 1

    mpq.pop(); // {2, 5, 8}
    cout << mpq.top() << endl; // prints 2

    /*
    TC: push, pop - log(n);
        top: O(1);
    */

    
    return 0;
}
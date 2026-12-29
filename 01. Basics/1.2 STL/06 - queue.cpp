#include <bits/stdc++.h>
using namespace std;

int main()
{
    
    /*
    - A queue is a container adapter that stores elements in FIFO (First In, First Out) order. The elements that are inserted first should be removed first.
    - Queue Declaration: queue <int> name
    */

    queue <int> qu;

    qu.push(1); // {1}
    qu.push(2); // {1, 2}
    qu.push(3); // {1, 2, 3}
    qu.emplace(4); // {1, 2, 3, 4}

    qu.back() += 5; // {1, 2, 3, 9}

    cout << qu.back() << endl; // prints 9
    
    qu.pop(); // {2, 3, 9}
    cout << qu.front() << endl; // prints 2

    // size swap empty same as stack
    // TC: O(1)


    return 0;
}
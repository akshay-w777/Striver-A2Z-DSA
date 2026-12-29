#include <bits/stdc++.h>
using namespace std;

int main()
{

    /*
    - A list in C++ is a sequence container that allows you to store elements one after another.
    - Implemented as a doubly linked list and maintains both front and back for fast operations on both the ends.
    - Data is stored in non-contiguous memory, allowing fast insertion and deletion anywhere in the list (beginning, middle, or end).

    - Declaration: list <datatype> name
    */
    
    list <int> ls;

    ls.push_back(2); // {2}
    ls.emplace_back(4); // {2, 4}

    ls.push_front(1); // {1, 2, 4}
    ls.emplace_front(0); // {0, 1, 2, 4}

    // Time complexity to insert element both at beginning and end : O(1).

    list <int> l = {10, 20, 30, 40, 50};
    int n = 3;

    // Accessing the elements:

    l.front(); // to access the first element
    l.back(); // to access the last element


    cout << *next(l.begin(), n) << endl; // will access (first + n)th element

    // Using iterators;

    auto it = l.begin(); // will point to 10
    cout << *(it) << endl; // will print 10


    advance(it, 2); // it+= 2 | will now point to 30
    cout << *(it) << endl; // prints 30

    // Your can access all the elements using a for-each loop

    for(int x:l)
    {
        cout << x << endl;
    }


    // Finding elements: Time complexity for searching elements : O(n)

    auto findIt = find(l.begin(), l.end(), 30);

    if(findIt!=l.end())
        cout << *findIt << endl;
    else
        cout << "element not found" << endl;
    
    // Deleting Elements: Time complexity for deletion : O(1)
    list <int> ls2 = {5, 10, 12, 13, 50};

    ls.pop_front(); // {10, 12, 13, 50};
    ls.pop_back(); // {10, 12, 13};
    

    // rest functions same as vectors
    // begin, end, rbegin, rend, size, insert, swap, erase


    



    return 0;
}
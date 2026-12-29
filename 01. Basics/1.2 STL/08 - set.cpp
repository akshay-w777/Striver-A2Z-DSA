#include <bits/stdc++.h>
using namespace std;

int main()
{

    /*
    - A Set is a container which stores unique elements in some sorted order.
    - Declaration: set <dataType> name;
    - Search, insert, and delete in O(log n) time.
    - Does not allow duplicates.
    - Elements are always sorted in ascending order by default. 
    */
    
    
    set <int> s; // declaring an empty set
    s.insert(1); // {1}
    s.insert(3); // {1, 3}
    s.insert(4); // {1, 3, 4}
    s.emplace(3); // {1, 3, 4} - unique: it will not store 3 again
    s.insert(2); // {1, 2, 3, 4} - sorted: it will store in sorted order
    s.emplace(5);; // {1, 2, 3, 4, 5}

    // Functionality of insert in vector can be used also, that only increases efficiency
    // begin(), end(), rbegin(), rend(), size(), empty() & swap() are same as those of above

    // Traversing the set
    for(auto x:s)
    {
        cout << x << endl;
    }

    cout << s.count(2) << endl; // count how many times a element is present in set or not - returns either 1 or 0

    // {1, 2, 3, 4, 5}

    auto it = s.find(3); // iterator which will return address of 3
    auto itr = s.find(6); // if element is not present in set it will return s.end() - just after 5

    s.erase(3); // It will erase 3 - {1, 2, 4, 5} | we can also give iterator instead of element


    set <int> s2 = {1, 2, 3, 4, 5, 6, 7};

    auto it1 = s2.find(2);
    auto it2 = s2.find(6);

    // just like vectors we can use s.erase(first, last) - removes b/w first and last - [first, last)
    s.erase(it1, it2); // {1, 6, 7}
    cout << s2.size() << endl;

    return 0;
}   
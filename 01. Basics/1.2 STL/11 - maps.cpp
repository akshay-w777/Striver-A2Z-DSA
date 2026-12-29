#include <bits/stdc++.h>
using namespace std;

int main()
{
    
    /*
    - Maps are associative containers that store elements in a mapped fashion. Each element has a key value and a mapped value. No two mapped values can have same key values. 
    - Declation: map <keyDatatype, valueDataType> name;
    - Stores in unique and sorted order wrt to key
    - dataype of key and map can by anything
    */

    map <int, int> m;
    m[1] = 2; // here key is 1 and value is 1 - it is stored as {1, 2}
    m.emplace(3, 1); // here key is 3 and value is 1
    m.insert({2, 5}); // here key is 2 and value is 5

    /*
    m = 
    {
    {1, 2},
    {2, 5},
    {3, 1}
    }
    */
   
    map <int, pair<int, int>> m2;
    map <pair <int, int>, int> m3;

    m3[{2, 1}] = 4; // here {2, 1} is the key and 4 is the value

    // Traversing through a map
    for(auto it : m)
    {
        cout << it.first << " " << it.second << endl;
    }
 
    cout << m[5] << endl;; // doesn't exists - will give you zero

    auto itr = m.find(3); // it will find the key 3
    cout << itr->second << endl; // it will print 1

    auto itr2 = m.find(5); // will return m.end()

    // Upper and lower bound
    auto ui = m.upper_bound(2);
    auto li = m.lower_bound(3);

    // erase, swap, size and empty are same as above

    /*
    - Multimap is an associative container similar to map, but it can have multiple elements with same keys. It stores all the elements in increasing order based on their keys by default
    - Syntax: multipmap <keyDataype, valueDatatype> name;
    - can't use m[key] here
    */

    multimap <int, int> mmap;

    /*
    - Unordered_map is an associative container that stores unique key–value pairs. Unlike map, it does not maintain elements in sorted order.
    - Just like sets, maps do everything in O(log n) while unordered maps to everthing in O(1) TC except in some extreme cases
    */

    return 0;
}   
#include <bits/stdc++.h>
using namespace std;

int main()
{

    /*
    - Multiset is an associative container similar to a set, but it can store multiple elements with the same value.
    - Declaration: multiset <dataType> name;
    */

    multiset <int> ms;

    ms.insert(1); // {1}
    ms.insert(1); // {1, 1}
    ms.insert(1); // {1, 1}

    int count = ms.count(1); // count no of 1 - here 3
    ms.erase(1); // erases all 1's
    
    ms.erase(ms.find(1)); // only erases 1st one {1, 1}

    // rest all functions same as set



    return 0;
}
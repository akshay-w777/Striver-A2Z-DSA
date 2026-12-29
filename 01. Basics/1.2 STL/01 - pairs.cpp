#include <bits/stdc++.h>
using namespace std;

int main()
{

    // Pair is a simple container that holds two values together. These two values can be of different types, and they are stored as a single unit.
    pair <int, int> p = {1 ,3};
    cout << p.first << " " << p.second << endl;

    pair <int, string> p2 = {6, "akshay"};
    cout << p2.first << " " << p2.second << endl;

    // you can store more than two variables by nested pairs
    pair <int, pair <int, int>> p3 = {1, {3, 5}};
    cout << p3.first << " " << p3.second.first << " " << p3.second.second << endl;

    pair <pair <int, int>, pair <int, int>> p4 = {{10, 20}, {30, 40}};

    cout << p4.first.first << " " << p4.first.second << " " << p4.second.first << " " << p4.second.second << endl;

    // we can also declare array of pair datatype

    pair<int, int> arr[] = {{2,4}, {3,6}, {4,8}, {5, 10}};

    cout << arr[0].first << " " << arr[1].second << " " << arr[2].first << " " << arr[3].second << endl;

    /*
    here arr[0] = {2, 4}
         arr[1] = {3, 6}
         arr[2] = {4, 8}
         arr[3] = {5, 10}

         and arr[0].first = 2 lly arr[1].second = 6
    */

    return 0;
}
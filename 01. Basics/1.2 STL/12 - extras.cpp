#include <bits/stdc++.h>
using namespace std;

bool comp(pair <int, int> p1, pair <int, int> p2)
{
    if(p1.second < p2.second) return true; // true is for correct order and false is for wrong order
    if(p1.second > p2.second) return false; // they are not in correct order swap them

    // if these two condition are not true then second element must be equal
    if(p1.first > p1.second) return true;
    return false; // only condition left is p1.first < p1.second
}

int main()
{
    /*
    - Sorting: sort(starting iterator, ending iterator) | [starting, ending)
    - For descending order use sort(starting iterator, ending iterator, greater<int>())
    */

    int arr[] = {4, 3, 5, 7, 1, 2, 4};

    sort(arr, arr+5); // it will sort till 4 to 1
    for(int x:arr)
    {
        cout << x << " ";
    }
    cout << endl;
    

    // for sorting full array we have to to arr, arr + 7
    sort(arr, arr+7, greater<int>());
    for(int y:arr)
    {
        cout << y << " ";
    }
    cout << endl;

    vector <int> v = {5, 6, 2, 7, 19, 12, 32};
    sort(v.begin(), v.end()); // it will sort the vector

    /*
    - Sorting in your own order: sort(starting iterator, ending iterator, comp)
    - comp is comperator which is a boolean function

    Q. pair <int, int> a[] = {{1, 2}, {2,1}, {4, 1}}. Sort it according to second element but if second element is same then sort it according to first element but in descending order

    Sorted Pair: {{4,1} , {2,1}, {1,2}}
    */

    pair <int, int> a[] = {{1,2}, {2,1}, {4,1}};
    sort(a, a+3, comp);

    for(int i = 0; i < 3; i++)
    {
        cout << a[i].first << " " << a[i].second << endl;
    }
    
    
    return 0;
}  

void builtinpopcount()
{

    int num = 7;
    int count = __builtin_popcount(num); // count how many bits are one here it is 3
    cout << count << endl;

    // For long long it becomes __builtin_popcountll(num);
    long long n = 123423423;
    int cnt = __builtin_popcountll(n);

}

void permutation()
{
    string s = "231";
    sort(s.begin(), s.end());

    do
    {
        cout << s << endl;
    } while(next_permutation(s.begin(), s.end()));
    // it will return all the permutation of s in dictionary order but the problem is this if the string is not sorted then it will only return the permutation after the alphabetical order so first sort the string with sort(s.begin(), s.end())

    string s2 = "abcd";
    do
    {
        cout << s2 << endl;
    } while(next_permutation(s2.begin(), s2.end()));
}

void max_min_element()
{

    int arr[] = {3, 4, 18, 23, 98, 32, 101, 23, 45, 87, 21};

    /*
    - max_element(string address, end address) - it will return the address of maximum element in the range
    - *max_element(string address, end address) - if you put star before it then it will return the element 
    - lly for min_element
    */
    int maxi = *max_element(arr, arr+11);
    cout << maxi << endl;

    int min = *min_element(arr, arr+11);
    cout << min << endl;
}
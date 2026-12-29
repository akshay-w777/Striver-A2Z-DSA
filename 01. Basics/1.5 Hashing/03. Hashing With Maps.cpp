#include <bits/stdc++.h>
using namespace std;

/*
- A array at max can only store upto 10^7 elements. A better way for hashing is by using maps
- Key can store the number and the value can store the frequency 
- you can just do mpp[num]++
- We can also use maps for character hashing in which key is character and value can store frequency
- It is better to take unordered map because it has TC O(1) for inserting and searching except some extreme cases and maps has TC O(n log n)
*/

int main()
{

    map <int, int> mp;

    int arr[10];
    for(int i = 0; i < 10; i++)
        cin >> arr[i];

    for(int i = 0; i < 10; i++)
        mp[arr[i]]++;
    
    int q;
    cin >> q;
    while(q--)
    {
        int num;
        cin >> num;
        cout << num << ": " << mp[num] << endl;
    }

    // Character hashing using maps

    map <char, int> m1;

    string str;
    getline(cin, str);

    for(int i = 0; i < str.size(); i++)
        m1[str[i]]++;
    
    int q1;
    cin >> q1;

    while(q1--)
    {
        char ch;
        cin >> ch;
        cout << ch << ": " << m1[ch] << endl;
    }
    

    return 0;
}       
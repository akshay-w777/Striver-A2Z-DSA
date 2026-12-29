#include <bits/stdc++.h>
using namespace std;

/*
Character Hashing:
- If only uppercase or lower case letter are there, then the size of hash array would be 26 & indexes are [char - 'A'] or [char - 'a']
- If nothing is mentioned then take size of hash array 256 because there are 256 ASCII characters & index would be just [char]

*/

int main()
{

    string str;
    getline(cin, str);

    int hash[256] = {0};

    for(int i = 0; i < str.size(); i++)
        hash[(int)(str[i])]++;
    
    int q; // number of queries
    cin >> q;
    
    while(q--)
    {
        char ch;
        cin >> ch;

        cout << ch << ": " << hash[(int)(ch)] << endl;
    }


    



    return 0;
}
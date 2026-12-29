#include <bits/stdc++.h>
using namespace std;

/*
- Suppose if there are N elements in and array and we have to check for Q number that which number appears how many times. Then we have to run a loop Q times means TC = O(Q*N) which is not efficient
- So what we do is we create a hash array and prestore how many times which element occurs at the same index as element in hash array
- The size of hash array is +1 from the maximum number.
*/

/*
- If you declare an integer array inside main, its max size can be 10^6 | bool -> 10^7
- If you declare an integer array gloabally, its max size can by 10^7 | bool -> 10^8
*/
int main()
{

    int n;
    cout << "enter size of array: ";
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    
    int hash[13] = {0};

    for(int i = 0; i < n; i++)
        hash[arr[i]]++;
    

    int q;
    cout << "enter how many numbers to search for: ";
    cin >> q;
    while(q--)
    {
        int number;
        cout << "enter number: ";
        cin >> number;
        cout << number << " appears " << hash[number] << " times" << endl; 
    }

    

    return 0;
}   
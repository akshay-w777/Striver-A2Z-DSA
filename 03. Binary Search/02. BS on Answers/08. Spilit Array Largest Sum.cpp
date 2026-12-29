#include <bits/stdc++.h>
using namespace std;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define acc(x) accumulate((x).begin(), (x).end(), 0)
#define pb push_back
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)

using ll = long long;
using mi = map<int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

int subArr(vector<int> arr, long long int sumLimit)
{
    int subArrNo = 1, sum = 0;

    for(int i = 0; i < arr.size(); i++)
    {
        if(sum + arr[i] <= sumLimit) sum += arr[i];
        else 
        {
            subArrNo++;
            sum = arr[i];
        }
    }

    return subArrNo;
}
\

int splitArray(vector<int>& nums, int k) {

    long long low = *max_element(all(nums));
    long long high = acc(nums);

    while(low <= high)
    {
        ll mid = low + (high - low)/2;

        if(subArr(nums, mid) <= k) high = mid - 1;
        else low = mid + 1;
    }

    return (int)low;
    
}
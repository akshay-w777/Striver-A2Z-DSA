#include <bits/stdc++.h>
using namespace std;

#define vec(type, name) vector<type> name
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define f0(i, n) for(int i = 0; i < (n); i++)
#define f1(i, n) for(int i = 1; i < (n); i++)
#define fx(i, x, n) for(int i = (x); i < (n); i++)
#define arr nums

using ll = long long;
using mi = map <int, int>;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int,int>;

void nextPermutation(vector<int>& nums) {
    int index = -1, n = nums.size();
    
    for(int i = n - 2; i >= 0; i--)
    {
        if(nums[i] < nums[i+1])
        {
            index = i;
            break;
        }
    }

    if(index == -1) 
    {
        reverse(nums.begin(), nums.end());
        return;
    }

    for(int i = n - 1; i > index; i--)
    {
        if(nums[i] > nums[index])
        {
            swap(nums[i], nums[index]);
            break;
        }
    }

    reverse(nums.begin()+index+1, nums.end());
}


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    

    return 0;
}
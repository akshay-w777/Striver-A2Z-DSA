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

int kthElement(vector<int> &a, vector<int> &b, int k) {
    if (a.size() > b.size())
    return kthElement(b, a, k);

    int n1 = a.size();
    int n2 = b.size();
    
    int low = max(0, k - n2);
    int high = min(k, n1);
    
    while (low <= high) {
    
        int cut1 = low + (high - low) / 2;
        int cut2 = k - cut1;
    
        int left1 = (cut1 == 0) ? INT_MIN : a[cut1 - 1];
        int left2 = (cut2 == 0) ? INT_MIN : b[cut2 - 1];
    
        int right1 = (cut1 == n1) ? INT_MAX : a[cut1];
        int right2 = (cut2 == n2) ? INT_MAX : b[cut2];
    
        if (left1 <= right2 && left2 <= right1) return max(left1, left2);
        else if (left1 > right2) high = cut1 - 1;
        else low = cut1 + 1;
    }
    
    return 0;
    
}
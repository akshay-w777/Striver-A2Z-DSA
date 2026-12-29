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

// my approach | O(2 * (log2n)^2) | O(1)
int noOfBits(long long x)
{
    int cnt = 0;
    while(x)
    {
        cnt++;
        x = x >> 1;
    }

    return cnt;
}

int divide(int dividend, int divisor) {


    bool flag1 = dividend < 0;
    bool flag2 = divisor < 0;

    long long dividend2 = abs((long long)dividend);
    long long divisor2 = abs((long long)divisor);

    if(divisor2 == 0) return INT_MAX;

    long long ans = 0;

    while(dividend2 >= divisor2)
    {
        int a = noOfBits(dividend2);
        int b = noOfBits(divisor2);

        int shift = a - b;

        if(dividend2 < (divisor2 << shift))
            shift--;

        ans += (1LL << shift);

        dividend2 -= (divisor2 << shift);
    }

    if(flag1 != flag2)
        ans = -ans;

    if(ans > INT_MAX) return INT_MAX;
    if(ans < INT_MIN) return INT_MIN;

    return (int)ans;
}

// striver's approach | O((log2n)^2) | O(1)
int divide(int dividend, int divisor) {

    if(divisor == 0) return INT_MAX;

    bool sign = (dividend < 0) ^ (divisor < 0);

    long long n = abs((long long)dividend);
    long long d = abs((long long)divisor);

    long long ans = 0;

    while(n >= d)
    {
        int cnt = 0;

        while(n >= (d << (cnt + 1))) 
            cnt++;

        ans += (1LL << cnt);

        n = n - (d << cnt);
    }

    if(sign) ans = -ans;

    if(ans > INT_MAX) return INT_MAX;
    if(ans < INT_MIN) return INT_MIN;

    return (int)ans;
}

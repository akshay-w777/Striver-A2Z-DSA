#include <bits/stdc++.h>
using namespace std;


string numToBin(int num)
{
    string ans = "";
    while(num)
    {
        ans.push_back(num%2);
        num /= 2;
    }

    reverse(ans.begin(), ans.end());
    return ans;
}

int binToNum(string bin)
{
    int ans = 0, p = 0;
    for(int i = bin.length() - 1;  i >= 0; i--)
    {
        if(bin[i] == '1') ans += pow(2, p);
        p++;
    }

    return ans;
}

void swap(int &a, int &b)
{
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
}

/* 
1. Check if ith bit is set or not (N & 1 <<= i) != 0 or (N >>= i & 1) == 1
2. Set ith bit: N | i <<= 1
3. Clear ith bit: N & ~(1<<= i)
4. Toggle ith bit: (N ^ 1 <<= i)
5. Remove the last set bit: N = N & N - 1
6. Last bit of odd no if zero while even no is 1 | n & 1 == 1 -> odd 0 -> even
*/

bool isPowerOfTwo(int n) {
    if(n <= 0) return false;
    return !(n & n - 1);
}

int hammingWeight(int n) {
    int count = 0;
    while(n)
    {
        if(n & 1) count++;
        n >>= 1;
    }

    return count;
}

int hammingWeight(int n) {
    int count = 0;
    while(n)
    {
        n = n & n - 1;
        count++;
    }

    return count;
}

// Minimum Bit Flips to Convert a Number
int minBitFlips(int start, int goal) {
    int x = start ^ goal;

    int cnt = 0;
    while(x)
    {
        x = x & x - 1;
        cnt++;
    }

    return cnt;
}
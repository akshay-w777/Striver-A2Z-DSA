#include <bits/stdc++.h>
using namespace std;

// my approach
int findXOR(int l, int r) {
    
    int a = l/4, b = r/4;
    
    int ans = 0;
    
    if(a == b)
    {
        for(int i = l; i <= r; i++) ans ^= i;
    } else 
    {
        for(int i = l; i <= (4*a+3); i++) ans ^= i;
        for(int i = 4 *b; i <= r; i++) ans^= i;
    }
    
    return ans;
    
}

// striver's approach
int XOR1toN(int n)
{
    if(n % 4 == 1) return 1;
    if(n % 4 == 2) return n+1;
    if(n % 4 == 3) return 0;
    if(n % 4 == 0) return n;
}

int findXOR(int l, int r) {
    return XOR1toN(l-1) ^ XOR1toN(r);
}
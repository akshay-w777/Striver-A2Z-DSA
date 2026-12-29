#include <bits/stdc++.h>
using namespace std;

// paramaterised
void sumOfN(int n, int sum)
{
    if(n<1)
    {
        cout << sum << endl;
        return;
    }

    sumOfN(n-1, sum+n);
}

int sumOfN(int n)
{
    if(n==1) return 1;
    return n + sumOfN(n-1);
}

// parameterised
void factorial(int i, int fact)
{

    if(i==0)
    {
        cout << 1 << endl;
        return;
    }
    if(i==1)
    {
        cout << fact << endl;
        return;
    }

    factorial(i-1, fact * i);
    
}

long long factorial(int n)
{
    if(n==0 || n==1) return 1;
    return n * factorial(n-1);
} // TC = SC = O(n)

int main()
{

    sumOfN(10, 0);
    cout << sumOfN(100) << endl;
    factorial(5, 1);
    cout << factorial(10) << endl;



    return 0;
}
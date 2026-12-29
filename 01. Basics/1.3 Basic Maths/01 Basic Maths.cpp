#include <bits/stdc++.h>
using namespace std;

int countDigits(int n)
{
    int count = 0;
    while(n>0)
    {
        count++;
        n/=10;
    }
    /*
    - TC: O(log10 n)
    - Whenever no of iterations is based on division then time complexity is in term of logx(n) where x is the no on which iteration is based
    */

    // Another method:
    int count2 = (int)(log10(n) + 1);
    return count;
}

void printAllDivisors(int n)
{
    vector <int> v;
    for(int i = 1; i * i <= n; i++)
    {
        // TC: O(sqrt n) - loop is running sqrt n times
        if(n%i == 0)
        {
            v.emplace_back(i);
            if(n/i != i)
            {
                v.emplace_back(n/i);
            }
        }
    }

    // Sorting takes internally O(n log n) where n is no of factors so TC here is O(no of factors * log(no of factors))
    sort(v.begin(), v.end());

    // TC3 = O(no of factors)
    cout << "All the divisors of " << n << " are: ";
    for(auto it:v)
    {
        cout << it << " ";
    }
    cout << endl;

    // Total TC = TC1 + TC2 + TC3
}

int gcd(int a, int b)
{
    while(a!=b)
    {
        if(a>b) a-=b;
        else b-=a;
    }
    return a;
}

int gcd2(int a, int b)
{
    /*
    Euciledian Algorithm: gcd(a,b) = gcd(a-b,b) 
    - better: gcd(a,b) = gcd(a%b,b)
    - TC: O(log phi(min(a,b)))
    */
    while(a>0 && b>0)
    {
        if(a>b) a = a % b;
        else b = b % a;
    }

    if(a == 0) return b;
    else return a;
}

int main()
{
    cout << gcd2(5, 25);
    cout << gcd2(27, 36);
}

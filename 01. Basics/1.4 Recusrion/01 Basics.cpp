#include <bits/stdc++.h>
using namespace std;

/*
- Recursion w/o base condition leads to stack overflow
void print()
{
    cout << 1 << endl;
    print();
}
*/

void printName(int i, int n)
{
    if(i>n) return;
    cout << "name" << endl;
    printName(i+1,n);
} // TC = SC(functions rests in stack space) = O(n)


void print1toN(int i, int n)
{
    if(i>n) return;
    cout << i << " ";
    print1toN(i+1, n);
}

void printNto1(int i, int n)
{
    if(i<1) return;
    cout << i << " ";
    printNto1(i-1, n);
}

// print 1 to n by backtrack
void print1toNbt(int i, int n)
{
    if(i<1) return;
    print1toNbt(i-1, n);
    cout << i << " "; // print after function call
}

// print n to 1 by backtrack
void printNto1bt(int i, int n)
{
    if(i>n) return;
    printNto1bt(i+1, n);
    cout << i << " ";
}

// void print1toN(int n)
// {
//     if(n==0) return;
//     print1toN(n-1);
//     cout << n << " ";
// }


// void printNto1(int n)
// {
//     if(n==0) return;
//     cout << n << " ";
//     printNto1(n-1);
// }


int main()
{
    printName(1, 5);
    print1toN(1,10);
    cout << endl;
    printNto1(10, 10);
    cout << endl;
    print1toNbt(10, 10);
    cout << endl;
    printNto1bt(1, 10);
    cout << endl;



    return 0;
}
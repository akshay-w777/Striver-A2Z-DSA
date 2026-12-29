 #include <bits/stdc++.h>
using namespace std;

// void reverseArr(int a[], int l, int r)
// {
//     if(l>=r) return;
//     swap(&a[l], &a[r]);
//     reverseArr(a, l+1, r-1);
// }

void reverseArr(int a[], int i, int n)
{
    if(i>=n/2) return;
    swap(a[i], a[n-1-i]); 

    reverseArr(a, i+1, n);

}

bool isPalindrome(string s, int i)
{
    int n = s.size();
    if(i>=n/2) return true;

    if(s[i] != s[n-1-i]) 
    {
        return false;
    }
    return isPalindrome(s, i+1);
}

int fibonacci(int n)
{
    if(n<=1) return n;

    return fibonacci(n-1) + fibonacci(n-2);
}

int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n = sizeof(a)/sizeof(int);

    reverseArr(a, 0, n);

    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    string str;
    cout << "enter a string: ";
    getline(cin, str);

    if(isPalindrome(str, 0)) cout << "palindrome" << endl;
    else cout << "not a a plaindrome" << endl;



    cout << fibonacci(10) << endl;



    return 0;
}
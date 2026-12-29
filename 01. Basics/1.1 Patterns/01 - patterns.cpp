#include <bits/stdc++.h>
using namespace std;

void print1(int n) 
{
    /*
    0       *        {3, 1}
    1     * * *      {2, 3}
    2   * * * * *    {1, 5}
    3 * * * * * * *  {0, 7}

    n - i - 1 spaces & 2i + 1 stars
    */

    for(int i = 0; i < n; i++)
    {
        // space 
        for(int j = 0; j < n - i - 1; j++)
        {
            cout << "  ";
        }

        // star1

        for(int j = 0; j < (2*i+1); j++)
        {
            cout << "* ";
        }

        // space 2

        for(int j = 0; j < n - i - 1; j++)
        {
            cout << "  ";
        }
        cout << endl;
    }
}
void print2(int n)
{

    /*
    
    0 * * * * * * * {0, 7}
    1   * * * * *   {1, 5}
    2     * * *     {2, 3}
    3       *       {3, 1}
    
    i spaces & 2(n-i) - 1 stars
    */

    for(int i = 0; i < n; i++)
    {

        // space
        for(int j = 0; j < i; j++)
        {
            cout << "  ";
        }

        // stars
        for(int j = 0; j < 2 *(n-i) - 1; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
    

}
void diamondPattern(int n)
{
    // diamond pattern with 2n rows;

    /* 2 * 4 rows
          *
        * * *
      * * * * * 
    * * * * * * *
    * * * * * * *
      * * * * * 
        * * *
          *

    */

    // upper triangle
    for(int i = 1; i <=n; i++)
    {
        
        for(int space = n - i; space !=0; space--)
        {
            cout << "  ";
        }

        for(int stars = 2 * i - 1; stars!=0 ;stars--)
        {
            cout << "* ";
        }

        cout << endl;
    }

    // lower triangle

    for(int i = 1; i <= n; i++)
    {
        for(int space = 1; space <= i -1; space++)
        {
            cout << "  ";
        }

        for(int stars = 2 * (n-i) + 1; stars != 0; stars--)
        {
            cout << "* ";
        }
        cout << endl;
    }

    
}
void diamondPattern2(int n)
{
    print1(n);
    print2(n);
}
void pattern3(int n)
{
    /*
      1 2 3 4 5
    1 1
    2 0 1
    3 1 0 1
    4 0 1 0 1
    5 1 0 1 0 1

    j <= i -> when i + j = even -> print 1 else print 0
    */

    for(int i = 1; i <= n; i++)
    {
        for(int j=1;j<=i; j++)
        {
            if((i+j)%2==0)
            {
                cout << "1 ";
            } else
            {
                cout << "0 ";
            }
        }
        cout << endl;
    }

}
void pattern4(int n)
{
    /*
    5 row
    1 *           1
    2 * *         2
    3 * * *       3
    4 * * * *     4
    5 * * * * *   5
    6 * * * *     4
    7 * * *       3
    8 * *         2
    9 *           1
    

    we have to run loop till 2n-1
    we have to change the symmetry at n
    upto 5 no of stars = row no
    then no of stars = 2n - row no
    */

    for(int i = 1; i <= (2*n-1); i++)
    {
        int stars = i;
        if(i>n) stars = 2*n - i;

        for(int j = 1; j <=stars; j++)
        {
            cout << "* ";
        }   
        cout << endl;

    }



}
void pattern5(int n)
{

    /*
    1                 1 
    1 2             2 1 
    1 2 3         3 2 1 
    1 2 3 4     4 3 2 1 
    1 2 3 4 5 5 4 3 2 1 

    */
    for(int i = 1; i <=n ; i++)
    {
        int number = 1;
        while(number <= i )
        {
            cout << number << " ";
            number++;
        }

        int space = 2 * (n-i);
        while(space)
        {
            cout << "  ";
            space--;
        }

        int reverNum = i;
        while(reverNum)
        {
            cout << reverNum << " ";
            reverNum--;
        }

        cout << endl;
    }
}
void pattern6(int n)
{

    /*
             A 
           A B A 
         A B C B A 
       A B C D C B A 
     A B C D E D C B A 
    */


    int i = 1;

    while(i<=n)
    {

        int space = n - i;
        while(space)
        {
            cout << "  ";
            space--;
        }

        int j = 1;
        while(j <= i)
        {
            cout << (char)('A' + j - 1) << " ";
            j++;
        }

        int k = i - 1;
        while(k)
        {
            cout << (char)('A' + k - 1) << " ";
            k--;
        }


        cout << endl;
        i++;
    }
}
void pattern7(int n)
{
    /*
    * * * * * * * * * * 
    * * * *     * * * * 
    * * *         * * * 
    * *             * * 
    *                 * 
    *                 * 
    * *             * * 
    * * *         * * * 
    * * * *     * * * * 
    * * * * * * * * * * 
    */



    // upper half
    for(int i = 1; i<=n; i++)
    {
            int stars1 = n - i + 1;
            while(stars1)
            {
                cout << "* ";
                stars1--;
            }

            int space = 2 * (i-1);
            while(space)
            {
                cout << "  ";
                space--;
            }

            int stars2 = n - i + 1;
            while(stars2)
            {
                cout << "* ";
                stars2--;
            }

            cout << endl;
    }

    for(int i = 1; i <=n; i++)
    {
        int stars = i;
        while(stars)
        {
            cout << "* ";
            stars--;
        }

        int spaces = 2 * (n-i);
        while(spaces)
        {
            cout << "  ";
            spaces--;
        }

        int stars2 = i;
        while(stars2)
        {
            cout << "* ";
            stars2--;
        }

        cout << endl;
    }
}
void pattern8(int n)

{

    /*
    *                 * 
    * *             * * 
    * * *         * * * 
    * * * *     * * * * 
    * * * * * * * * * * 
    * * * *     * * * * 
    * * *         * * * 
    * *             * * 
    *                 * 
    
    */

    for(int i = 1; i <= (2*n-1); i++)
    {
        int stars1, spaces, stars2;
        if(i<=5) stars1 = i, stars2 = stars1;
        else stars1 = 2 * n - i, stars2 = stars1;

        if(i<=5) spaces = 2 * (n-i);
        else spaces = 2 * (i - n);
        
        while(stars1)
        {
            cout << "* ";
            stars1--;
        }

        while(spaces)
        {
            cout << "  ";
            spaces--;
        }

        while(stars2)
        {
            cout << "* ";
            stars2--;
        }
        cout << endl;
    }
}

int main()
{

    pattern8(5);


    return 0;
}
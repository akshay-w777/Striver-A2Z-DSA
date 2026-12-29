#include <bits/stdc++.h>
using namespace std;


int main()
{

    /*
    Vectors in STL are basically dynamic arrays that have the ability to change size whenever elements are added or deleted from them. Vector elements can be easily accessed and traversed using iterators. A vector stores elements in contiguous memory locations.

    Declaration: vector <datatype> vectorName;
    */ 

    vector <int> v;
    
    // both push_back and emplace_back adds element to vector but emplace_back is faster then push_back
    v.push_back(1); // TC: O(1)
    v.emplace_back(1);

    // you can also make vector of pair datatype

    vector <pair <int, int>> vec;

    vec.push_back({1, 2}); // during push back you have to use curly braces
    vec.emplace_back(2, 3); // during emplace back you don't have to use curly braces - it automatically assumes it as pair

    // how to declare vectors with already filled elements

    vector <int> v3(5); // it makes vectors with 5 indexs filled with zero or some garbage value(depends on compiler)

    vector <int> v4(5, 100); // it makes a vectors with 5 instances of 100
    vector <int> v5(v4); // v4 will be copied in v5

    vector <int> vect(5);

    vect[0] = 1, vect[1] = 2, vect[2] = 3, vect[3] = 4, vect[4] = 5;

    cout << vect[0] << " " << vect.at(4) << endl; // vectors are accessed just like array - TC: O(1)

    /*
    Now we have vect = {1, 2, 3, 4, 5}
    iterators will now point to the element it will point to the memory address where elements are stored - we have to use dereference operator

    1. vect.begin() : It will point to 1 as we will do increment on iterator it will move along the vector
    2. vect.end(): It will not point to memory address of 5 instead it will point to memory address just after 5. To access 5 we have to do it--
    */
    vector<int>::iterator it = vect.begin();

    cout << *(it) << endl; // 1

    it += 2;
    cout << *(it) << endl; // 3

    it = vect.end();
    it--;
    cout << *(it) << endl; // 5

    /*
    reverse iterators - it will see the array in reverse way

    vect = {5, 4, 3, 2, 1};

    3. vect.rbegin(): It will point to 5. We will do increment then it will point to 4 and so on
    4. vect.rend(): It will point to memory address just before 1 but we are seeing the array in reverse order so to access 1 we have to do it--
    */ 

    vector<int>::reverse_iterator rit = vect.rbegin();

    cout << *(rit) << endl; //5

    rit = vect.rend();
    rit--;
    cout << *(rit) << endl; // 1


    // using loops to traverse through a vector

    for(vector<int>::iterator it2 = vect.begin(); it2 != vect.end(); it2++)
    {
        cout << *(it2) << " ";
    }
    cout << endl;

    /*
    we don't want to write vector<int>::iterator again and again
    then we will use auto - in cpp whenever we will use auto the datatype will be automatically assigned
    for ex: auto a = 5; - integer datatype will be assigned
    auto str = "akshay" - string datatype will be assigned
    */

    for(auto it = vect.rbegin(); it!= vect.rend(); it++)
    {
        cout << *(it) << " ";
    }
    cout << endl; 

    // we can also use for each loops

    for(int x:vect)
    {
        cout << x << " ";
    }
    cout << endl;

    for(int i = 0; i < vect.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;


    vector <int> v5 = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    /*
    Erase function: TC O(n)
    1. v5.erase(memory address) : Erase the element present at memory address
    2. v5.erase(start memory adddres, end memory address): Erase elements form start memeory address to end memory addresses - [start, end)
    */ 

    v5.erase(v5.begin() + 2); // this will delete 30

    v5.erase(v5.begin() + 2, v5.begin() + 4); // this will delete 30, 40 , [start, end)

    // Insert function - TC: O(n)

    vector <int> v6(2, 50); // {50, 50};
    v6.insert(v6.begin(), 20); // {20, 50, 50}
    v6.insert(v6.begin() + 1, 3, 45); // {20, 45, 45, 45, 50, 50}

    vector<int> copy = {10, 10};
    v6.insert(v6.begin(), copy.begin(), copy.end()); // {10, 10, 20, 45, 45, 45, 50, 50}

    v6.pop_back(); // {10, 10, 20, 45, 45, 45, 50} - removes last element

    v6.swap(copy); // copy and v6 are swapped now

    v6.empty(); // checks is v6 is empty of not

    v6.clear(); // delete the enite vector

    v6.front(); // first element
    v6.back(); // last element

    // 2D Array using vectors
    int n = 3, m = 4;
    
    // Empty 2D vector without any rows or columns
    vector <vector<int>> v1; 
    
    v1.push_back({1, 2, 3});
    v1.push_back({4, 5});
    v1.push_back({6, 7, 8});
    v1.push_back({10});

    /* this is not like arrays it is a vector consisting of vectors iside it you vector looks something like
    v1 = {
    {1, 2, 3},      // size 3
    {4, 5},         // size 2
    {6, 7, 8},      // size 3
    {10}            // size 1
    };

    */
    
    // will not print zeros at empty places
    for(auto &x:v1)
    {
        for(auto y:x)
        {
            cout << y << " ";
        }
        cout << endl;
    }

    // will print zeros at empty places due to out of bound access
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cout << v1[i][j] << " ";
        }
        cout << endl;
    }
        
    // safer way to print

    for(int i = 0; i < v1.size(); i++)
    {
        for(int j = 0; j < v1[i].size(); j++)
        {
            cout << v1[i][j] << " ";
        }
        cout << endl;
    }

    
    vector<vector<int>> a(n); // n rows are created and there are no columns every row is a empty vector

    vector<vector<int>> a(n, vector<int>(m, 0)); // n rows and m columns are created and every values is initalised to zero

    return 0;
}
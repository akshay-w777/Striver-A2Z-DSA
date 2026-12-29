#include <bits/stdc++.h>
using namespace std;

int main()
{

    /*
    Stack container follows LIFO (Last In First Out) order of insertion and deletion. It means that most recently inserted element is removed first and the first inserted element will be removed last. This is done by inserting and deleting elements at only one end of the stack which is generally called the top of the stack.
    - Declaration: stack <datatype> name
    */

    stack <int> st;

    st.push(1); // {1}
    st.push(2); // {2, 1}
    st.push(3); // {3, 2, 1}
    st.push(3); // {3, 3, 2, 1}
    st.emplace(5); // {5, 3, 3, 2, 1}

    cout << st.top() << endl; // shows which element entered last - here 5

    st.pop(); // deletes the element which is at top {3, 3, 2, 1}

    cout << st.top() << endl; // now shows 3

    cout << st.size() << endl; // shows 4 - no of elements in stack

    cout << st.empty() << endl; // check whether stack is empty or not

    stack <int> st2;
    st.swap(st2); // swaps two stacks

    // push/top/pop - TC: O(1) - constant time


    return 0;
}
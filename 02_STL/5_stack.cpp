#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int>st;
    st.push(1);
    st.push(2);
    st.push(5);
    st.push(11);
    st.emplace(14);

    // Printing the elements of the stack (destructive)
    stack<int> temp = st; // Create a copy of the stack to iterate over
    cout << "Stack elements: ";
    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }



    // printing the top element of the stack
    cout << "\nTop element: " << st.top();


    // Remove the top element
    st.pop();
    

    // Printing the elements of the stack (destructive) 
    cout<<"\n After Deleting a element: ";
    stack<int> tem = st; // Create a copy of the stack to iterate over
    cout << "Stack elements: ";
    while (!tem.empty()) {
        cout << tem.top() << " ";
        tem.pop();
    }


    //printing the size of the stack
    cout<<"\n size of the stack is: "<<st.size();
    
    return 0;
}
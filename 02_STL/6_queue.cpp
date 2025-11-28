#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int>q;
    q.push(1);
    q.push(2);
    q.push(5);
    q.push(11);
    q.emplace(14);

    // Printing the elements of the qack (deqructive)
    queue<int> temp = q; // Create a copy of the qack to iterate over
    cout << "queue elements: ";
    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }



    // printing the top element of the qack
    cout << "\nFirst element of the queue: " << q.front();
    cout<<"\nLast element of the queue:"<<q.back();


    // Remove the top element
    q.pop();
    

    // Printing the elements of the qack (deqructive) 
  
    queue<int> tem = q; // Create a copy of the qack to iterate over
    cout <<"\nAfter Deleting a element queue elements: ";
    while (!tem.empty()) {
        cout << tem.front() << " ";
        tem.pop();
    }


    //printing the size of the qack
    cout<<"\nsize of the queue is: "<<q.size();
    
    return 0;
}
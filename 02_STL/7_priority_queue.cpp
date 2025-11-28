#include <bits/stdc++.h>
using namespace std;

int main() {

    // max-heap which is by default

    priority_queue<int>pq;

    pq.push(5);
    pq.push(9);
    pq.push(2);
    pq.push(7);

    // printing the original priority queue

    priority_queue<int>temp = pq;
    cout<<"Printing the elements of the priority queue: \n";
    while(!temp.empty()){
        cout<<temp.top()<<" ";
        temp.pop();
    }

    cout<<"\nFirst element of the priority queue is: "<<pq.top();

    pq.pop();

    cout<<"\nAfter deleting the first element now first element is: "<<pq.top();
    



    // min-heap which is not by default

    priority_queue<int,vector<int>,greater<int>>pq1;

    pq1.push(5);
    pq1.push(9);
    pq1.push(2);
    pq1.push(7);

    // printing the original priority queue

    priority_queue<int,vector<int>,greater<int>>tem = pq1;
    cout<<"\n\n\nPrinting the elements of the priority queue(MIN HEAP): \n";
    while(!tem.empty()){
        cout<<tem.top()<<" ";
        tem.pop();
    }

    cout<<"\nFirst element of the priority queue is: "<<pq1.top();

    pq1.pop();

    cout<<"\nAfter deleting the first element now first element is: "<<pq1.top();
    


  

    return 0;
}
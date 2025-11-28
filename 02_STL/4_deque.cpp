#include <bits/stdc++.h>
using namespace std;

int main() {
    deque<int>dq;
    dq.push_back(1);
    dq.emplace_back(9);
    dq.emplace_back(2);
    
    dq.push_front(5);
    dq.emplace_front(11);
    
    cout<<"After inserting deque is:\n";
    for(auto i : dq) cout<<i<<" ";

    cout<<endl;
    dq.pop_back();
    cout<<"After deleting the last element deque is:";
    for(auto i : dq) cout<<i<<" ";

    cout<<endl;
    dq.pop_front();
    cout<<"After deleting the first element deque is:";
    for(auto i : dq) cout<<i<<" ";

    cout<<endl;
    cout<<"last element:"<<dq.back()<<"\nfirst element:"<<dq.front();



    
    return 0;
}
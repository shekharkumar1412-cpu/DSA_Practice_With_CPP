// sort in increasing order on basis of second element
// if second element is same then 
// sort in decreasing order on basis of first element

#include <bits/stdc++.h>
using namespace std;

bool comp(pair<int,int>p1 , pair<int,int>p2){
    if(p1.second < p2.second) return true;

    else if(p1.second > p2.second) return false;

    else{
        if(p1.first > p2.first) return true;
        else return false;
    }
}


int main() {
    pair<int,int>a[4]={{1,2},{2,1},{4,1},{5,3}};
    sort(a,a+4,comp);
    for(int i =0;i<4;i++) {
        cout<<a[i].first<<" "<<a[i].second<<endl;
}
    return 0;

}

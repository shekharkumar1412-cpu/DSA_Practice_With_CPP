#include <bits/stdc++.h>
using namespace std;

int main() {

    // Basic vector
    vector<int> v;
    v.push_back(1);
    v.emplace_back(2);
    cout << v[0] << " " << v[1] << endl;

    // vector of pair
    vector<pair<int, int>> v1;
    v1.push_back({11, 13});
    v1.emplace_back(12, 14);
    
    cout << "First element: (" << v1[0].first << ", " << v1[0].second << ")\n";
    cout << "Second element: (" << v1[1].first << ", " << v1[1].second << ")\n";
    cout << "First element of the pair of vector: " << v1[0].first << endl;


    // declaring vectors of a given size whose all values is 20
    vector <int>v2(5,20);
    cout<<v2[0]<<" "<<v2[1]<<" "<<v2[2]<<" "<<v2[3]<<" "<<v2[4]<<endl;

    // declaring a empty vector a given initial size
    vector <int>v3(5);
    cout<<v3[0]<<" "<<v3[1]<<" "<<v3[2]<<" "<<v3[3]<<" "<<v3[4]<<endl;

    // creating a copy of vector v2
    vector<int>v4(v2);
    cout<<v4[0]<<" "<<v4[1]<<" "<<v4[2]<<" "<<v4[3]<<" "<<v4[4]<<"\n";

    return 0;
}

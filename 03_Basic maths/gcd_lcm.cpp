#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<long long> lcmAndGcd(long long A , long long B) {
        // code here
        long long hcf;
        long long lcm;
        
        for(int i=min(A,B);i>0;i--){
            if(A%i==0 and B%i==0){
                hcf = i;
                break;
            }
            else hcf=1;
        }
        lcm = (A*B)/hcf;
        
        vector<long long>res;
        res.push_back(lcm);
        res.push_back(hcf);
        
        return (res);
        
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long A,B;
        
        cin>>A>>B;

        Solution ob;
        vector<long long> ans = ob.lcmAndGcd(A,B);
        cout<<ans[0]<<" "<<ans[1]<<endl;
    }
    return 0;
}




// optimal approach euclidean algo approach
#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    vector<long long> lcmAndGcd(long long A , long long B) {
        // code here
        long long hcf;
        long long lcm;
        long long x=A;
        long long y=;
        while (y != 0) {
            long long temp = y;
            y = x % y;
            x = temp;
        }
        
        hcf = x;
        lcm = (A*B)/hcf;
        
        vector<long long>res;
        res.push_back(lcm);
        res.push_back(hcf);
        
        return (res);
        
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long A,B;
        
        cin>>A>>B;

        Solution ob;
        vector<long long> ans = ob.lcmAndGcd(A,B);
        cout<<ans[0]<<" "<<ans[1]<<endl;
    }
    return 0;
}

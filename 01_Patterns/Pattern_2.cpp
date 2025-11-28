# include<bits/stdc++.h>
using namespace std;

void pattern(int n) {
	// Write your code here.
	for(int i=0;i<n;i++){
		for(int j=0;j<=i;j++){
			cout<<'*'<<" ";
		}
		cout<<endl;
	}
}


int main(){
    int n;
    cin>>n;
    pattern(n);
    return 0;
}
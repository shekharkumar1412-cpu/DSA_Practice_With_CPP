#include<bits/stdc++.h>
using namespace std;

// function with return value and pass by reference

int sum(int num1,int num2){
    int res=num1+num2;
    return res;

}

void maxx(int num1,int num2){
    if (num1>=num2) cout<<"The maximun number is:"<<num1<<endl;

    else cout<<"The maximun number is:"<<num2<<endl;
}

// pass by address
void doSomething(int &num1, int &num2){
    num1 = num1+25;
    num2 = num2+15;

}

int main(){
    int num1,num2;
    cout<<"Enter the first number:";
    cin>>num1;
    cout<<"Enter the second number:";
    cin>>num2;
    int res=sum(num1,num2);
    cout<<"The sum of the given two numbers is:"<<res<<endl;

    maxx(num1,num2);

    cout<<"After passing the values by address the final values of the numbers:";
    doSomething(num1,num2);
    cout<<num1<<" "<<num2;
    return 0;
}
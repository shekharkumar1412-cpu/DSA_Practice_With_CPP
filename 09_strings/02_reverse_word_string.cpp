/*Given an input string s, reverse the order of the words.

A word is defined as a sequence of non-space characters. 
The words in s will be separated by at least one space.

Return a string of the words in reverse order concatenated by a single space.

Note that s may contain leading or trailing spaces or multiple spaces 
between two words. 
The returned string should only have a single space 
separating the words. Do not include any extra spaces.

*/

#include <bits/stdc++.h>
using namespace std;



// brute force ---> O(N) both time and space complexity
// n is the number of the characters in our string

string ReverseWord(string s){
    // Adding a space to the string to make sure that last word is also added to stack
    s = s+" ";

    stack<string> st; //creates a stack to store individual words.
    string str=""; // Initializes an empty string to accumulate characters of a word.

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == ' '){
            if (!str.empty()) { // Only push non-empty words
                st.push(str);
                str = "";
            }
        }
        else
            str += s[i];
    }
    
    string ans="";
    while(st.size()!=1)
    {
        ans+=st.top()+" ";
        st.pop();
    }
    ans+=st.top();// The last word shouldn't have a space after it
    return ans;
}


// // further we can optimise the space into linear 
string ReverseWordLinSpace(string s){
    string ans = "";
    string temp;
    // reversing given string in O(n)
    reverse(s.begin(),s.end());

    for(auto ch:s){
        if(ch == ' ' ){
            if(!temp.empty()){
                reverse(temp.begin(),temp.end());
                ans += temp + " ";
                temp = "";
            }
        }
        else{
            temp+=ch;
        }
    }

    // Adding the last word if any
    if (!temp.empty()) {
        std::reverse(temp.begin(), temp.end());
        ans += temp;
    }

    // Deleting the last space (if it exists)
    if (!ans.empty() && ans.back() == ' ') {
        ans.pop_back();
    }

    return ans;
}

int main(){
    string s = "TUF is great for interview preparation";

    cout<<"Before reversing the words of string is: "<<s<<endl;

    string res = ReverseWordLinSpace(s);
    cout<<"After  reversing the words of string is: "<<res<<endl;
}
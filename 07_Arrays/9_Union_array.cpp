/*Given two sorted arrays, arr1, and arr2 of size n and m. 
Find the union of two sorted arrays.*/

#include <bits/stdc++.h>
using namespace std;



/*Time Compleixty : O( (m+n)log(m+n) ) . 
Inserting a key in map/set takes logN times, where N is no of elements in map.
 At max map can store m+n elements {when there are no common elements 
 and elements in arr,arr2 are distntict}. So Inserting m+n th element 
 takes log(m+n) time. Upon approximation 
across insertion of all elements in worst it would take O((m+n)log(m+n) time.*/

vector < int > FindUnion_using_set(int arr1[], int arr2[], int n, int m) {
  set < int > s;
  vector < int > Union;
  for (int i = 0; i < n; i++)
    s.insert(arr1[i]);
  for (int i = 0; i < m; i++)
    s.insert(arr2[i]);
  for (auto & it: s)
    Union.push_back(it);
  return Union;
}



vector < int > FindUnion_using_map(int arr1[], int arr2[], int n, int m) {
  map < int,int > mp;
  vector < int > Union;
  for (int i = 0; i < n; i++)
    mp[arr1[i]]++;
  for (int i = 0; i < m; i++)
    mp[arr2[i]]++;
  for (auto & it: mp)
    Union.push_back(it.first);
  return Union;
}

int main()

{
  int n = 10, m = 7;
  int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int arr2[] = {2, 3, 4, 4, 5, 11, 12};
  vector < int > Union = FindUnion_using_set(arr1, arr2, n, m);
  cout << "Union of arr1 and arr2 using set is  " << endl;
  for (auto & val: Union)
    cout << val << " ";
  
  vector < int > res = FindUnion_using_map(arr1, arr2, n, m);
  cout << "\nUnion of arr1 and arr2 using map is " << endl;
  for (auto & val: res)
    cout << val << " ";
  return 0;
}


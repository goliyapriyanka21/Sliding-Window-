#include<iostream>
//#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr={2, 1, 5, 1, 3, 2};
    int k =3;//window ki size
    int n = arr.size();

    int windowSum = 0;
    int maxSum = 0;
// phle window ka sum
    for(int i =0;i<k;i++){
        windowSum +=arr[i];
    }
    maxSum = windowSum;
//k se start hokar n tak vali windows ka sum 
    for(int i =k;i<n;i++){
        windowSum = windowSum+arr[i]-arr[i-k];
        maxSum = max(maxSum,windowSum);
    }

    cout<<maxSum;



}
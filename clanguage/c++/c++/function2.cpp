#include<iostream>
#include<bits/stdc++.h>
#include<math.h>
using namespace std;
int max(int a, int b)
{
    if (a>b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    int n,i;
    cout<<"enter the first number ";
    cin>>n;
    cout<<"enter the second number";
    cin>>i;
  int x=  max(i,n);
  cout<<"greater number "<<x;
    return 0;
}
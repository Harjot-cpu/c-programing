#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int sum(int a, int b){
    int c= a+b;
    return c;
}
int main(){
    int a,b;
    cout<<"enter the num";
    cin>> a;
    cout<<"\nenter the second number";
    cin>>b; 
    int res = sum(a,b);
    cout<<"\nsum of two number is "<<res;

    return 0;
}
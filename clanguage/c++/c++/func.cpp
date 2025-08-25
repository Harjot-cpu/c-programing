#include<iostream>
#include<bits/stdc++.h>
using namespace std ;
//function = code which do something for you
// modularise codes
// void == no return
// return == return some values
// the value given to the function is just the copy of the original
void dosomething(string &h)
//if you remove & the original value of input will not change
{
    h[0] = 't';
    cout << h << endl;
}
int main(){
    string  h;
cout<<"enter the first string";
cin>>h;
dosomething(h);
cout<<h<<endl;
    return 0;
}

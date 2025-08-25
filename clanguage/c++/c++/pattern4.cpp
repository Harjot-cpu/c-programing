#include<bits/stdc++.h>
using namespace std;
void pattern4(int n){

for(int i=0;i<=n;i++)
{
    for(int j=0;j<=n-1-i;j++){
        //space
        cout<<"  ";
    }//star
    for(int j=0 ;j<2*i+1;j++ ){
        cout<<"*";
    }for (int j=0;j<=n-i-1;j++){
        cout<<"  ";
    }
    cout<< endl;
}}
void pattern5(int n){
    for (int i=0;i<=n;i++){
        for (int j=0;j<i;j++){
            cout<<"  ";
        } 
    for (int j=0;j<=2*n-(2*i+1);j++){cout<<"*";

    }for (int j=0;j<i;j++){
        cout<<"  ";
    }
    cout<<endl;
}}
void pattern1(int n)
{
    for (int i=1;i<=n;i++){
cout<<"****"<<endl;}
    }
void pattern2(int n){
    for (int i=1;i<=n;i++){
        for(int j =1;j<=i;j++)
    {
                cout<<i;
    }
cout<< endl; }


}
void pattern3(int n){
for(int i=n;i>=0;i--)
{
    for(int j=1;j<=i;j++)
    {cout<<j;
    }
    cout << endl;
}}

void pattern6(int n)
{for(int i=0;i<n;i++){
    cout<<"*";
for(int j=0;j<i;j++){
    cout<<"*";
}  
cout<< endl;
}
for (int i=0;i<n;i++){
    cout<<"*";
    for (int j=n-i;j>0;j--){
        cout<<"*";
    }
    cout<<endl;
}
}
void pattern7(int n){
    for (int i=0;i<=2*n-1;i++){
        int stars =i;
        if (i>n) stars = 2*n-i;
        for (int j=0;j<=stars;j++){
            cout<<"*";
        }cout<< endl;
    }
}
void pattern8(int n){int h=1;
    for (int i=0;i<n;i++){
    
if (i%2==0)h==1;
else h==0;
for(int j=0;j<i;j++){
cout<<h;
h=1-h;
        }
cout<<endl;
        }
    }
void pattern9(int n){
    int soace = 2*(n-1);
    for (int i=1;i<=n;i++){
         for(int j=1;j<i+1;j++){
            cout<<j;
        }for (int j=0;j<=soace;j++){
cout<<"  ";
        }for(int j=i;j>0;j--){
            cout<<j;
    } 
    cout<< endl;
    soace = soace-2;
}}
void pattern10(int n){
    int h=1;
    for (int i=1;i<=5;i++){
        for (int j=1;j<=i;j++){
            cout<<h <<" ";
        h= h+1;
        }
    cout<< endl;}

    }
int main()
{pattern10(5);
    return 0;
}

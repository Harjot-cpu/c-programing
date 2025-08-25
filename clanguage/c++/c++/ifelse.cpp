#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int n;
    cout<<"enter the age";
    cin>>n;
   if (n>=18)
   {
    cout<<"adult";

   }
   else if (n>=0 && n<18){
    cout<<"child";
   }
   return 0;

}

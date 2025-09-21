// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
   float cp,sp;
   cout<<"enter the cost price of 1 dozen banana  : "<<endl;
   cin>>cp;
   cp=cp/12.0;
   cout<<"enter the selling price of 1 dozen banana: "<<endl;
   cin>>sp;
   sp=sp/12.0;
   if(cp>sp){
       cout<<"loss in selling 25 bananas: "<<(cp-sp)*25;
   }
   else{
       cout<<"profit in selling 25 bananas: "<<(sp-cp)*25;
   }

    return 0;
}
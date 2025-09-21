#include <iostream>
using namespace std;

int main() {
   char ch1;
   cout<<"enter first character: ";
   cin>>ch1;
   char ch2;
   cout<<"enter second character: ";
   cin>>ch2;
   char ch3;
   cout<<"enter third character: ";
   cin>>ch3;
   
   cout<<"ASCII code of character are: "<<endl;
   cout<<ch1<<": "<<int(ch1)<<endl;
   cout<<ch2<<": "<<int(ch2)<<endl;
   cout<<ch3<<": "<<int(ch3)<<endl;
    
    return 0;
}
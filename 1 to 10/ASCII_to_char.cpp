#include <iostream>
using namespace std;

int main() {
   int num;
   cout<<"enter ASCII number: ";
   cin>>num;
   if(num>=0 && num<=256)
   cout<<"character of this ASCII code is: "<<char(num);
    else{
        cout<<"wrong ASCII code.";
    }
    return 0;
}
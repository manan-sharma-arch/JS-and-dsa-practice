#include<iostream>
using namespace std;

// int main(){
//     int a=10;
//     int &ref=a;
//     cout<<a<<endl;
//     cout<<&ref<<endl;
//     cout<<ref<<endl;
// }



void callByValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

int mian(){
    int a=20,b=10;
    callByValue(a,b);
    cout<<"for call by value"<<a<<" "<<b<<endl;

}
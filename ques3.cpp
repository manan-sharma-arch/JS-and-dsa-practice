#include <iostream>
using namespace std;

void area(int l){
    cout<<"area of sqaure is:"<<l*l<<endl;
}

void area(int l, int b){
    cout<<"area of rectangle:"<<l*b<<endl;
}
void simpleIntrest(int p, float t, float r=30){
    float sim=(p*r*t)/100;
    cout<<"simple intrest is:"<<" "<<sim;
}
int main()
{
    int l;
    cin>>l;
    area(l);
    area(3,4);
    simpleIntrest(30000, 40);

    return 0;
}
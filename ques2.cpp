//ques 2 of practice questions of cpp lab, dated:3/9/26

#include <iostream>
using namespace std;

//private me salary name and employee id
//input and display class ke andar honge

class employee{
    int empID;
    string name;
    float salary;
public:
    void input(int empID,string name, float salary);
    void display();

};
void employee::input(int id,string n, float sal){
    empID=id;
    name=n;
    salary=sal;
}

void employee::display(){
    cout<<"employee id:"<<empID<<endl;
    cout<<"employee name:"<<name<<endl;
    cout<<"employee salary:"<<salary<<endl;
}

int main()
{
    employee e1;
    e1.input(107,"manan",50000);
    e1.display();
    return 0;
}
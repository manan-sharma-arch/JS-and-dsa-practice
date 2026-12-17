//not test but practice question of oops dated 3/9/2026
#include <iostream>
using namespace std;



class student{
public:
    int roll;
    string name;
    float marks;

    void details_inp(){
        cout<<"enter roll\n";
        cin>>roll;
        cout<<"enter name\n";
        cin>>name;
        cout<<"marks\n";
        cin>>marks;
    }
    void show_details(){
        cout<<"name of student:"<<name<<endl;
        cout<<"roll no of student:"<<roll<<endl;
        cout<<"marks of students:"<<marks<<endl;
    }
};
int main()
{
    student s1;
    s1.details_inp();
    s1.show_details();
    return 0;
}
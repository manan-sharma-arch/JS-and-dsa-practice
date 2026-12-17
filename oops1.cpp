#include <iostream>
#include <string>
using namespace std;


class student{
    //propeties or attributes
    private:
    float marks;
    
    public: 
    string name; //name dept roll marks are objects
    string dept;
    int roll;


    //constructor 
    //non parameterized
    student(){
        cout<<"hi i am constructor\n";

    }
    //parameterized
    // student(string n, string d, int r, float m){
    //     name =n;
    //     dept=d;
    //     roll=r;
    //     marks=m;
    //ARGUMENT PASS KAR DETE HA BAS

        
   
    
    //this function ka use ha ki hum object ki properties dikhaye 
    student(string name, string dept, int roll, float marks){
        this->name = name; //left wala object ki prop and right wala func parameter 
        this->dept=dept;
        this->roll=roll;
        this->marks=marks;
    }
    
    
    //methods(member functions)
    void changedept(string newdept){
        dept=newdept;
    }
    

};

//for data hiding (encasulation example)
class account{
    private:
        double balance;
        string password; //data hiding


    public:
        string accountId;
        string username;


};











int main(){
     
    student s; //object s1 is created , constructor is called
    // to access methods we use . function
    s.name ="manan";
    s.dept="aiml";
    s.roll=107;
    cout<<s.name<<endl;
    cout<<s.roll<<endl;

    student s2(s);
    

    // //for paramterized constructor
    // student s1("manan","cse",107,8.3);
    // cout<<s1.name<<endl;
    

}

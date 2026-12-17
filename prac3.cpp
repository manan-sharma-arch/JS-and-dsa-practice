//14 sep code
#include <iostream>
using namespace std;

class library{
public:
    int count;
    library(){
        cout<<"hi i am constructor (✿◡‿◡)";
        count++;
    }


};


int main()
{
    library lib;
    const library lib1;
    

    
    return 0;
}
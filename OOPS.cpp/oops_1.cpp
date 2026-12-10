//wap using class and object as a sample program.
#include <iostream>
using namespace std;

class original 
//class name is 'original'.
// class is a user-defined data type.
{
    public: int x, y ;
    // variable declaration.
    // here, x and y are data members which belong to object.
    void sum (int  x,int y) 
    //here, x and y are formal parameters which are different from data members.
    // sum() is the member function of the class that takes two integers.
    {
        //function body.
    int c;
    c=x+y;
    cout<<c<<endl;

}

}; //end of class.

int main()
{
    original obj1; //obj1 is the object of the class (original). 
    // it allocates memory for data members x and y.
    obj1.sum(5,3); // function calling of sum() function via object.
    // 5 and 3 are actual parameters.
    // values are passed to formal parameters.
    return 0;
}       
  
 

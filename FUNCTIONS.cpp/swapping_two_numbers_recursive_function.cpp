//wap to swap two numbers using recursive function.
#include <iostream>
using namespace std;

void swap(int &a , int &b , int count) //function definition
//here , swap() is a recursive function.
//a , b and count are formal parameters.
//here, '&' means reference so, a and b do not store copies of x and y.
//they acts as aliases(another name) for x and y in main() function.
//a and b are reference variables so, any changes in a and b directly modifies the original variables x and y.
//count controls recursion depth.

             //logic block.
{
    if(count==0) //base case.
    //swap happens only at the base case.
    //swapping occurs at the base case after recursive calls.
    //when count becomes 0, base case is reached in which the values of two variables are swapped using a temporary variable.
    //then, the swapped values are reflected in main() function. 
  {
    int temp;
    temp=a;
    a=b;
    b=temp;

    return;
  }

    swap(a , b , count-1); //recursive call.
    //decreases count by 1.
   //moves the program toward base case.
}

int main() //execution of program.
//function calling.
{
    int x , y; //actual parameters.
    cout<<"Enter two numbers: ";
    cin>>x>>y;

    swap(x, y, 1); //function call.
    cout<<"After swapping: "<<endl; //prints swapped values of x and y.
    cout<<"X: "<<x<<endl;
    cout<<"Y: "<<y;

    return 0;
}
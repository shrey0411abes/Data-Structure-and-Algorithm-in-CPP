//wap to design a calculator performing arithmetic operations using switch-case statement.
#include <iostream>
using namespace std;
int main()
{
    float a,b; //stores two operands(numbers).
    float result; //stores the result after operation.
    cout<<"Enter two operands(numbers): ";
    cin>>a>>b;

    char op; //stores the operator.
    cout<<"Enter an operator: ";
    cin>>op;

    switch(op) //checks the value of 'op' and executes the matching case.
    {
        case '+': //if op is '+' , code inside case '+' executes.
        //after execution , 'break' stops execution and exists the switch.
        //thereafter, control goes to the statement after the switch.
        result=a+b;
        cout<<"Result: "<<result;
        break; //break statement is used to terminate the execution of current case in a switch statement and exit the switch block.
        //this prevents the execution of the next cases.
        //if 'break' is removed, execution will continue into the next cases which is known as 'fall-through'. 

        case '-':
        result=a-b;
        cout<<"Result: "<<result;
        break;

        case '*':
        result=a*b;
        cout<<"Result: "<<result;
        break;

        case '/':
        if(b!=0) //checks division by 0.
                 //performs division only when b is not 0.
        {
        result=a/b;
        cout<<"Result: "<<result;
        }

        else
        cout<<"Division by 0 is not posssible: ";

        break;

        default: //executes when an invalid operator is entered.
        cout<<"Invalid operator entered";

    }

    return 0;
}  
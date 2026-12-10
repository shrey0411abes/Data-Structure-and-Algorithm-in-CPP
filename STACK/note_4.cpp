//implementation of stack using array in which user have to enter the choice of operation to be performed on stack using switch case.
#include <bits/stdc++.h>
#define MAXSIZE  50 // here, it is a macro which is used to define the maximum size of stack , macro has been defined using #define preprocessor directive 
                    // it is a constant value which cannot be changed during the execution of program.
using namespace std;

int mystack[MAXSIZE]; //here, mystack is an array of size mystack whixh is used to store the elements of stack.
int top = -1;

void push()
{
if(top >= MAXSIZE-1)
   { 
       cout<<"Overflow"<<endl;
       return; // here, it is a return statement which is used to terminate the function and return to the calling function.
   }
else{
    int x;
    cin>>x;
    top = top+1;
    mystack[top] = x;
}
}

int pop()
{  
   if(top == -1) //it means that the stack is empty and there is no element to pop.
   {
       cout<<"Underflow"<<endl;
       return -1; // here , we return -1 because we don't want to terminate the program and want that the user can continue to perform the operations on stack by pushing the
                 // elements in stack and then poping them.
   }
   else{
       int x = mystack[top];
       top = top-1;
       return x;
   }
}

void display()
{ 
   for(int i = top; i >= 0; i--)
   { 
       cout << mystack[i] << " ";   
   }
   cout << endl;
}

int main()
{ 
   int choice;
   do{
       cin >> choice;
       switch(choice)
       {
          case 1 : push();
               break;
          case 2 :
          {
            int x = pop() ;
            if(x != -1)
            {
                cout<<"Deleted element: "<<x<<endl;
            }

            break;
          } 
               
          case 3 : display();
               break;
          default : cout<<"You have entered wrong choice"<<endl;
               exit(0);
       }
   }  
   while(choice <= 3);
   return 0;
}
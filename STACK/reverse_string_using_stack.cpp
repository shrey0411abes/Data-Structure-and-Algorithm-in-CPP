//wap to reverse a string using stack without using STL using array.
#include <bits/stdc++.h>
using namespace std;

const int MAX = 100; //declaration of maximum size of stack
char mystack[MAX]; //declaration of stack as an array that store characters.
int top = -1;

void push(char x) //function to push an element into stack
{
    if(top < MAX - 1) 
    {
        top++;
        mystack[top] = x;
    }
}

void reverse(char str[]) //function to reverse the string using stack. //here, char str[] is the string that we want to reverse.
{
   int i = 0; //index for the input string
   while(str[i] != '\0') //loop until the end of the string is reached. here, '\0' is the null character that indicates the end of the string.
   {
    push(str[i]);  //push each character of the string into the stack
    i++;
   }
}

void pop() //function to pop an element from the stack and print it. This function will print the reversed string.
{
    while(top != -1)
    {
        char x = mystack[top];
        cout<<x;
        top = top -1;
    }
}

int main()
{
    char str[MAX];
    cout<<"Enter a string: ";

    cin.getline(str, MAX);
    reverse(str);

    cout<<"Reversed string: ";
    pop();

    return 0;

}



//reverse of a string
//palindrome
//binary to decimal
//decimal to binary
//infix to postfix
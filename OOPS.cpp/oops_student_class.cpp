#include <iostream>
using namespace std;

class Student //contains roll and name as data members.
{ 
int roll;
char name[50];

public :

    void getdata() //takes input.
    {
        cout<<"Enter Name and Roll Number:";
        cin>>name>>roll;
    }

    void display() //prints student details.
    {
        cout<<"Name: "<<name<<" Roll Number: "<<roll<<endl;
        
    }
};
    int main()
    {
        Student s[10]; //s[10] is the object of class 'Student' .
        //all functions of 'Student' class is inherited in s[10] object.

        for(int i=0;i<10;i++)
        s[i].getdata(); //getdata() function calling.

        cout<<"Student Details:"<<endl;

        for(int i=0;i<10;i++)
        s[i].display(); //display() function calling.

        return 0; 
    }      
         
//wap to store the marks of 5 subjects in an array , calculate sum and average of marks and stores the results using a vector and finally display the results.
#include <iostream>
#include <vector> //vector and vector functions are defined in <vector> header.
using namespace std;

void findResult(int); //function declaration.
void findResult(int a[]) //function definition.
//here, a[] is the formal parameter.
//this function receives the array of marks.
//and compute total sum and average of marks.
{
    int sum=0; //stores the sum of marks.
    for(int i=0 ; i<5 ; i++) //loop iterates until all marks are processed.
    {
        sum=sum+a[i]; //sum acts as an accumulator variable that stores intermediate results and adds to the sum. 
    }

    float avg=(sum/5.0) ; //calculates average marks , decimal number (5.0) ensures decimal floating-point devision.

    vector<float>v; //creates an empty vector to store sum and average one by one at consecutive indices.
    v.push_back(sum); //inserts value of sum(total marks) to the vector.
    v.push_back(avg); //inserts value of average to the vector.

    cout<<"Total marks: "<<v[0]<<endl; //prints the sum stored at the 0th index of the vector.
    cout<<"Average marks: "<<v[1];     //prints the average stored at the 1st index of the vector.
}
 
                 //function calling.
int main() 
{
    int marks[5]; //creates an array to store the marks of 5 subjects.

    cout<<"Enter marks of student: ";
    for(int i=0 ; i<5 ; i++) //reads all entered marks.
    {
        cin>>marks[i]; //takes input for marks from the user.
    }
    findResult(marks); //function call.
    //here, marks is the actual parameter.
    //passes the array to the function for processing.

    return 0;
} 
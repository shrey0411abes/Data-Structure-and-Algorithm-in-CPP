//Remember : This implementation uses unsorted array.
//we assume largest priority number represents highest priority order.
#include <iostream>
using namespace std;

const int MAX = 5; //maximum capacity of arrays.
int value[MAX]; //array to store elements
int priority[MAX]; //array to store their priorities
//both arrays are stored on same index to associate elements with their priorities

int count = 0; //counts current number of active elements across both arrays together.
//Both arrays have the same number of active entries because each element has a corresponding priority at the same index.

void insert(int val , int pri)
{
    if(count == MAX )
    {
            cout<<"Queue overflow"<<endl;
            return ;
    }

    value[count] = val ;
    priority[count] = pri;
    count ++ ;
} 

int deleteHighestpriority()
{
    if(count == 0)
    {
        cout<<"Queue underflow"<<endl;
        return -1 ; //Here, -1 is a sentinel value indicating that deletion failed.
    }

    //priority element search algorithm.
    int highest = 0 ; //index of the element with the hghest priority during deletion.
    
    //Use a for loop: We must inspect every stored element, not just compare adjacent priorities.
    for(int i=1 ; i < count ; i++ ) //Why start at i = 1? 
    //We already assume index 0 is the current highest-priority element, so we only need to examine the remaining elements.
    {
        if(priority[i] > priority[highest])
        {
            highest = i ;
        //Whenever priority[i] is greater than priority[highest], update highest to i.

        }
    } 

    int x = value[highest] ; //store the element to be deleted.
 
    for(int i = highest ; i < count-1 ; i++)
    {
        value[i] = value[i+1];
        priority[i] = priority[i+1] ;
        //We shift both arrays to left of [highest] together to preserve each element's priority.

    }

    count -- ;
    return x ;
}

//Remember the distinction:
//- Priority search: ( i < count ) because every active element must be checked.
//- Array shifting: ( i < count - 1 ) because the loop reads i + 1.

void display()
{
   for(int i = 0 ; i<count ; i++)
   {
    cout<<"Element : "<<value[i]<<" "<<"Priority : "<<priority[i]<<endl;
   }
}

int main()
{
    insert(10 , 1);
    insert(20 , 5);
    insert(30 , 2);
    insert(40 , 3);

    display();

    deleteHighestpriority();

    cout<<"After deletion"<<endl;

    display();

    return 0;
}
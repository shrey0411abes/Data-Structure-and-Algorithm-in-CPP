//wap to implement simple inheritance using oops.
#include <iostream>
using namespace std;

class car 
{
    public: int price , model_year , value; // variable declaration.
    //here, price,model_year,value are data members which belong to object of the class. 
    void input() //input() function takes input from user.
    //here, input() is a member function.
    {
    cin>>price>>model_year;
    cout<<"Price is:"<<price<<endl;
    cout<<"Model_year is:"<<model_year<<endl;
    }
    int cost() //cost() function returns the calculated value of car according to model year and price of the car.
    //here, cost() is also a member function.
    {
        if(model_year<=2022)
        return value=price*300;
        else 
        return value=price*600;
    }    //function body.
};
 
int main()
{
    car obj2;  
    obj2.input(); //input() function calling.
   cout<<"Cost is:"<<obj2.cost(); //cost() function calling and printing its return value of car via object obj2 .
    return 0;  
}                 
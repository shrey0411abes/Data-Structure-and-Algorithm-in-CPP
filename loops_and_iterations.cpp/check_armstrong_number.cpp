//wap to check whether the number is armstrong or not.
#include <iostream>
#include <cmath> //pow() function is defined in <cmath> header.
using namespace std;
int main()
{
    int num;  //stores the original number.
    int temp; //stores a copy of original number.
    int r;    //stores each digit.
    double sum=0; //accumalator variable that stores the intermediate sum values and then final sum of powered digits.
    int digits=0; //count number of digits.

    cout<<"Enter the number: ";
    cin>>num;

    temp=num; //assigns value to temp as for temporary use.

    while(temp!=0) //each loop removes 1 digit.
    { 
        digits++; //digits increment by 1 on each digit count.
                 //finally, digits stores total number of digits .
        temp=temp/10; //removes last digit from the number each time the loop runs.
    }

    temp=num;  //restores original value to temp for further use.

    while(num!=0) 
    {
        r=num%10; //extracts and stores the last digit of number each time the loop runs.
        sum=sum+pow(r,digits); // raises power to digits(count of digits) to each digit of the number.
                              //add each powered digit to sum.
        num=num/10; //revomes last digit of number.
    }

    if(sum==temp) //matches the total sum of powered digits to original number.
    cout<<"Entered number is a armstrong number";
    else
    cout<<"Entered number is not a armstrong number";

    return 0;  
}

//code without using pow() function.
// wap to check whether a number is n-digit Armstrong or not (without pow)
// #include <iostream>
// using namespace std;

// int main()
// {
//     int num, temp, r;
//     int sum = 0, digits = 0;

//     cout << "Enter the number: ";
//     cin >> num;

//     temp = num;

//     // count number of digits
//     while (temp != 0)
//     {
//         digits++;
//         temp = temp / 10;
//     }

//     temp = num;

//     // calculate Armstrong sum
//     while (num != 0)
//     {
//         r = num % 10;

//         int power = 1;
//         for (int i = 1; i <= digits; i++)
//         {
//             power = power * r;   // r raised to digits
//         }

//         sum = sum + power;
//         num = num / 10;
//     }

//     if (sum == temp)
//         cout << "Entered number is an Armstrong number";
//     else
//         cout << "Entered number is not an Armstrong number";

//     return 0;
// }

//implementation of stack using linked list (using struct) in which user have to enter the choice of operation to be performed on stack using switch case.
#include <bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node* next;

    node(int d)
    {
        data = d;
        next = nullptr;
    }


};

struct mystack
{
    node* head;
    int sz;

    mystack()
    {
        head = nullptr;
        sz = 0;
    }

    void push(int x)
    {
        node* temp = new node(x);
        temp->next = head;
        head = temp;
        sz++;
    }

    int pop()
    {
        if(head == nullptr)
        {
            cout<<"Underflow"<<endl;
            return INT_MAX;
        }
        else
        {
            int result = head->data;
            node* temp = head;
            head = head->next;

            delete(temp);
            sz--;
            return result;
        }
    }

    void display()
    {
        node* temp = head;
        while(temp != nullptr)
        {
            cout<< temp->data <<endl;
            temp = temp->next;
        }
    }
};

int main()
{
    mystack s;
    int choice;
    do{
        cin >> choice;
        switch(choice)
        {
            case 1 :
            {
                int x;
                cin>>x;
                s.push(x);
                break;
            }
            case 2 :
            {
                int x = s.pop();
                if(x != INT_MAX)
                {
                    cout<<"Deleted element: "<<x<<endl;
                }
                break;
            }
            case 3 :
            {
                s.display();
                break;
            }

            default: cout<<"You have enetered worng choice"<<endl;
                exit(0);
        }

    }   while(choice <= 3);

    return 0;
}







// void push()
// {
//     int val;
//     cin>>val;

//     node* temp = new node(val);

//     if(head == nullptr)
//     {
//         temp->data = val;
//         temp->next = head;
//         head = temp;
//     }
//     else
//     {
//         temp->data = val;
//         temp->next = head;
//         head = temp;
//     }
// }
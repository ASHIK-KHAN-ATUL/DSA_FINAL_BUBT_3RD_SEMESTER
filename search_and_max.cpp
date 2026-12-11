#include<iostream>
#include<stdlib.h>
using namespace std;

struct node
{
    int data;
    struct node*next;
};

int main()
{
    int i,j,value,n, item, flag = 0;

    struct node*head = NULL, *current, *newnode, *temp;

    cout<<"Enter no of node : ";
    cin>> n;

    for(i =0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        cout<<"Enter the node : ";
        cin>>value;
        newnode->data = value;

        if(head == NULL)
        {
            head = newnode;
            current = newnode;
        }
        else
        {
            current->next = newnode;
            current = newnode;
        }

    }
    current->next = NULL;
    cout<<"The Link-list : ";
    temp = head;

    while(temp != NULL)
    {
        cout<< temp->data<<"->";
        temp = temp->next;
    }
    cout<<" NULL";


    cout<<"\nEnter The number You want to Search : ";
    cin>> item;

    temp = head;
    while( temp != NULL)
    {
        if(temp->data == item)
        {
            flag = 1;
            break;
        }
        temp = temp->next;
    }

    if(flag == 1)
    {
        cout<< item<< " is Found";
    }
    else
    {
        cout<< item<< " is not Found"<<endl;;
    }

}



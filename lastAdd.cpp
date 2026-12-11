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
    int i,j,value,n, item;

    struct node*head = NULL, *current, *newnode, *temp;

    cout<<"Enter no of node : ";
    cin>> n;

    for(i =0; i < n; i++){
        newnode = (struct node*)malloc(sizeof(struct node));
        cout<<"Enter the node : ";
        cin>>value;
        newnode->data = value;

        if(head == NULL){
            head = newnode;
            current = newnode;
        }else{
            current->next = newnode;
            current = newnode;
        }

    }
    current->next = NULL;
    cout<<"The Link-list : ";
    temp = head;

    while(temp != NULL){
        cout<< temp->data<<"->";
        temp = temp->next;
    }
    cout<<" NULL\n";



    cout<<"\nEnter item you want to add in last place : ";
    cin>> item;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = item;

    temp = head;

    while(temp != NULL){

        if(temp->next == NULL){
            break;
        }
        temp = temp->next;
    }

    temp->next= newnode;
    newnode->next = NULL;

    cout<<"\nUpdated Link-list : ";
    temp = head;

    while(temp != NULL){
        cout<< temp->data<<"->";
        temp = temp->next;
    }
    cout<<" NULL\n";


}



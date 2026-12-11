#include<iostream>
#include<stdlib.h>
using namespace std;

struct node{
    int data;
    struct node*next;
};

int main(){
    int i, n, value, item ;
    struct node*head = NULL, *current, *newnode, *temp;

    cout<<"Enter the node number : ";
    cin>> n;

    for( i = 0; i < n; i++){
        newnode = (struct node*)malloc(sizeof(struct node));
        cout<<"Enter New node : ";
        cin>> value;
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
        cout<< temp->data <<" -> ";
        temp = temp->next;
    }
    cout<<" NULL\n";







    cout<<"\nEnter value for last place : ";
    cin>>item;

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = item;

    while(temp != NULL){
        temp = temp->next;
        
    }
        temp->next= newnode;
    newnode->next = NULL;


    cout<<"\nUpdated Link-list : ";
    temp = head;

    while(temp != NULL){
        cout<< temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<" NULL\n";

};

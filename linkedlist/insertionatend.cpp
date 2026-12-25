#include<iostream>
using namespace std;
 class node{

    public:

    int data;
    node*next;

    node(int value){
        data=value;
        next=NULL;
    }     
 };


 int main(){
    int n=5;
    int arr[]={1,2,3,4,5};

    node*head=NULL;

    for(int i=0;i<n;i++){
        if(head==NULL){
            head=new node(arr[i]);
        }


        else{
           node* temp = new node(arr[i]);
           temp->next = head;
          head = temp;  
        
        }
    }


        node*temp=new node(9);
        node*tail=head;
        while(tail->next !=NULL){
            tail=tail->next;

        }
        

        tail->next=temp;



           node* current = head;

    while(current != NULL) {
        cout << current->data << " ";
        current = current->next;
    }

    return 0;
    }
 
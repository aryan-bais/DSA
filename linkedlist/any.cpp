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

  int position=4;

  node*temp=head;

  for(int i=1;i<position-1;i++){
    temp=temp->next;
  };

  node*temp2=new node(45);

  temp2->next=temp->next;

  temp->next=temp2;

  node* current = head;

    while(current != NULL) {
        cout << current->data << " ";
        current = current->next;
    }




}
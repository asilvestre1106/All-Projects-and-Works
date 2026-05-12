#include <iostream>
using namespace std;

struct node{
    int data;
    node* next;

};

typedef node* nodePTR;

void addHead(nodePTR& head, int newData){
    nodePTR newPtr;     //declare the struct node
    newPtr = new node;  //create the node
    newPtr->data = newData;     //assign the data in the struct with a value
    newPtr->next = head;        //point the next item of the node to whichever head was pointing at
    head = newPtr;      //point the head node to the new node
}

void deleteHead(nodePTR& head){
    nodePTR p;      //declare the struct node
    p = head;       //point it to the head; start of the list
    head = head->next;      //the head is now pointing at the next item in the list
    delete p;      //delete p since p = head;
}

void displayList(nodePTR& head){
    nodePTR p = head;   //initialize p to the start of the list
    while(p!=NULL){     // while the value of p is not NULL
        cout << p->data << " ";        //print out the data
        p = p->next;    //p is equal to the next item, if NULL the loop will end
    }
    cout << endl;
}


int main(){
    nodePTR head;

    addHead(head, 5);
    addHead(head, 4);
    addHead(head, 3);
    addHead(head, 2);
    addHead(head, 1);
    displayList(head);
    deleteHead(head);
    displayList(head);

    delete head;
    
return 0;
}
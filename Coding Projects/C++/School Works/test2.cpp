#include <iostream>
using namespace std;

struct node{
  int data;
  node* next;
};

typedef node* nodePTR;

void addHead(nodePTR& head, int newData){
    nodePTR newPtr;
    newPtr = new node;
    newPtr->data = newData;
    newPtr->next = head;
    head = newPtr;
}

void deleteHead(nodePTR& head){
    nodePTR p;
    p = head;
    head = head->next;
    delete p;
}

void displayList(nodePTR& head){
    nodePTR p = head;
    while(p!=NULL){
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

int main() {
    nodePTR head;
    
    addHead(head,100); displayList(head);
    addHead(head,300); displayList(head);
    addHead(head,500); displayList(head);
    addHead(head,400); displayList(head);
    deleteHead(head); displayList(head);
    deleteHead(head); displayList(head);
    
    delete head;
    return 0;
}


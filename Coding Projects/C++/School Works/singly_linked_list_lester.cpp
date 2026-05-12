// Code owned by Lester Ojeñar
#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
};

struct Node* head = NULL;

void insertBack(int num) {
    Node* newNode = new Node();
    newNode->value = num;
    newNode->next = NULL;

    if(head == NULL)
        head = newNode;
    else {
        Node* tempNode = head;
        
        while(tempNode->next != NULL)
            tempNode = tempNode->next;

        tempNode->next = newNode;
    }
}

void insertFront(int num) {
    Node* newNode = new Node();
    newNode->value = num;
    newNode->next = head;
    head = newNode;
}

void printList() {
    Node* temp = head;

    while(temp != NULL) {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {

    insertBack(1);
    insertBack(2);
    insertBack(3);
    insertBack(4);
    insertFront(5);
    insertBack(7);

    printList();

    return 0;
}
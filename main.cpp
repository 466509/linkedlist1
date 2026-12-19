#include <iostream>
#include "node.h"
#include "student.h"

using namespace std;

void add(Node*& head, Student* newStudent);
void print(Node* head);

int main () {
  Node* head = NULL; //start with an empty list (head points to NULL)
  
  //create students
  Student student1("Stacie Ganguly", 463266, 5.0);
  Student student2("Jintong Fang", 466328, 4.0);
  Student student3("Hailie Chun", 527141, 4.0);
  
  //add the students and print the lust to see if head is set
  add(head, &student1);
  print(head);
  add(head, &student2);
  print(head);
  add(head, &student3);
  print(head);
  
  //go through the list and delete each node
  Node* current = head;
  while (current != NULL) {
    Node* nextNode = current->getNext();
    delete current;
    current = nextNode;
  }
  head = NULL; //reset head
  return 0;
}

//appends a new node to the end of the linked list
void add(Node*& head, Student* newStudent) {
  Node* newNode = new Node(newStudent); //make a new node with next initialized to NULL
  
  //if the list is empty, this new node becomes the head
  if (head == NULL) {
    head = newNode;
  } else {
    //otherwise, go to the last node whose next pointer is NULL
    Node* current = head;
    while (current->getNext() != NULL) {
      current = current->getNext();
    }
    current->setNext(newNode); //link the last node to the new node
  }
}

//prints all student names in the list from head to the end
void print(Node* head) {
  cout << "List: ";
  for (Node* current = head; current!=NULL; current = current->getNext()) {
    cout << current->getStudent()->getName() << ", ";
  }
  cout << endl;
}

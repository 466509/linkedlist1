#include <iostream>
#include "node.h"
#include "student.h"

using namespace std;

void add(Node*& head, Student* newStudent);
void print(Node* head);

int main () {
  Node* head = NULL;
  Student student1("Stacie Ganguly", 463266, 5.0);
  Student student2("Jintong Fang", 466328, 4.0);
  Student student3("Hailie Chun", 527141, 4.0);
  add(head, &student1);
  print(head);
  add(head, &student2);
  print(head);
  add(head, &student3);
  print(head);

  Node* current = head;
  while (current != NULL) {
    Node* nextNode = current->getNext();
    delete current;
    current = nextNode;
  }
  head = NULL;
  return 0;
}

void add(Node*& head, Student* newStudent) {
  Node* newNode = new Node(newStudent);
  if (head == NULL) {
    head = newNode;
  } else {
    Node* current = head;
    while (current->getNext() != NULL) {
      current = current->getNext();
    }
    current->setNext(newNode);
  }
}

void print(Node* head) {
  cout << "List: ";
  for (Node* current = head; current!=NULL; current = current->getNext()) {
    cout << current->getStudent()->getName() << ", ";
  }
  cout << endl;
}

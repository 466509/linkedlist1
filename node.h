#ifndef NODE_H
#define NODE_H

#include <iostream>
using namespace std;

//declare Student so Node can have a student pointer
class Student;

//a single node
class Node{
 private:
  Node* next; //pointer to next node in the list
  Student* student; //pointer to the student in this node
 public:
  Node(Student* newStudent); //creates node to the given student
  ~Node(); //destructor that clears the node's pointers
  Node* getNext(); //gives pointer to the next node in the list or NULL if at the end
  Student* getStudent(); //gives pointer to the student in this node
  void setNext(Node* nextNode); //sets the next pointer
};

#endif

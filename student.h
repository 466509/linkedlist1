#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
using namespace std;

//a single student
class Student{
 private:
  char name[50];
  int id;
  float gpa;
 public:
  Student(const char* name, int id, float gpa); //creates a student with name, id, and gpa
  const char* getName() const; //returns the student's name
  int getId() const; //returns the student's id
  float getGpa() const; //returns the student's gpa
};

#endif

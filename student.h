#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
using namespace std;

class Student{
 private:
  char name[50];
  int id;
  float gpa;
 public:
  Student(const char* name, int id, float gpa);
  const char* getName() const;
  int getId() const;
  float getGpa() const;
};

#endif

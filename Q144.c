/* Write a function that accepts a structure as parameter and prints its members. */
#include <stdio.h>
struct Student{char name[100];int roll,marks;};
void show(struct Student s){printf("Name: %s | Roll: %d | Marks: %d\n",s.name,s.roll,s.marks);}
int main(){struct Student s;scanf("%s %d %d",s.name,&s.roll,&s.marks);show(s);return 0;}

/* Find and print the student with the highest marks. */
#include <stdio.h>
struct Student{char name[100];int roll,marks;};
int main(){int n,top=0;scanf("%d",&n);struct Student s[n];for(int i=0;i<n;i++){scanf("%s %d %d",s[i].name,&s[i].roll,&s[i].marks);if(s[i].marks>s[top].marks)top=i;}printf("Topper: %s (Marks: %d)\n",s[top].name,s[top].marks);return 0;}

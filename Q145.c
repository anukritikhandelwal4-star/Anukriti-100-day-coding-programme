/* Return a structure containing top student details from a function. */
#include <stdio.h>
struct Student{char name[100];int roll,marks;};
struct Student getTop(struct Student s[],int n){int t=0;for(int i=1;i<n;i++)if(s[i].marks>s[t].marks)t=i;return s[t];}
int main(){int n;scanf("%d",&n);struct Student s[n];for(int i=0;i<n;i++)scanf("%s %d %d",s[i].name,&s[i].roll,&s[i].marks);struct Student top=getTop(s,n);printf("Top Student: %s (Roll: %d, Marks: %d)\n",top.name,top.roll,top.marks);return 0;}

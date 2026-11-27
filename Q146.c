/* Create Employee structure with nested Date structure for joining date and print details. */
#include <stdio.h>
struct Date{int d,m,y;};
struct Emp{char name[100];int id;struct Date j;};
int main(){struct Emp e;scanf("%s %d %d %d %d",e.name,&e.id,&e.j.d,&e.j.m,&e.j.y);printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",e.name,e.id,e.j.d,e.j.m,e.j.y);return 0;}

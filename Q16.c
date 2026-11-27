/* Write a program to input three numbers and find the largest among them using if-else. */
#include <stdio.h>
int main(){int a,b,c;scanf("%d %d %d",&a,&b,&c);int m=a>b?(a>c?a:c):(b>c?b:c);printf("Largest is %d\n",m);return 0;}

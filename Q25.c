/* Write a program to implement a basic calculator using switch-case for +, -, *, /, %. */
#include <stdio.h>
int main(){int a,b;char o;scanf("%d %d %c",&a,&b,&o);if(o==43)printf("%d\n",a+b);else if(o==45)printf("%d\n",a-b);else if(o==42)printf("%d\n",a*b);else if(o==47&&b)printf("%d\n",a/b);else if(o==37&&b)printf("%d\n",a%b);return 0;}

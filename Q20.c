/* Write a program to display the day of the week based on a number (1-7) using switch-case. */
#include <stdio.h>
int main(){int d;scanf("%d",&d);const char*w[]={"","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};if(d>=1&&d<=7)printf("%s\n",w[d]);return 0;}

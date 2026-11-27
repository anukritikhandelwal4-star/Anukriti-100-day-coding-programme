/* Write a program to input a year and check whether it is a leap year or not using conditional statements. */
#include <stdio.h>
int main(){int y;scanf("%d",&y);printf(((y%4==0&&y%100!=0)||y%400==0)?"Leap year\n":"Not a leap year\n");return 0;}

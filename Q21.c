/* Write a program to display the month name and number of days using switch-case for a given month number. */
#include <stdio.h>
int main(){int m;scanf("%d",&m);const char*mn[]={"","January, 31 days","February, 28 days","March, 31 days","April, 30 days","May, 31 days","June, 30 days","July, 31 days","August, 31 days","September, 30 days","October, 31 days","November, 30 days","December, 31 days"};if(m>=1&&m<=12)printf("%s\n",mn[m]);return 0;}

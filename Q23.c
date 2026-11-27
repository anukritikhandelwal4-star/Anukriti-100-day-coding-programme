/* Write a program to calculate library fine based on late days. */
#include <stdio.h>
int main(){int d;scanf("%d",&d);if(d<=5)printf("Fine Rs %d\n",d*2);else if(d<=10)printf("Fine Rs %d\n",10+(d-5)*4);else if(d<=30)printf("Fine Rs %d\n",30+(d-10)*6);else printf("Membership Cancelled\n");return 0;}

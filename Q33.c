/* Write a program to check if a number is an Armstrong number. */
#include <stdio.h>
#include <math.h>
int main(){int n,o,d=0,s=0;scanf("%d",&n);o=n;for(int t=n;t;t/=10)d++;for(int t=n;t;t/=10)s+=pow(t%10,d);printf(o==s?"Armstrong\n":"Not Armstrong\n");return 0;}

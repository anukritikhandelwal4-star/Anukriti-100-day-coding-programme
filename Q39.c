/* Write a program to find the product of odd digits of a number. */
#include <stdio.h>
int main(){int n,p=1;scanf("%d",&n);while(n){int d=n%10;if(d%2)p*=d;n/=10;}printf("%d\n",p);return 0;}

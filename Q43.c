/* Write a program to check if a number is a strong number. */
#include <stdio.h>
int main(){int n,o,s=0;scanf("%d",&n);o=n;while(n){int d=n%10,f=1;for(int i=1;i<=d;i++)f*=i;s+=f;n/=10;}printf(s==o?"Strong number\n":"Not strong number\n");return 0;}

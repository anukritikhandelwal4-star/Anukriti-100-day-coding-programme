/* Write a program to check if a number is a perfect number. */
#include <stdio.h>
int main(){int n,s=0;scanf("%d",&n);for(int i=1;i<n;i++)if(n%i==0)s+=i;printf(s==n&&n>0?"Perfect number\n":"Not perfect number\n");return 0;}

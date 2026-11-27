/* Write a program to check if a number is prime. */
#include <stdio.h>
int main(){int n,p=1;scanf("%d",&n);if(n<=1)p=0;for(int i=2;i*i<=n;i++)if(n%i==0)p=0;printf(p?"Prime\n":"Not prime\n");return 0;}

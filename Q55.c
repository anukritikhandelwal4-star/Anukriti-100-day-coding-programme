/* Write a program to print all the prime numbers from 1 to n. */
#include <stdio.h>
int main(){int n,f=1;scanf("%d",&n);for(int i=2;i<=n;i++){int p=1;for(int j=2;j*j<=i;j++)if(i%j==0)p=0;if(p){printf("%s%d",f?"":" ",i);f=0;}}printf("\n");return 0;}

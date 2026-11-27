/* Write a program to take a number as input and print its equivalent binary representation. */
#include <stdio.h>
int main(){int n,b[32],i=0;scanf("%d",&n);if(!n){printf("0\n");return 0;}while(n){b[i++]=n%2;n/=2;}while(i--)printf("%d",b[i]);printf("\n");return 0;}

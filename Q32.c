/* Write a program to check if a number is a palindrome. */
#include <stdio.h>
int main(){int n,o,r=0;scanf("%d",&n);o=n;while(n){r=r*10+n%10;n/=10;}printf(o==r?"Palindrome\n":"Not palindrome\n");return 0;}

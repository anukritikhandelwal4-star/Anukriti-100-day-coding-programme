/* Write a program to swap the first and last digit of a number. */
#include <stdio.h>
#include <string.h>
int main(){char s[100];scanf("%s",s);int l=strlen(s);if(l>1){char t=s[0];s[0]=s[l-1];s[l-1]=t;}printf("%s\n",s);return 0;}

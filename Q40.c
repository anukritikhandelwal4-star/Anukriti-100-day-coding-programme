/* Write a program to find the 1s complement of a binary number and print it. */
#include <stdio.h>
int main(){char s[256];scanf("%s",s);for(int i=0;s[i];i++)printf("%c",s[i]==48?49:48);printf("\n");return 0;}

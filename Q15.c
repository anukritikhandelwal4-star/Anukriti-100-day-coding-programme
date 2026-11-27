/* Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character. */
#include <stdio.h>
int main(){char c;scanf(" %c",&c);if(c>=65&&c<=90)printf("Uppercase alphabet\n");else if(c>=97&&c<=122)printf("Lowercase alphabet\n");else if(c>=48&&c<=57)printf("Digit\n");else printf("Special character\n");return 0;}

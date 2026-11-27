/* Create an enum for months and print how many days each month has. */
#include <stdio.h>
#include <string.h>
enum Month{JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};
int main(){char s[10];scanf("%s",s);if(!strcmp(s,"FEB"))printf("28 or 29 days\n");else if(!strcmp(s,"APR")||!strcmp(s,"JUN")||!strcmp(s,"SEP")||!strcmp(s,"NOV"))printf("30 days\n");else printf("31 days\n");return 0;}

/* Write a program to print diamond odd-star pattern up to 9 stars. */
#include <stdio.h>
int main(){int r[]={1,3,5,7,9,7,5,3,1};for(int i=0;i<9;i++){for(int j=0;j<r[i];j++)printf("*");printf("\n");}return 0;}

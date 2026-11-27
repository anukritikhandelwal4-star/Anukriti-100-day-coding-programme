/* Write a program to print centered diamond star pattern up to 7 stars. */
#include <stdio.h>
int main(){int r[]={1,3,5,7,5,3,1};for(int i=0;i<7;i++){for(int s=0;s<(7-r[i])/2;s++)printf(" ");for(int j=0;j<r[i];j++)printf("*");printf("\n");}return 0;}

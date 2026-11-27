/* Write a program to find profit or loss percentage given cost price and selling price. */
#include <stdio.h>
int main(){double c,s;scanf("%lf %lf",&c,&s);if(s>c)printf("Profit %g%%\n",(s-c)/c*100);else if(c>s)printf("Loss %g%%\n",(c-s)/c*100);else printf("No Profit No Loss\n");return 0;}

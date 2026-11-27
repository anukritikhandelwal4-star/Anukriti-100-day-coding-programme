/* Write a program to calculate electricity bill based on units consumed. */
#include <stdio.h>
int main(){int u;scanf("%d",&u);if(u<=100)printf("Bill: Rs %d\n",u*5);else if(u<=200)printf("Bill: Rs %d\n",500+(u-100)*7);else if(u<=300)printf("Bill: Rs %d\n",1200+(u-200)*10);else printf("Bill: Rs %d\n",2200+(u-300)*12);return 0;}

/* Write a program to calculate simple and compound interest for given principal, rate, and time. */
#include <stdio.h>
#include <math.h>
int main(){double p,r,t;scanf("%lf %lf %lf",&p,&r,&t);printf("Simple Interest=%g, Compound Interest=%.2lf\n",p*r*t/100.0,p*pow(1+r/100.0,t)-p);return 0;}

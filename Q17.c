/* Write a program to find the roots of a quadratic equation and categorize them. */
#include <stdio.h>
#include <math.h>
int main(){double a,b,c,d;scanf("%lf %lf %lf",&a,&b,&c);d=b*b-4*a*c;if(d>0)printf("Roots are real and different: %g, %g\n",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a));else if(d==0)printf("Roots are real and same: %g\n",-b/(2*a));else printf("Roots are complex\n");return 0;}

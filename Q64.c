/* Find the digit that occurs the most times in an integer number. */
#include <stdio.h>
int main(){long long n;int c[10]={0},b=0;scanf("%lld",&n);if(n<0)n=-n;while(n){c[n%10]++;n/=10;}for(int i=1;i<10;i++)if(c[i]>c[b])b=i;printf("%d\n",b);return 0;}

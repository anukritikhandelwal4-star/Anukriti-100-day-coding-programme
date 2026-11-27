/* Find the one missing number in array containing 0 to n. */
#include <stdio.h>
int main(){int n,x,s=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);s+=x;}printf("%d\n",n*(n+1)/2-s);return 0;}

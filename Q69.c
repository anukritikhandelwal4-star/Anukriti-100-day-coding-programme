/* Find the second largest element in an array. */
#include <stdio.h>
#include <limits.h>
int main(){int n,x,f=INT_MIN,s=INT_MIN;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);if(x>f){s=f;f=x;}else if(x>s&&x!=f)s=x;}printf("%d\n",s);return 0;}

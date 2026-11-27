/* Count even and odd numbers in an array. */
#include <stdio.h>
int main(){int n,x,e=0,o=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);if(x%2==0)e++;else o++;}printf("Even=%d, Odd=%d\n",e,o);return 0;}

/* Find the maximum and minimum element in an array. */
#include <stdio.h>
int main(){int n,x,mn,mx;scanf("%d %d",&n,&x);mn=mx=x;for(int i=1;i<n;i++){scanf("%d",&x);if(x>mx)mx=x;if(x<mn)mn=x;}printf("Max=%d, Min=%d\n",mx,mn);return 0;}

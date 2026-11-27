/* Rotate an array to the right by k positions. */
#include <stdio.h>
int main(){int n,k;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);k%=n;for(int i=0;i<n;i++)printf("%d%s",a[(n-k+i)%n],i==n-1?"\n":" ");return 0;}

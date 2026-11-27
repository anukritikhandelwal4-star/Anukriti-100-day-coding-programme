/* Read and print elements of a one-dimensional array. */
#include <stdio.h>
int main(){int n;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++)printf("%d%s",a[i],i==n-1?"\n":" ");return 0;}

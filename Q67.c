/* Insert an element in an array at a given position. */
#include <stdio.h>
int main(){int n,p,v;scanf("%d",&n);int a[n+1];for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d %d",&p,&v);for(int i=n;i>p;i--)a[i]=a[i-1];a[p]=v;for(int i=0;i<=n;i++)printf("%d%s",a[i],i==n?"\n":" ");return 0;}

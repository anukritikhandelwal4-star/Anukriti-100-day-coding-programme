/* Product of array except self without division. */
#include <stdio.h>
int main(){int n;scanf("%d",&n);int a[n],res[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);int p=1;for(int i=0;i<n;i++){res[i]=p;p*=a[i];}p=1;for(int i=n-1;i>=0;i--){res[i]*=p;p*=a[i];}for(int i=0;i<n;i++)printf("%d%s",res[i],i==n-1?"\n":" ");return 0;}

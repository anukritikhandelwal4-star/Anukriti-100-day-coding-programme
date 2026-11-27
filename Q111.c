/* First negative integer in each subarray of size k. */
#include <stdio.h>
int main(){int n,k;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);for(int i=0;i<=n-k;i++){int fn=0;for(int j=0;j<k;j++)if(a[i+j]<0){fn=a[i+j];break;}printf("%d%s",fn,i==n-k?"\n":" ");}return 0;}

/* Find index of smallest element >= x in a sorted array. */
#include <stdio.h>
int main(){int n,x,ans=-1;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);for(int i=0;i<n;i++)if(a[i]>=x){ans=i;break;}printf("%d\n",ans);return 0;}

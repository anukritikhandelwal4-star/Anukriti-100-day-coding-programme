/* Find two indices i and j such that nums[i] + nums[j] == target. */
#include <stdio.h>
int main(){int n,t;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&t);for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(a[i]+a[j]==t){printf("%d %d\n",i,j);return 0;}printf("-1 -1\n");return 0;}

/* Maximum sum of contiguous subarray using Kadane algorithm. */
#include <stdio.h>
int main(){int n;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);int cur=a[0],mx=a[0];for(int i=1;i<n;i++){cur=cur+a[i]>a[i]?cur+a[i]:a[i];if(cur>mx)mx=cur;}printf("%d\n",mx);return 0;}

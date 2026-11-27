/* Search in a sorted array using binary search. */
#include <stdio.h>
int main(){int n,k;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);int l=0,r=n-1;while(l<=r){int m=(l+r)/2;if(a[m]==k){printf("Found at index %d\n",m);return 0;}if(a[m]<k)l=m+1;else r=m-1;}printf("-1\n");return 0;}

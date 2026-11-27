/* Search for an element in an array using linear search. */
#include <stdio.h>
int main(){int n,k;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);for(int i=0;i<n;i++)if(a[i]==k){printf("Found at index %d\n",i);return 0;}printf("-1\n");return 0;}

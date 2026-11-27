/* Find first and last occurrence of target in a sorted array. */
#include <stdio.h>
int main(){int n,t,f=-1,l=-1;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&t);for(int i=0;i<n;i++)if(a[i]==t){if(f==-1)f=i;l=i;}printf("%d,%d\n",f,l);return 0;}

/* Find majority element appearing strictly more than n/2 times. */
#include <stdio.h>
int main(){int n,c=0,cand=0;scanf("%d",&n);int a[n];for(int i=0;i<n;i++){scanf("%d",&a[i]);if(!c)cand=a[i];c+=(a[i]==cand)?1:-1;}c=0;for(int i=0;i<n;i++)if(a[i]==cand)c++;printf("%d\n",c>n/2?cand:-1);return 0;}

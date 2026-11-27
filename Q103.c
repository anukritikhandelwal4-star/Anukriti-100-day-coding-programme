/* Find leftmost pivot index where left sum equals right sum. */
#include <stdio.h>
int main(){int n,tot=0,ls=0;scanf("%d",&n);int a[n];for(int i=0;i<n;i++){scanf("%d",&a[i]);tot+=a[i];}for(int i=0;i<n;i++){if(ls==tot-ls-a[i]){printf("%d\n",i);return 0;}ls+=a[i];}printf("-1\n");return 0;}

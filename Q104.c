/* Find pivot integer x where sum(1..x) == sum(x..n). */
#include <stdio.h>
int main(){int n;scanf("%d",&n);int tot=n*(n+1)/2;for(int x=1;x<=n;x++)if(x*(x+1)/2==tot-x*(x-1)/2){printf("%d\n",x);return 0;}printf("-1\n");return 0;}

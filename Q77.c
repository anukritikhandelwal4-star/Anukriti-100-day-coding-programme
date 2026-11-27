/* Check if the elements on the diagonal of a matrix are distinct. */
#include <stdio.h>
int main(){int r,c,ok=1;scanf("%d %d",&r,&c);int m[r][c];for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&m[i][j]);int d=r<c?r:c;for(int i=0;i<d;i++)for(int j=i+1;j<d;j++)if(m[i][i]==m[j][j])ok=0;printf(ok?"True\n":"False\n");return 0;}

/* Check if a matrix is symmetric. */
#include <stdio.h>
int main(){int r,c,ok=1;scanf("%d %d",&r,&c);int m[r][c];for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&m[i][j]);if(r!=c)ok=0;for(int i=0;i<r&&ok;i++)for(int j=0;j<c;j++)if(m[i][j]!=m[j][i])ok=0;printf(ok?"True\n":"False\n");return 0;}

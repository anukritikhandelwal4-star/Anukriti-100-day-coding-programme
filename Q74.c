/* Find the transpose of a matrix. */
#include <stdio.h>
int main(){int r,c;scanf("%d %d",&r,&c);int m[r][c];for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&m[i][j]);for(int j=0;j<c;j++){for(int i=0;i<r;i++)printf("%d%s",m[i][j],i==r-1?"":" ");printf("\n");}return 0;}

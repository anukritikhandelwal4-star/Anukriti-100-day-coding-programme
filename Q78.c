/* Find the sum of main diagonal elements for a square matrix. */
#include <stdio.h>
int main(){int r,c,s=0;scanf("%d %d",&r,&c);int m[r][c];for(int i=0;i<r;i++)for(int j=0;j<c;j++){scanf("%d",&m[i][j]);if(i==j)s+=m[i][j];}printf("%d\n",s);return 0;}

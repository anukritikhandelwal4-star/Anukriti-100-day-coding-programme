/* Find the sum of each row of a matrix and store it in an array. */
#include <stdio.h>
int main(){int r,c;scanf("%d %d",&r,&c);int m[r][c],w[r];for(int i=0;i<r;i++){w[i]=0;for(int j=0;j<c;j++){scanf("%d",&m[i][j]);w[i]+=m[i][j];}}for(int i=0;i<r;i++)printf("%d%s",w[i],i==r-1?"\n":" ");return 0;}

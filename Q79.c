/* Perform diagonal traversal of a matrix. */
#include <stdio.h>
int main(){int r,c,f=1;scanf("%d %d",&r,&c);int m[r][c];for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&m[i][j]);for(int d=0;d<r+c-1;d++){if(d%2==0){int i=d<r?d:r-1,j=d-i;while(i>=0&&j<c){printf("%s%d",f?"":" ",m[i--][j++]);f=0;}}else{int j=d<c?d:c-1,i=d-j;while(j>=0&&i<r){printf("%s%d",f?"":" ",m[i++][j--]);f=0;}}}printf("\n");return 0;}

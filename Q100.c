/* Print all sub-strings of a string. */
#include <stdio.h>
#include <string.h>
int main(){char s[256];scanf("%s",s);int n=strlen(s),f=1;for(int i=0;i<n;i++)for(int j=i;j<n;j++){if(!f)printf(",");for(int k=i;k<=j;k++)printf("%c",s[k]);f=0;}printf("\n");return 0;}

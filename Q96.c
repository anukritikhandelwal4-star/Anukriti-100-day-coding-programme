/* Reverse each word in a sentence without changing the word order. */
#include <stdio.h>
#include <string.h>
int main(){char s[256];fgets(s,sizeof(s),stdin);int n=strlen(s),st=0;for(int i=0;i<=n;i++){if(s[i]==32||s[i]==10||s[i]==0){for(int j=i-1;j>=st;j--)printf("%c",s[j]);if(s[i]==32)printf(" ");st=i+1;}}printf("\n");return 0;}

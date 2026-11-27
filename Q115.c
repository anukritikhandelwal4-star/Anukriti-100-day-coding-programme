/* Check if two lowercase strings are valid anagrams. */
#include <stdio.h>
int main(){char s[1000],t[1000];int f[26]={0};scanf("%s %s",s,t);for(int i=0;s[i];i++)f[s[i]-97]++;for(int i=0;t[i];i++)f[t[i]-97]--;for(int i=0;i<26;i++)if(f[i]){printf("Not Anagram\n");return 0;}printf("Anagram\n");return 0;}

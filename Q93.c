/* Check if two strings are anagrams of each other. */
#include <stdio.h>
int main(){char a[256],b[256];int c[256]={0};scanf("%s %s",a,b);for(int i=0;a[i];i++)c[(unsigned char)a[i]]++;for(int i=0;b[i];i++)c[(unsigned char)b[i]]--;for(int i=0;i<256;i++)if(c[i]){printf("Not anagrams\n");return 0;}printf("Anagrams\n");return 0;}

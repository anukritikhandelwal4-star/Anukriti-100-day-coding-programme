/* Find the first repeating lowercase alphabet in a string. */
#include <stdio.h>
int main(){char s[256];int seen[26]={0};scanf("%s",s);for(int i=0;s[i];i++)if(s[i]>=97&&s[i]<=122){if(seen[s[i]-97]){printf("%c\n",s[i]);return 0;}seen[s[i]-97]=1;}return 0;}

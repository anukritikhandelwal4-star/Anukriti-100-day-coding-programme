/* Check if a string is a palindrome. */
#include <stdio.h>
#include <string.h>
int main(){char s[256];scanf("%s",s);int l=strlen(s),ok=1;for(int i=0;i<l/2;i++)if(s[i]!=s[l-1-i])ok=0;printf(ok?"Palindrome\n":"Not palindrome\n");return 0;}

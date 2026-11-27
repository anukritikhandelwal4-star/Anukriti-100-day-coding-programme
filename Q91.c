/* Remove all vowels from a string. */
#include <stdio.h>
#include <ctype.h>
int main(){char s[256];scanf("%s",s);for(int i=0;s[i];i++){char c=tolower(s[i]);if(c!=97&&c!=101&&c!=105&&c!=111&&c!=117)printf("%c",s[i]);}printf("\n");return 0;}

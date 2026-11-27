/* Convert a lowercase string to uppercase without using built-in functions. */
#include <stdio.h>
int main(){char s[256];scanf("%s",s);for(int i=0;s[i];i++)if(s[i]>=97&&s[i]<=122)s[i]-=32;printf("%s\n",s);return 0;}

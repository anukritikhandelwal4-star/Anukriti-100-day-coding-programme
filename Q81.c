/* Count characters in a string without using built-in length functions. */
#include <stdio.h>
int main(){char s[256];int c=0;fgets(s,sizeof(s),stdin);while(s[c]&&s[c]!=10)c++;printf("%d\n",c);return 0;}

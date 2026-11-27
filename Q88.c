/* Replace spaces with hyphens in a string. */
#include <stdio.h>
int main(){char s[256];fgets(s,sizeof(s),stdin);for(int i=0;s[i];i++)if(s[i]==32)s[i]=45;printf("%s",s);return 0;}

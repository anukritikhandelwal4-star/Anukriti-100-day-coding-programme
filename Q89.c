/* Count frequency of a given character in a string. */
#include <stdio.h>
int main(){char s[256],ch;int c=0;scanf("%s %c",s,&ch);for(int i=0;s[i];i++)if(s[i]==ch)c++;printf("%d\n",c);return 0;}

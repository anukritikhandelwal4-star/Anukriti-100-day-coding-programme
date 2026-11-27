/* Convert a string to sentence case. */
#include <stdio.h>
#include <ctype.h>
int main(){char s[1000];fgets(s,sizeof(s),stdin);int cap=1;for(int i=0;s[i];i++){if(isalpha(s[i])){s[i]=cap?toupper(s[i]):tolower(s[i]);cap=0;}else if(s[i]==46||s[i]==33||s[i]==63)cap=1;}printf("%s",s);return 0;}

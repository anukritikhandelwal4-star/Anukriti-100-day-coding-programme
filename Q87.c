/* Count spaces, digits, and special characters in a string. */
#include <stdio.h>
int main(){char s[256];int sp=0,d=0,sc=0;fgets(s,sizeof(s),stdin);for(int i=0;s[i]&&s[i]!=10;i++){if(s[i]==32)sp++;else if(s[i]>=48&&s[i]<=57)d++;else if(!((s[i]>=97&&s[i]<=122)||(s[i]>=65&&s[i]<=90)))sc++;}printf("Spaces=%d, Digits=%d, Special=%d\n",sp,d,sc);return 0;}

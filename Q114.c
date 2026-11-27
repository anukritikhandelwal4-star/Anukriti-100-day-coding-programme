/* Length of longest substring without repeating characters. */
#include <stdio.h>
int main(){char s[1000];scanf("%s",s);int last[256],mx=0,st=0;for(int i=0;i<256;i++)last[i]=-1;for(int i=0;s[i];i++){unsigned char c=s[i];if(last[c]>=st)st=last[c]+1;last[c]=i;if(i-st+1>mx)mx=i-st+1;}printf("%d\n",mx);return 0;}

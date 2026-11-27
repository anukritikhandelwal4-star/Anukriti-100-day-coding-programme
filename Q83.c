/* Count vowels and consonants in a string. */
#include <stdio.h>
#include <ctype.h>
int main(){char s[256];int v=0,c=0;fgets(s,sizeof(s),stdin);for(int i=0;s[i];i++){char h=tolower(s[i]);if(h>=97&&h<=122){if(h==97||h==101||h==105||h==111||h==117)v++;else c++;}}printf("Vowels=%d, Consonants=%d\n",v,c);return 0;}

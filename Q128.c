/* Read a text file and count how many vowels and consonants are in the file. */
#include <stdio.h>
#include <ctype.h>
int main(){FILE *fp=fopen("text.txt","r");if(!fp)return 1;int ch,v=0,c=0;while((ch=fgetc(fp))!=EOF){ch=tolower(ch);if(ch>=97&&ch<=122){if(ch==97||ch==101||ch==105||ch==111||ch==117)v++;else c++;}}fclose(fp);printf("Vowels: %d\nConsonants: %d\n",v,c);return 0;}

/* Count characters, words, and lines in a text file. */
#include <stdio.h>
#include <ctype.h>
int main(){FILE *fp=fopen("sample.txt","r");if(!fp)return 1;int ch,c=0,w=0,l=0,inw=0;while((ch=fgetc(fp))!=EOF){c++;if(ch==10)l++;if(isspace(ch))inw=0;else if(!inw){inw=1;w++;}}fclose(fp);printf("Characters: %d\nWords: %d\nLines: %d\n",c,w,l);return 0;}

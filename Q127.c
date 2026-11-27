/* Read text from input.txt, convert lowercase to uppercase, and write to output.txt. */
#include <stdio.h>
#include <ctype.h>
int main(){FILE *f1=fopen("input.txt","r"),*f2=fopen("output.txt","w");if(!f1||!f2)return 1;int ch;while((ch=fgetc(f1))!=EOF)fputc(toupper(ch),f2);fclose(f1);fclose(f2);return 0;}

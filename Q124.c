/* Copy content from source file to destination file using fgetc and fputc. */
#include <stdio.h>
int main(){char src[100],dst[100];scanf("%s %s",src,dst);FILE *f1=fopen(src,"r"),*f2=fopen(dst,"w");if(!f1||!f2)return 1;int ch;while((ch=fgetc(f1))!=EOF)fputc(ch,f2);fclose(f1);fclose(f2);printf("File copied successfully to %s\n",dst);return 0;}

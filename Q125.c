/* Append a new line of text to an existing file. */
#include <stdio.h>
int main(){char line[256];fgets(line,sizeof(line),stdin);FILE *fp=fopen("data.txt","a");if(fp){fputs(line,fp);fclose(fp);printf("File updated successfully with appended text.\n");}return 0;}

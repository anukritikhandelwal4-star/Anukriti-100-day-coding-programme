/* Check if a file exists before opening it in read mode. */
#include <stdio.h>
int main(){char fn[100];scanf("%s",fn);FILE *fp=fopen(fn,"r");if(!fp){printf("Error: File does not exist!\n");return 1;}printf("File opened successfully.\n");fclose(fp);return 0;}

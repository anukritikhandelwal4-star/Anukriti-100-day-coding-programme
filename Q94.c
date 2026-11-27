/* Find the longest word in a sentence. */
#include <stdio.h>
#include <string.h>
int main(){char w,b="";while(scanf("%s",w)==1)if(strlen(w)>strlen(b))strcpy(b,w);printf("%s\n",b);return 0;}

/* Check if one string is a rotation of another. */
#include <stdio.h>
#include <string.h>
int main(){char a[256],b[256],t[512];scanf("%s %s",a,b);if(strlen(a)!=strlen(b)){printf("Not rotation\n");return 0;}strcpy(t,a);strcat(t,a);printf(strstr(t,b)?"Rotation\n":"Not rotation\n");return 0;}

/* Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly. */
#include <stdio.h>
#include <string.h>
enum Status{SUCCESS,FAILURE,TIMEOUT};
int main(){char s[20];scanf("%s",s);if(!strcmp(s,"SUCCESS"))printf("Operation successful\n");else if(!strcmp(s,"FAILURE"))printf("Operation failed\n");else printf("Operation timed out\n");return 0;}

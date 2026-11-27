/* Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role. */
#include <stdio.h>
#include <string.h>
enum Role{ADMIN,USER,GUEST};
int main(){char s[20];scanf("%s",s);if(!strcmp(s,"ADMIN"))printf("Welcome Admin!\n");else if(!strcmp(s,"USER"))printf("Welcome User!\n");else printf("Welcome Guest!\n");return 0;}

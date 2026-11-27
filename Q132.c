/* Define an enum for traffic lights (RED, YELLOW, GREEN) and print Stop, Wait, or Go. */
#include <stdio.h>
#include <string.h>
enum Light{RED,YELLOW,GREEN};
int main(){char s[20];scanf("%s",s);enum Light l=!strcmp(s,"RED")?RED:!strcmp(s,"YELLOW")?YELLOW:GREEN;if(l==RED)printf("Stop\n");else if(l==YELLOW)printf("Wait\n");else printf("Go\n");return 0;}

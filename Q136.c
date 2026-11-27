/* Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch. */
#include <stdio.h>
#include <string.h>
enum Op{ADD,SUBTRACT,MULTIPLY};
int main(){char s[20];int a,b;scanf("%s %d %d",s,&a,&b);enum Op op=!strcmp(s,"ADD")?ADD:!strcmp(s,"SUBTRACT")?SUBTRACT:MULTIPLY;switch(op){case ADD:printf("%d\n",a+b);break;case SUBTRACT:printf("%d\n",a-b);break;case MULTIPLY:printf("%d\n",a*b);break;}return 0;}

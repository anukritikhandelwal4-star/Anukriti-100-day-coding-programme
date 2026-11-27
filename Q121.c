/* Write name and age to info.txt using fprintf. */
#include <stdio.h>
int main(){char name[100];int age;scanf("%s %d",name,&age);FILE *fp=fopen("info.txt","w");if(fp){fprintf(fp,"Name: %s, Age: %d\n",name,age);fclose(fp);printf("File created successfully! Data written to info.txt\n");}return 0;}

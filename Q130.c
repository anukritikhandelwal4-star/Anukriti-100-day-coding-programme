/* Store multiple student records into a file using fprintf and read with fscanf. */
#include <stdio.h>
int main(){int n,r,m;char name[100];scanf("%d",&n);FILE *fp=fopen("students.txt","w");for(int i=0;i<n;i++){scanf("%s %d %d",name,&r,&m);fprintf(fp,"%s %d %d\n",name,r,m);}fclose(fp);fp=fopen("students.txt","r");while(fscanf(fp,"%s %d %d",name,&r,&m)==3)printf("Name: %s | Roll: %d | Marks: %d\n",name,r,m);fclose(fp);return 0;}

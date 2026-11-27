/* Print initials of a name with the surname displayed in full. */
#include <stdio.h>
int main(){char w;int n=0;while(scanf("%s",w[n])==1)n++;for(int i=0;i<n-1;i++)printf("%c.",w[i]);if(n>0)printf(" %s\n",w[n-1]);return 0;}

/* Read integers from numbers.txt and compute their sum and average. */
#include <stdio.h>
int main(){FILE *fp=fopen("numbers.txt","r");if(!fp)return 1;int x,s=0,c=0;while(fscanf(fp,"%d",&x)==1){s+=x;c++;}fclose(fp);printf("Sum = %d\nAverage = %.2f\n",s,c?(float)s/c:0.0f);return 0;}

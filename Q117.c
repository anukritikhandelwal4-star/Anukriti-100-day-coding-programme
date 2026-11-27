/* Merge two sorted arrays into a single sorted array. */
#include <stdio.h>
int main(){int m,n;scanf("%d",&m);int a[m];for(int i=0;i<m;i++)scanf("%d",&a[i]);scanf("%d",&n);int b[n];for(int i=0;i<n;i++)scanf("%d",&b[i]);int i=0,j=0,f=1;while(i<m&&j<n){printf("%s%d",f?"":" ",a[i]<=b[j]?a[i++]:b[j++]);f=0;}while(i<m){printf("%s%d",f?"":" ",a[i++]);f=0;}while(j<n){printf("%s%d",f?"":" ",b[j++]);f=0;}printf("\n");return 0;}

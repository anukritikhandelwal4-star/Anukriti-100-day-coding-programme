/* Find next greater element for each element in array. */
#include <stdio.h>
int main(){int n;scanf("%d",&n);int a[n];for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){int ng=-1;for(int j=i+1;j<n;j++)if(a[j]>a[i]){ng=a[j];break;}printf("%d%s",ng,i==n-1?"\n":",");}return 0;}

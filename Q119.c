/* Find the single repeated element in an array. */
#include <stdio.h>
int main(){int n;scanf("%d",&n);int a[n],seen[100001]={0};for(int i=0;i<n;i++){scanf("%d",&a[i]);if(seen[a[i]]){printf("%d\n",a[i]);return 0;}seen[a[i]]=1;}return 0;}

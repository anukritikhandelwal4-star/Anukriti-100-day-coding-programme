/* Count positive, negative, and zero elements in an array. */
#include <stdio.h>
int main(){int n,x,p=0,ng=0,z=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);if(x>0)p++;else if(x<0)ng++;else z++;}printf("Positive=%d, Negative=%d, Zero=%d\n",p,ng,z);return 0;}

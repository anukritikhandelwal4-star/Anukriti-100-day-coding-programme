/* Change the date format from dd/04/yyyy to dd-Apr-yyyy. */
#include <stdio.h>
int main(){int d,m,y;const char*mn[]={"","Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};scanf("%d/%d/%d",&d,&m,&y);printf("%02d-%s-%d\n",d,mn[m],y);return 0;}

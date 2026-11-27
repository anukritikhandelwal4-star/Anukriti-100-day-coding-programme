/* Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value. */
#include <stdio.h>
enum Days{SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY};
int main(){const char*n[]={"SUNDAY","MONDAY","TUESDAY","WEDNESDAY","THURSDAY","FRIDAY","SATURDAY"};for(int d=SUNDAY;d<=SATURDAY;d++)printf("%s = %d\n",n[d],d);return 0;}

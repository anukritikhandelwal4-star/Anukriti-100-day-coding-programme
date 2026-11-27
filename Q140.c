/* Define a struct with enum Gender and print person gender. */
#include <stdio.h>
#include <string.h>
enum Gender{MALE,FEMALE};
struct Person{enum Gender g;};
int main(){char s[20];scanf("%s",s);struct Person p={!strcmp(s,"MALE")?MALE:FEMALE};printf("%s\n",p.g==MALE?"Male":"Female");return 0;}

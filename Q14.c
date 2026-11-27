/* Write a program to input a character and check whether it is a vowel or consonant using if-else. */
#include <stdio.h>
#include <ctype.h>
int main(){char c;scanf(" %c",&c);c=tolower(c);printf((c==97||c==101||c==105||c==111||c==117)?"Vowel\n":"Consonant\n");return 0;}

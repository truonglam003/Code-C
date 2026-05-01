#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main(){
    char c[1000000];
    gets(c);
    printf("%d",strlen(c)-1);
}
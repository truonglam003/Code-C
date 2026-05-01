#include<stdio.h>
#include<string.h>
int main(){
    char c[100];
    gets(c);
    int trontrai=0,tronphai=0,vuongtrai=0,vuongphai=0,nhontrai=0,nhonphai=0,don=0,kep=0;
    for(int i=0;i<strlen(c);i++){
        if(c[i]=='(') trontrai++;
        else if(c[i]==')') tronphai++;
        else if(c[i]=='[') vuongtrai++;
        else if(c[i]==']') vuongphai++;
        else if(c[i]=='{') nhontrai++;
        else if(c[i]=='}') nhonphai++;
        else if(c[i]=='"') kep++;
        else if(c[i]==47) don++;
    }
    if(trontrai!=tronphai || vuongtrai!=vuongphai || nhontrai!=nhonphai || don%2!=0 || kep%2!=0) printf("0\n");
    else printf("1\n");
}
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
//kí tự số trong xâu bắt đầu i=7, dấu chấm là i=10, kết thúc xâu i=12 (29-T1 123.45)
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[100];
        gets(c);
        int checktang1=1;
        for(int i=7;i<10;i++){
            if((c[i]-'0')>=(c[i+1]-'0')){
                checktang1=0;
                break;
            }
        }
        int checktang2=1;
        for(int i=11;i<strlen(c);i++){
            if((c[i]-'0')>=(c[i+1]-'0')){
                checktang2=0;
                break;
            }
        }
        int checkbang=0;
        for(int i=7;i<strlen(c);i++){
            if((c[7]-'0')==(c[8]-'0') && (c[8]-'0')==(c[9]-'0') && (c[9]-'0')==(c[11]-'0') && (c[11]-'0')==(c[12]-'0')) checkbang=1;
        }
        int checkdaucuoi=0;
        for(int i=7;i<strlen(c);i++){
            if((c[7]-'0')==(c[8]-'0') && (c[8]-'0')==(c[9]-'0') && (c[11]-'0')==(c[12]-'0')) checkdaucuoi=1;
        }
        int checklocphat=0;
        for(int i=7;i<strlen(c);i++){
            if((c[7]=='6' && c[8]=='6' && c[9]=='6' && c[11]=='6' && c[12]=='6') || (c[7]=='8' && c[8]=='8' && c[9]=='8' && c[11]=='8' && c[12]=='8')) checklocphat=1;
        }
        if(checktang1==1 && checktang2==1 && checkbang==1 && checkdaucuoi==1 && checklocphat==1) printf("YES\n");
        else printf("NO\n");
    }
}
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
struct pokemon{
    char poke[100];
    int needstone,havestone,evotime;
};
typedef struct pokemon satoshi;
int main(){
    int n;
    scanf("%d",&n);
    satoshi a[n];
    int dem=0,max=-1;
    for(int i=0;i<n;i++){
        getchar();
        gets(a[i].poke);
        scanf("%d %d",&a[i].needstone,&a[i].havestone);
        a[i].evotime=0;
        while(a[i].havestone>=a[i].needstone){
            a[i].havestone-=a[i].needstone;
            a[i].evotime++;
            a[i].havestone+=2;
        }
        dem+=a[i].evotime;
        if(a[i].evotime>max) max=a[i].evotime;
    }
    printf("%d\n",dem);
    for(int i=0;i<n;i++){
        if(a[i].evotime==max){
            printf("%s\n",a[i].poke);
            break;
        } 
    }
}
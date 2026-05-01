#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int cmp(const void *a,const void *b){
    char *x=(char*)a;
    char *y=(char*)b;
    return strcmp(x,y)>0;
}
int main(){
    int t;
    scanf("%d",&t);
    getchar();
    while(t--){
        char c[100],d[100];
        gets(c);
        gets(d);
        char a[100][100],b[100][100];
        int n=0,m=0;
        char *wordofa=strtok(c," ");
        while(wordofa!=NULL){
            strcpy(a[n++],wordofa);
            wordofa=strtok(NULL," ");
        }
        char *wordofb=strtok(d," ");
        while(wordofb!=NULL){
            strcpy(b[m++],wordofb);
            wordofb=strtok(NULL," ");
        }
        qsort(a,n,sizeof(a[0]),cmp);
        for(int i=0;i<n;i++){
            int check=1;
            for(int j=0;j<i;j++){
                if(strcmp(a[j],a[i])==0){
                    check=0;
                    break;
                }
            }
            if(check){
                int cnt=1;
                for(int j=0;j<m;j++){
                    if(strcmp(a[i],b[j])==0) cnt=0;
                }
                if(cnt==1) printf("%s ",a[i]);
            }
        }
        printf("\n");
    }
}
/*
Input:
2
abc ab ab ab abcd
ab abc
aaa xyz ab zzz abc dd dd abc
xyz dd ttt sas cdc

Output:
abcd
aaa ab abc zzz
*/
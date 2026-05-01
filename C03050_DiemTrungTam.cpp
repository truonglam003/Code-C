#include<stdio.h>
int count[100005]={0};
int main(){
    int n;
    scanf("%d",&n);
    int a,b;
    for(int i=0;i<n-1;i++){
        scanf("%d %d",&a,&b);
        count[a]++;
        count[b]++;
    }
    int find=0;
    for(int i=0;i<n;i++){
        if(count[i]==n-1){
            find=1;
            break;
        }
    }
    if(find) printf("Yes\n");
    else printf("No\n");
}
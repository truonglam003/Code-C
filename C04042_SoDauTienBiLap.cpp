#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int a[n];
        int cnt[100001]={0};
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
            cnt[a[i]]++;
        }
        int check=0;
        for(int i=0;i<n;i++){
            if(cnt[a[i]]>1){
                check=1;
                printf("%d\n",a[i]);
                break;
            }
        }
        if(check==0) printf("NO\n");
    }
}
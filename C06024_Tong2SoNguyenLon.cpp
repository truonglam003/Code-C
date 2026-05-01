#include<stdio.h>
#include<string.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        char a[501], b[501];
        scanf("%s %s",a,b);
        int n=strlen(a),m=strlen(b);
        char c[503];
        int k=0,du=0;
        while(n>0 || m>0 || du>0){
            int sumeachnumber=du;
            if(n>0) sumeachnumber+=a[n--]-'0';
            if(m>0) sumeachnumber+=b[m--]-'0';
            c[k++]=(sumeachnumber%10)+'0';
            du=sumeachnumber/10;
        }
        for(int i=k-1;i>=0;i--){
            printf("%c", c[i]);
        }
        printf("\n");
    }
}
#include<stdio.h>
int main(){
    int n;
    char c;
    scanf("%d",&n);
    for(int i=n;i>=1;i--){
        int x=i+63;
        for(int j=1;j<=i;j++){
            printf("%c",x);
            x++;
        }
        printf("\n");
    }
}
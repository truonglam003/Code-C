#include<stdio.h>
#include<math.h>
int py(int a,int b,int c){
	return (hypot(a,b)==(double)c || hypot(b,c)==(double)a || hypot(a,c)==(double)b);
}
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int a[n];
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        int check=0;
        for(int i=0;i<n-2;i++){
            for(int j=i+1;j<n-1;j++){
                for(int k=j+1;k<n;k++){
                    if(py(a[i],a[j],a[k])){
                        check=1;
                        break;
                    }
                }
            }
        }
        if(check==1) printf("YES\n");
        else printf("NO\n");
    }
}
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
#include<math.h>
struct svien{
    char name[100];
    double mona,monb,monc;
    int masv;
};
int main(){
    struct svien a[100];
    int n;
    while(1){
        int choose;
        scanf("%d",&choose);
        if(choose==1){
            scanf("%d",&n);
            printf("%d\n",n);
            for(int i=0;i<n;i++){
                getchar();
                gets(a[i].name);
                scanf("%lf %lf %lf",&a[i].mona,&a[i].monb,&a[i].monc);
                a[i].masv=i+1;
            }
        }
        else if(choose==2){
            int id;
            scanf("%d",&id);
            for(int i=0;i<n;i++){
                if(id==a[i].masv){
                    getchar();
                    printf("%d\n",id);
                    gets(a[i].name);
                    scanf("%lf %lf %lf",&a[i].mona,&a[i].monb,&a[i].monc);
                }
            }
        }
        else if(choose==3){
            for(int i=n-1;i>=0;i--){
                printf("%d %s %.1lf %.1lf %.1lf\n",a[i].masv,a[i].name,a[i].mona,a[i].monb,a[i].monc);
            }
            break;
        }
        else break;
    }
}
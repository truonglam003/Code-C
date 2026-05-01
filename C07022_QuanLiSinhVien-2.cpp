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
    int n,id;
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
            for(int i=0;i<n;i++){
                if(id==a[i].masv) printf("%d %s %.1lf %.1lf %.1lf\n",a[1].masv,a[1].name,a[1].mona,a[1].monb,a[1].monc);
            }
            break;
        }
        else break;
    }
}
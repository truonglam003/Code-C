#include<stdio.h>
struct leonui{
    int up,down;
};
typedef struct leonui ln;
int main(){
    int n;
    scanf("%d",&n);
    ln a[n];
    for(int i=0;i<n;i++){
        scanf("%d %d",&a[i].up,&a[i].down);
    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(a[i].up>a[j].up){
                ln temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    int alltime=a[0].up;
    for(int i=0;i<n-1;i++){
        if(a[i+1].up>a[i].down){
            alltime+=a[i+1].up;
        }
        else alltime+=a[i].down;
    }
    alltime+=a[n-1].down;
    printf("%d\n",alltime);
}
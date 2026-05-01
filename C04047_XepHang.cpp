#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
struct xephang{
    int start,length;
};
typedef struct xephang xh;
int main(){
    int n;
    scanf("%d",&n);
    xh a[n];
    for(int i=0;i<n;i++){
        scanf("%d %d",&a[i].start,&a[i].length);
    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(a[i].start>a[j].start){
                xh temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
    int end=a[0].start;
    for(int i=0;i<n;i++){
        if(end<a[i].start) end=a[i].start;
        end+=a[i].length;
    }
    printf("%d\n",end);
}
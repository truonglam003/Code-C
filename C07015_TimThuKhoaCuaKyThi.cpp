#include<stdio.h>
#include<string.h>
#include<math.h>
struct sinhvien{
    char name[100];
    char birth[100];
    double mon1,mon2,mon3;
};
//typedef sinhvien SV;
int main(){
    int n;
    scanf("%d",&n);
    //SV a[n];
    struct sinhvien a[n];
    double max=-1;
    for(int i=0;i<n;i++){
        getchar();
        fgets(a[i].name,100,stdin); a[i].name[strlen(a[i].name)-1]='\0';
        fgets(a[i].birth,100,stdin); a[i].birth[strlen(a[i].birth)-1]='\0';
        scanf("%lf %lf %lf",&a[i].mon1,&a[i].mon2,&a[i].mon3);
        max=fmax(max,a[i].mon1+a[i].mon2+a[i].mon3);
    }
    for(int i=0;i<n;i++){
        if(a[i].mon1+a[i].mon2+a[i].mon3==max) printf("%d %s %s %.1lf\n",i+1,a[i].name, a[i].birth, a[i].mon1+a[i].mon2+a[i].mon3);
    }
}
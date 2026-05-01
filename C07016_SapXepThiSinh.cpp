#include<stdio.h>
#include<string.h>
#include<math.h>
struct sinhvien{
    char name[100];
    char birth[100];
    double mon1,mon2,mon3;
    int ma;
};
int main(){
    int n;
    scanf("%d",&n);
    struct sinhvien a[n];
    for(int i=0;i<n;i++){
        getchar();
        fgets(a[i].name,100,stdin); a[i].name[strlen(a[i].name)-1]='\0';
        fgets(a[i].birth,100,stdin); a[i].birth[strlen(a[i].birth)-1]='\0';
        scanf("%lf %lf %lf",&a[i].mon1,&a[i].mon2,&a[i].mon3);
        a[i].ma=i+1;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i].mon1+a[i].mon2+a[i].mon3 < a[j].mon1+a[j].mon2+a[j].mon3){
                struct sinhvien temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
        printf("%d %s %s %.1lf\n",a[i].ma,a[i].name,a[i].birth,a[i].mon1+a[i].mon2+a[i].mon3);
    }
}
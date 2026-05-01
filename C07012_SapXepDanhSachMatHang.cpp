#include<stdio.h>
#include<string.h>
struct danhsachmathang{
    int ma;
    char ten[100];
    char nhomhang[100];
    double giamua,giaban;
};
int main(){
    int n;
    scanf("%d",&n);
    struct danhsachmathang a[n];
    for(int i=0;i<n;i++){
        getchar();
        fgets(a[i].ten,100,stdin); a[i].ten[strlen(a[i].ten)-1]='\0';
        fgets(a[i].nhomhang,100,stdin); a[i].nhomhang[strlen(a[i].nhomhang)-1]='\0';
        scanf("%lf %lf",&a[i].giamua,&a[i].giaban);
        a[i].ma=i+1;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i].giaban-a[i].giamua < a[j].giaban-a[j].giamua){
                struct danhsachmathang temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
        printf("%d %s %s %.2lf\n",a[i].ma,a[i].ten,a[i].nhomhang,a[i].giaban-a[i].giamua);
    }
}
#include<stdio.h>
#include<math.h>
struct phanso{
    int tu,mau;
};
typedef struct phanso ps;
int ucln(int a,int b){
    while(b!=0){
        int c=a%b;
        a=b;
        b=c;
    }
    return a;
}
int bcnn(int a,int b){
    return a*b/ucln(a,b);
}
ps toigian(ps a){
    ps res;
    int uoc=ucln(abs(a.tu),abs(a.mau));
    res.tu=a.tu/uoc;
    res.mau=a.mau/uoc;
    return res;
}
void quydong(ps a,ps b){
    ps resofa,resofb;
    int boi=bcnn(abs(a.mau),abs(b.mau));
    resofa.tu=a.tu*boi/a.mau;
    resofb.tu=b.tu*boi/b.mau;
    printf("%d/%d %d/%d\n",resofa.tu,boi,resofb.tu,boi); 
}
ps tong(ps a,ps b){
    ps res;
    res.mau=bcnn(abs(a.mau),abs(b.mau));
    res.tu=res.mau/a.mau*a.tu+res.mau/b.mau*b.tu;
    return toigian(res);
}
ps thuong(ps a,ps b){
    ps res;
    res.tu=a.tu*b.mau;
    res.mau=b.tu*a.mau;
    return toigian(res);;
}
int main(){
    int t;
    scanf("%d",&t);
    for(int i=1;i<=t;i++){
        ps a,b;
        scanf("%d %d %d %d",&a.tu,&a.mau,&b.tu,&b.mau);
        printf("Case #%d:\n",i);
        a=toigian(a);
        b=toigian(b);
        quydong(a,b);
        ps sum=tong(a,b);
        ps th=thuong(a,b);
        printf("%d/%d\n",sum.tu,sum.mau);
        printf("%d/%d\n",th.tu,th.mau);
    }
}
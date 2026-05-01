#include<stdio.h>
int chuso(int n){
	int dem=0;
	while(n>0){
		int du=n%10;
		dem++;
		n/=10;
	}
	return dem;
}
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	if(chuso(a)>=chuso(b)) printf("%d %d\n",a,b);
	else printf("%d %d",b,a);
}

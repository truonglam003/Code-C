#include<stdio.h>
int thuannghich(int n){
	int temp=n,lat=0;
	while(n>0){
		lat=lat*10+n%10;
		n/=10;
	}
	return temp==lat;
}
int chuso(int n){
	int tong=0,dem=0;
	while(n>0){
		int du=n%10;
		if(du==6) dem++;
		tong+=du;
		n/=10;
	}
	if(tong%10==8 && dem>=1) return 1;
	else return 0;
}
int main(){
	int a,b,dem=0;
	scanf("%d %d",&a,&b);
	if(a>b){
		int temp=a;
		a=b;
		b=temp;
	}
	for(int i=a;i<=b;i++){
		if(thuannghich(i) && chuso(i)) printf("%d ",i);
	}
	printf("\n");
}

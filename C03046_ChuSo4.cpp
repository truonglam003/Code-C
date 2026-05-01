#include<stdio.h>
#include<math.h>
int thuannghich(int n){
	int temp=n,lat=0;
	while(n>0){
		lat=lat*10+n%10;
		n/=10;
	}
	return temp==lat;
}
int tongcs(int n){
	int tong=0;
	while(n>0){
		int du=n%10;
		if(du==4) return 0;
		tong+=du;
		n/=10;
	}
    return tong%10==0;
}
void chuso(int n){
	int start=pow(10,n-1);
	int end=pow(10,n)-1;
	for(int i=start;i<=end;i++){
		if(thuannghich(i) && tongcs(i)) printf("%d ",i);
	}
	printf("\n");
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		int n;
		scanf("%d",&n);
		chuso(n);
	}
	
}

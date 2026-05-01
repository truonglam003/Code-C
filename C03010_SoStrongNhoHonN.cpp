#include<stdio.h>
int gt(int n){
	int tich=1;
	for(int i=1;i<=n;i++){
		tich*=i;
	}
	return tich;
}
int strong(int n){
    int a,b,tong=0;
	a=n;
	while(a>0){
		b=a%10;
		tong+=gt(b);
		a/=10;
	}
	return n==tong;
}
int main(){
	int n;
	scanf("%d",&n);
	for(int i=1;i<n;i++){
		if(strong(i)) printf("%d ",i);
	}
}

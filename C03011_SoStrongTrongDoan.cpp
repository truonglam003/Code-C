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
	int a,b;
	scanf("%d %d",&a,&b);
	int x;
	if(a>b){
		x=a;
		a=b;
		b=x;
	}
	for(int i=a;i<=b;i++){
		if(strong(i)) printf("%d ",i);
	}
	printf("\n");
}

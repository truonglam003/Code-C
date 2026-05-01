#include<stdio.h>
int gt(int n){
	int tich=1;
	for(int i=1;i<=n;i++){
		tich*=i;
	}
	return tich;
}
int main (){
    int a,b,temp,tong=0;
	scanf("%d",&temp);
	a=temp;
	while(a>0){
		b=a%10;
		tong+=gt(b);
		a/=10;
	}
	if(temp==tong) printf("1");
	else printf("0");
}


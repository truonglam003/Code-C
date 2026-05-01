#include<stdio.h>
#include<math.h>
int hoanhao(int n){
	int tong=0;
	for(int i=1;i<=sqrt(n);i++){
		if(n%i==0) tong+=i;
		if(n%(n/i)==0 && n!=(n/i)) tong+=(n/i);
	}
	if(n==tong) return 1;
	else return 0;
}
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	if (a>b){
		int x=a;
		a=b;
		b=x;
	}
	for(int i=a;i<=b;i++){
		if(hoanhao(i) && i!=1) printf("%d ",i);
	}
	printf("\n");
}

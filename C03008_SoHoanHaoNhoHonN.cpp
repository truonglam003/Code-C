#include<stdio.h>
#include<math.h>
int hoanhao(int n){
	int tong=0;
	for(int i=1;i<=sqrt(n);i++){
		if(n%i==0) tong+=i;
		if(n%(n/i)==0 && (n/i)!=n) tong+=(n/i);
	}
	if(n==tong) return 1;
	else return 0;
}
int main(){
	int n;
	scanf("%d",&n);
	for(int i=2;i<n;i++){
		if(hoanhao(i)) printf("%d ",i);
	}
}

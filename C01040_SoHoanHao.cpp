#include<stdio.h>
int main(){
	int n,tong=0;
	scanf("%d",&n);
	for(int i=1;i<n;i++){
		if(n%i==0){
			tong=tong+i;	
		}
	}
	if(n==tong) printf("1");
	else printf("0");
}

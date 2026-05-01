#include<stdio.h>
int main(){
	int a;
	scanf("%d",&a);
	while(a--){
		int b,tong=0;
		scanf("%d",&b);
		while(b>0){
		    tong=tong+b%10;
		    b=b/10;
	}
	if(tong%10==0) printf("YES\n");
	else printf("NO\n");
}
}

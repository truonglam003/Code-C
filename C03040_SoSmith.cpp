#include<stdio.h>
#include<math.h>
int tongcs(int n){
	int S=0;
	while(n>0){
		S+=n%10;
		n/=10;
	}
	return S;
}
int smith(int n){
	int temp=n;
	int sum1=tongcs(n);
	int sum2=0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			int d=tongcs(i);
			while(n%i==0){
				sum2+=d;
				n/=i;
			}
		}
	}
	if(temp==n) return 0;
	if(n>1) sum2+=tongcs(n);
	if(sum1==sum2) return 1;
	else return 0;
}
int main(){
	int n;
	scanf("%d",&n);
    if(smith(n)) printf("YES");
    else printf("NO");
}

#include<stdio.h>
int chia2(int n){
	int dem=0;
	for(int i=1;i*i<=n;i++){
		if(n%i==0 && i%2==0) dem++;
		if((n/i)%2==0 && n%(n/i)==0 && i!=(n/i)) dem++;
	}
	return dem;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		int n;
		scanf("%d",&n);
		printf("%d\n",chia2(n));
	}
}

#include<stdio.h>
#include<math.h>
int snt(int n){
	if(n<2) return 0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return 1;
}
int chuso(int n){
	while(n>0){
		int du=n%10;
		if(!snt(du)) return 0;
		n/=10;
	}
	return 1;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		int a,b,count=0;
		scanf("%d %d",&a,&b);
	    for(int i=a;i<=b;i++){
	    	if(snt(i) && chuso(i)) count++;
		}
		printf("%d\n",count);
	}
}

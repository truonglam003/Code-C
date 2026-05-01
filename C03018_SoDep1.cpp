#include<stdio.h>
int snt(int n){
	if(n<2) return 0;
	for(int i=2;i*i<=n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}

int fibo(int n){
	if(n==0 || n==1) return n;
	int fn,fn1=1,fn2=0;
	for(int i=2;i<=92;i++){
		fn=fn1+fn2;
	    if(n==fn) return 1;
		fn2=fn1;
		fn1=fn;
	}
	return 0;
}
int tongcs(int n){
	int tong=0;
	if(snt(n)){
	    while(n>0){
		    tong+=n%10;
		    n/=10;
	}
	if(fibo(tong)) return 1;
	else return 0;
    }
}
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	if(a>b){
		int x=a;
		a=b;
		b=x;
	}
	for(int i=a;i<=b;i++){
		if(snt(i) && tongcs(i)) printf("%d ",i);
	}
	printf("\n");
}

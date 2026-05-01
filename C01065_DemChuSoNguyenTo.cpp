#include<stdio.h>
int dem[10]={0};
int snt(int n){
	if(n<2) return 0;
	for(int i=2;i*i<=n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}
void lietke(int n){
	while(n>0){
		int du=n%10;
		dem[du]++;
		n/=10;
	}
	for(int i=2;i<10;i++){
	    if(snt(i) && dem[i]!=0) printf("%d %d\n",i,dem[i]);	
	}
}
int main(){
	int n;
	scanf("%d",&n);
	lietke(n);
}

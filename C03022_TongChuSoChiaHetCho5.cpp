#include<stdio.h>
int snt(int n){
	if(n<2) return 0;
	for(int i=2;i*i<=n;i++){
		if(n%i==0) return 0;
	}
	return 1;
}
int tongcs(int n){
    int tong=0;
	while(n>0){
		tong+=n%10;
		n/=10;
	}	
	return tong;
}
int sochuso(int n){
	int dem=0;
	while(n>0){
		n/=10;
		dem++;
	}
	if(dem<=5) return 1;
	else return 0;
}
int main(){
	int n,dem=0;
	scanf("%d",&n);
	for(int i=2;i<n;i++){
	    if(snt(i) && tongcs(i)%5==0 && sochuso(i)){
		    printf("%d ",i);
		    dem++;
        }
    }
    printf("\n");
	printf("%d\n",dem);
}

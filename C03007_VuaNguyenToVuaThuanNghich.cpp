#include<stdio.h>
#include<math.h>
int thuannghich(int n){
	int lat=0,temp=n;
	while(n>0){
		lat=lat*10+n%10;
		n/=10;
	}
	if(temp==lat) return 1;
	else return 0;
}
int nguyento(int n){
	if(n<2) return 0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return 1;
}
void dem(int a,int b){
	int count=0;
	for(int i=a;i<=b;i++){
		if(thuannghich(i) && nguyento(i)){
			printf("%d ",i);
			count++;
			if(count%10==0) printf("\n");
		}
	} 
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
		int a,b;
		scanf("%d %d",&a,&b);
		dem(a,b);
		printf("\n");
	} 
}

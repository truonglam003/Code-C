#include<stdio.h>
int thuannghich(int n){
	int lat=0,temp=n;
	while(n>0){
		int du=n%10;
		if(du==9) return 0;
		lat=lat*10+du;
		n/=10;
	}
    return temp==lat;
}
int main(){
	int n;
	scanf("%d",&n);
	int dem=0;
	for(int i=2;i<n;i++){
		if(thuannghich(i)){
			printf("%d ",i);
			dem++;
		}
	}
	printf("\n%d\n",dem);
}

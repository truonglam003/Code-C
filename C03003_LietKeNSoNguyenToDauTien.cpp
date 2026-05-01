#include<stdio.h>
#include<math.h>
int nguyento(int n){
	if(n<2) return 0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return 1;
}
void insnt(int n){
	int snt=2,dem=0;
	while(dem<n){
		if(nguyento(snt)){
		    printf("%d\n",snt);
		    dem++;
	    }
		snt++;
	}
}
int main(){
	int n;
	scanf("%d",&n);
	insnt(n);
}

#include<stdio.h>
int sogiam(int n){
	int cuoi=n%10;
	n/=10;
	while(n>0){
		int ke=n%10;
		if(cuoi>=ke) return 0;
		cuoi=ke;
		n/=10;
	}
	return 1;
}
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
	    int a,b;
	    scanf("%d %d",&a,&b);
	    int dem=0;
	    for(int i=a;i<=b;i++){
		    if(sogiam(i)) dem++;
	    }
	    printf("%d\n",dem);
	}
}

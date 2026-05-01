#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	int a[n];
    for(int i=0;i<n;i++){
    	scanf("%d",&a[i]);
	}
	int tong=0;
	for(int i=0;i<n;i++){
		tong+=a[i];
	}
	double tbc=1.00*tong/n;
	printf("%.3lf\n",tbc);
}

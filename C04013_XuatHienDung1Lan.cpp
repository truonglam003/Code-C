#include<stdio.h>
int count[1000001]={0};
int main(){
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++){
		count[a[i]]++;
	}
	int dem=0;
	for(int i=0;i<n;i++){
		if(count[i]==1) dem++;
	}
	printf("%d\n",dem);
	for(int i=0;i<100;i++){
		if(count[i]==1) printf("%d ",i);
	}
	printf("\n");
}

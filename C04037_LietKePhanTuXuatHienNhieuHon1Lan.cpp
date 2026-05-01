#include<stdio.h>
int count[1000001];
int main(){
	int n,max=-1e9;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
		if(a[i]>max) max=a[i];
	}
	for(int i=0;i<n;i++){
		count[a[i]]++;
	}
	int dem=0;
	for(int i=0;i<=max;i++){
		if(count[i]>=2) dem++;
	}
	printf("%d\n",dem);
	for(int i=0;i<n;i++){
		if(count[a[i]]>=2){
			printf("%d ",a[i]);
			count[a[i]]=0;
		}
	}
}

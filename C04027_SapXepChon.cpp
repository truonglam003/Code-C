#include<stdio.h>
void sxchon(int a[],int n){
	int buoc=0;
	for(int i=0;i<n-1;i++){
		int min=i;
		for(int j=i+1;j<n;j++){
			if(a[j]<a[min]) min=j;
		}
		int temp=a[i];
		a[i]=a[min];
		a[min]=temp;
		buoc++;
		printf("Buoc %d: ",buoc);
		for(int b=0;b<n;b++){
			printf("%d ",a[b]);
		}
		printf("\n");
	}
}
int main(){
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	sxchon(a,n);
}

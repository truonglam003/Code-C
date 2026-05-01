#include<stdio.h>
void sxchen(int a[],int n){
	int dem=0,buoc=0;
	for(int i=1;i<n;i++){
		int vitri=i-1,giatri=a[i];
		while(vitri>=0 && giatri<a[vitri]){
			a[vitri+1]=a[vitri];
			vitri--;
			dem++;
		}
		a[vitri+1]=giatri;
		if(a[vitri]!=0){
			printf("Buoc %d:",buoc++);
			printf("%d",a[vitri]);
			printf("\n");
		}
		printf("Buoc %d:",buoc++);
        for(int j=0;j<=i;j++){
            printf("%d ",a[j]);
        }
        printf("\n");
        if(buoc>=4) break;
	}
}
int main(){
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	sxchen(a,n);
}
/*
#include<stdio.h>
int main(){
    int n; 
    scanf("%d",&n); 
    int a[n]; 
    for(int i=0;i<n;i++){ 
        scanf("%d",&a[i]); 
    } 
    for(int i=0;i<n;i++){ 
        printf("Buoc %d: ",i); 
        for(int j=0;j<=i;j++){ 
            if(a[i]<a[j]){ 
                int temp=a[i];
                a[i]=a[j]; 
                a[j]=temp; 
            } 
            printf("%d ", a[j]); 
        } 
        printf("\n"); 
    }
}
*/
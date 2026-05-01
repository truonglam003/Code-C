#include<stdio.h>  
int main(){  
    int a,tong=0; 
    scanf("%d",&a);  
    while(a>0){   
        tong=tong+a%10;  
        a=a/10;  
    }  
    printf("%d",tong);     
}     

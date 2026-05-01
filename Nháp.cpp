#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
struct sinhvien{
    char name[100],birth[100],locate[100];
    double gpa;
};
typedef struct sinhvien sv;
int check(char ns[1000]){
    char tmp[1000];
    strcpy(tmp,ns);
    char *word=strtok(tmp,"/");
    word=strtok(NULL,"/");
    if(atoi(word)==4) return 1;
    else return 0;
}
int main(){
    int n;
    scanf("%d",&n);
    sv a[n];
    for(int i=0;i<n;i++){
        getchar();
        gets(a[i].name);
        gets(a[i].birth);
        gets(a[i].locate);
        scanf("%lf",&a[i].gpa);
    }
    for(int i=0;i<n;i++){
        if(check(a[i].birth)) printf("%s %s %s %.2lf\n",a[i].name,a[i].birth,a[i].locate,a[i].gpa);
    }
}
/*
6
Do Mai Nam
13/8/2004
Nam Dinh
0.50
Do Manh Nam
19/7/2004
Ninh Binh
2.20
Do Phuong Vinh
25/1/2004
Hai Duong
3.90
Tran Manh Nhung
12/8/2004
Bac Ninh
3.90
Nguyen Phuong Vinh
6/3/2004
Nghe An
0.30
Tran Hoai Phuong
23/4/2004
Nghe An
3.30
*/
#include <stdio.h>
void check(int a[][5],int *cf,int*cnf){
	int i,j;
    for( i=0;i<3;i++){
        for( j=0;j<5;j++){
            if(a[i][j]==0){
                (*cf)++;

            }else{
                (*cnf)++;
            }
        }
    }
}
 int main()
 {
    int a[3][5]={0};
    int f=0,nf=0;
    int *cf=&f,*cnf=&nf;
    check(a,cf,cnf);
    printf("free rooms ARE %d and not vacant are %d",f,nf);

 return 0;
 }

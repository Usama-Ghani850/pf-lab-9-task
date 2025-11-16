#include <stdio.h>



int main() {
   int a=0,i=0,j=0;
    int names[4][5] = {0};
    float per[5]={0};
for(i=0;i<4;i++){
    int pr=0;
    for(j=0;j<5;j++){
        do{
        printf("enter the attendence of %d student in subject %d\n",i+1,j+1);
        scanf("%d",&names[i][j]);
    }while(names[i][j]!=1 && names[i][j]!=0);

       if(names[i][j]==1){
        pr++;
       }
    }


    per[i]=(pr/5)*100;
    if(per[i]<75){
        printf("warning!!low attendence\n ");
    }


}

   

    return 0;
}



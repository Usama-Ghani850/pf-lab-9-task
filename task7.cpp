#include <stdio.h>
int cal(int pla[],int *m,int *p,float *a,int *t){
    int i;
    *m=pla[0];
    for(i=0;i<11;i++)
    {
        printf("enter the runs of %d batsman",i+1);
        scanf("%d",&pla[i]);
      *t=*t+pla[i];
      if(*m<pla[i]){
        *m=pla[i];
        *p=i+1;
      }
        

    }
    *a=(*t)/11;
    return 0;

}



int main() {
  
int pla[11]={0};

int max=0,pos=0,tot=0;
float avr=0;
int *m=&max,*p=&pos,*t=&tot;
float *a=&avr;
cal(pla,m,p,a,t);
printf(" 1. max runs are %d and batsman at %d position\n2. total runs are %d\n3. avarege is %f",max,pos,tot,avr);



   

    return 0;
}


#include <stdio.h>

void update(int names[][4],int *b) {
    int a = 0;
    int i=0,j=0,count=0;

    for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            if(names[i][j]==*b){
                printf("the number is in the %d row and %d column",i+1,j+1);
                i=4;
                j=4;
                break;
                
            }else{
                count++;
            }

        }
    }
 if (count==12){
    printf("not found!");

 }

}

int main() {
   int a=0;
   int *b=&a;
    int names[3][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8},
    {9, 10, 11, 12}
};
printf("what number you want to store");
scanf("%d",&a);
    update(names,b);

   

    return 0;
}


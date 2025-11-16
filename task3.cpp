#include <stdio.h>

void update(char names[][10]) {
    int a = 0;
    int i=0,j=0;

    for(i=0;i<3;i++){
        for(j=0;names[i][j]!='\0';j++){
            if(names[i][j]<='z' && names[i][j]>='a'){
                names[i][j]='*';
            }

        }
    }
 for(i=0;i<3;i++){
        for(j=0;names[i][j]!='\0';j++){
           printf("%c",names[i][j]);

        }
         printf("\n");
    }

}

int main() {
   char names[3][10] = {
    "Ali",
    "Usama",
    "Zain"
};

    update(names);

    // printf("Updated balance of customer %d = %d\n", c, a[c-1]);

    return 0;
}


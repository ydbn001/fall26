//task: Add two 2 x 2 matrices and print the result.

#include <stdio.h>

int main() {
    int num[2][2];
    int num2[2][2];
    int sum[2][2];
    
    printf("enter values for first 2x2 matrices: ");
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            scanf("%d", &num[i][j]);
        }
    }

    printf("enter values for second 2x2 matrices: ");
    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            scanf("%d", &num2[i][j]);
        }
    }

    for(int i=0; i<2; i++){
        for(int j=0; j<2; j++){
            sum[i][j] = num[i][j] + num2[i][j];
            printf("sum[%d][%d]= %d\n", i, j, sum[i][j]);
        }
    }
    

    return 0;
}

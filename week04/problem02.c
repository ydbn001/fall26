//task: Find the smallest and largest element of an array, and the index of each.
/**
mistakes solved:

**/
#include <stdio.h>

int main() {
    int num[100];
    int num2[100];
    
    printf("Enter 10 values: ");
    for(int i=0;i<10;i++){
        scanf("%d", &num[i]);
        num2[i]=num[i];
    }
        for(int i=0;i<10;i++){
        printf("%d ", num2[i]);
    }


    return 0;
}

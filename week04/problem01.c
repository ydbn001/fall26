//task: Read 10 integers into an array and print them in reverse order.
/**problems:
    forgot to declare array
    increased second iteration instead of decreasing to get numbers printed in reversed order
**/

#include <stdio.h>

int main() {

    int nums[10];
    printf("Enter 10 numbers: ");
    for(int i=0; i<10; i++){
        scanf("%d", &nums[i]);
    }
    
    for(int i=9; i>=0; i--){
        printf("%d ", nums[i]);
    }

    return 0;
}

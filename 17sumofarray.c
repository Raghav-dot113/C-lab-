#include <stdio.h>
int main(){
    int arr[10] = {1,2,3,5,4,6,7,8,9,10};
    int sum = 0;
    for(int i =0 ;i<10 ;i++){
        sum += arr[i];
    }
    printf("Sum of elements of array is : %d",sum);
    return 0;
}
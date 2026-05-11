#include <stdio.h>
int main(){
    int row , col;
    printf("Enter row and col:\n");
    scanf("%d %d",&row,&col);
    int arr[row][col];
    printf("Enter elemens\n");
    for(int i = 0;i<row;i++){
        for(int j = 0; j < col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Transpose of matrix is \n");
    for(int i = 0;i<col;i++){
        for(int j = 0; j < row;j++){
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }
    return 0;
}
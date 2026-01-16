#include<stdio.h>
int main(){
    int r,c;
    printf("Enter no. of rows : ");
    scanf("%d", &r);
    printf("Enter no. of columns : ");
    scanf("%d", &c);
    int A[r][c];
    int T[c][r];
    printf("Enter the input for matrix\n");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("A(%d,%d)= ", i,j);
            scanf("%d", &A[i][j]);
        }
    }
    printf("\n");
        printf("A = \n");
        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
    printf("\n");
        printf("Transpose of the matrix\n");
          for(int i=0; i<c; i++){
            for(int j=0; j<r; j++){
               T[i][j] = A[j][i];
               printf("%d ", T[i][j]);
            }
            printf("\n");
        }
}
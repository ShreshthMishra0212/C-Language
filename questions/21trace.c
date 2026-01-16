#include<stdio.h>

int main(){
    int r,c;
    int trace=0;
    printf("Enter row and columns of matrix : ");
    scanf("%d\n%d", &r,&c);
    int A[r][c];
    printf("Enter the input for matrix\n");
    for(int i=0; i<r; i++){
       for(int j=0; j<c; j++){
        printf("A(%d,%d) = ", i,j);
        scanf("%d", &A[i][j]);
       }
    }
       printf("\n");
       printf("A =\n");
       for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ", A[i][j]);
        }
        printf("\n");
       }
       printf("\n");
       printf("Trace of the matrix :\n ");
       for(int i=0; i<r; i++){
         trace = trace+ A[i][i];
    }
    printf("%d", trace);
}

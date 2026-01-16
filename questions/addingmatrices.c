#include<stdio.h>
int main(){
    int r,c;
    printf("Enter no of rows : ");
    scanf("%d", &r);
    printf("Enter no of columns : ");
    scanf("%d", &c);

    int A[r][c];
    printf("Enter inputs for matrix A\n");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("A(%d,%d) = ", i,j);
            scanf("%d", &A[i][j]);
        }
        }
        printf("A = \n");
        for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ", A[i][j]);
        }
        printf("\n");
        }

        printf("\n");
        int B[r][c];
        printf("Enter inputs for matrix B\n");
        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                printf("B(%d,%d) = ", i,j);
                scanf("%d", &B[i][j]);
            }
        }
        printf("B = \n");
        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                printf("%d ", B[i][j]);
            }
            printf("\n");
        }

        int C[r][c];
        printf("Adding of two matrices gives -->\n");
        for(int i=0; i<r; i++){
            for(int j=0; j<c; j++){
                C[i][j] = A[i][j]+B[i][j];
                printf("%d ", C[i][j]);
            }
            printf("\n");
        }
        
    }

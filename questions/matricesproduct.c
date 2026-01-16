#include<stdio.h>
int main(){
    int m,n,p;
    printf("enter input for m : ");
    scanf("%d", &m);
    printf("Enter input for n : ");
    scanf("%d", &n);

    int A[m][n];
    printf("Enter inputs for matrix A\n");
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            printf("A(%d,%d) = ", i,j);
            scanf("%d", &A[i][j]);
        }
    }printf("\n");
    printf("A = \n");
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            printf("%d ", A[i][j]);
        }
        printf("\n");
}
printf("Forming matrix B\n");
printf("Enter input for n : ");
    scanf("%d", &n);
    printf("Enter input for p : ");
    scanf("%d", &p);
int B[n][p];
printf("Enter inputs for matrix B\n");
for(int i=0; i<n; i++){
    for(int j=0; j<p; j++){
        printf("B(%d,%d) = ", i,j);
        scanf("%d", &B[i][j]);
    }
}
printf("\n");
printf("B = \n");
for(int i=0; i<n; i++){
    for(int j=0; j<p; j++){
        printf("%d ", B[i][j]);
    }
    printf("\n");
}
printf("\n");
int C[m][p];
for(int i=0; i<m; i++){
    for(int j=0; j<p; j++){
        C[i][j] = 0;
        for(int k=0; k<n; k++){
            C[i][j] += A[i][k] * B[k][j];
        }
    }
}
printf("Product of two matrices = \n");
for(int i=0; i<m; i++){
    for(int j=0; j<p; j++){
        printf("%d ", C[i][j]);
    }
    printf("\n");
}

}

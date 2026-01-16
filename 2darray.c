// #include<stdio.h>
// int main(){
//     int r,c;
//     printf("Enter no. of rows : ");
//     scanf("%d", &r);
//     printf("Enter no. of columns : ");
//     scanf("%d", &c);
//     int arr[r][c]; 
    
//     for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             printf("Enter the element for indices (%d,%d)\t", i, j);
//             scanf("%d", &arr[i][j]);
//         }
//     }//taking an input 2d array

//     for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             printf("%d\t", arr[i][j]);
//         }
//         printf("\n");
//     }//Printing an output array
//     return 0;
// }
/*yha pe compiler pehle wale loop pe gya
fir next loop me gya
fir array ko print kiya jisme wo 1st row koprint krega
fir next line print krega aur fir iske baad cycle repeat hogi*/

//WAP to add two matrices
// #include<stdio.h>
// int main(){
//     int r,c;
//     printf("Enter no. of rows : ");
//     scanf("%d", &r);
//     printf("Enter no. of columns : ");
//     scanf("%d", &c);
//     int m1[r][c];
//      printf("Enter input for matrix m1 \n");
//      for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             scanf("%d", &m1[i][j]);
//         }
//     }
//     printf("\n");
//     printf("m1\n");
//     for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             printf("%d ", m1[i][j]);
//         }
//         printf("\n");
//     }
    
//     int m2[r][c];
//     printf("Enter input for matrix m2 \n");
//     for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             scanf("%d", &m2[i][j]);
//         }
//     }
//     printf("\n");
//     printf("m2\n");
//      for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             printf("%d ", m2[i][j]);
//         }
//     }
//     printf("\n");
//     int sum[r][c];
  
//     for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             sum[i][j] = m1[i][j] + m2[i][j];
//         }
//     }printf("Sum of the two matrices : \n");
//     for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             printf("%d ", sum[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

//WAP to add elements of matrix nXm
// #include<stdio.h>
// int main(){
//     int n,m;
//     int sum=0;
//     printf("Enter no. of row : ");
//     scanf("%d", &n);
//     printf("Enter no. of columns : ");
//     scanf("%d", &m);
//     int mat1[n][m];
    
//     printf("Enter the input for the matrix\n");
//     for(int i=0; i<n; i++){
//         for(int j=0; j<m; j++){
//             scanf("%d", &mat1[i][j]);
//         }
//     }
//     printf("\n");
//     printf("mat1 \n");
//     for(int i=0; i<n; i++){
//         for(int j=0; j<m; j++){
//             printf("%d ", mat1[i][j]);
//         }
//         printf("\n");
//     }
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             sum = sum+mat1[i][j];
//         }
//     }
//     printf("sum = %d", sum);
//     return 0;
// }

//find the max and min element and their index in a matrix

//WAP to print the transpose of the matrix entered by the user
// #include<stdio.h>
// int main(){
//     int r,c;
//     printf("Enter no. of rows : ");
//     scanf("%d", &r);
//     printf("Enter no. of columns : ");
//     scanf("%d", &c);
//     int M[r][c];
//     int T[c][r];
//     printf("Enter the inputs for the matrix\n");
//     for(int i=0; i<r; i++){
//         for(int j=0; j<c; j++){
//             printf("M(%d,%d)=", i,j);
//         scanf("%d", &M[i][j]);
//     }
// }
// printf("\n");
// printf("M : \n");
// for(int i=0; i<r; i++){
//     for(int j=0; j<c; j++){
//         printf("%d ", M[i][j]);
//     }
//     printf("\n");
// }
// printf("\n");
// printf("Transpose of matrix : \n");
// for(int i=0; i<c; i++){
//     for(int j=0; j<r; j++){
//         T[i][j]=M[j][i];
//         printf("%d ", T[i][j]);
//     }
//     printf("\n");
// }
// return 0;
// }

//WAP to print the transpose of the matrix of nXn entered by the user
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the no. of rows : ");
//     scanf("%d", &n);
//      printf("Enter the no. of columns : ");
//     scanf("%d", &n);
//     int mat[n][n];

//     printf("Enter the input for nXn matrix \n");
//     for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//             printf("mat(%d,%d)= ", i,j);
//         scanf("%d", &mat[i][j]);
//     }
// }//Input

// printf("\n");

// printf("mat : \n");
// for(int i=0; i<n; i++){
//         for(int j=0; j<n; j++){
//         printf("%d ", mat[i][j]);
//     }
//     printf("\n");
// }//printing matrix

// printf("\n");

// printf("Transpose of the matrix : \n");
// for(int i=0; i<n; i++){
//     for(int j=0; j<n; j++){
//        int temp=mat[i][j];
//        mat[i][j]=mat[j][i];
//        mat[j][i]=temp;
//     }
// }//Transposing matrix

// for(int i=0; i<n; i++){
//     for(int j=0; j<n; j++){
//         printf("%d ", mat[j][i]);
//     }
//     printf("\n");
// }//printing transpose

// return 0;
// }

//WAP to print the multiplication of two matrices given by user
// #include<stdio.h>
// int main(){
//     int m,n,p;
//     printf("Enter no. of rows(m) : ");
//     scanf("%d", &m);
//     printf("Enter no. of columns(n) : ");
//     scanf("%d", &n);

//     int A[m][n];
//     printf("Enter input for matrix A : \n");
//     for(int i=0; i<m; i++){
//         for(int j=0 ; j<n; j++){
//         printf("A(%d,%d)= ", i,j);
//         scanf("%d", &A[i][j]);
//     }
// }
// printf("matrix A : \n");
//     for(int i=0; i<m; i++){
//         for(int j=0 ; j<n; j++){
//         printf("%d ", A[i][j]);
//     }
//     printf("\n");
// }
// printf("\n");
// printf("Enter no. of rows(n): ");
// scanf("%d", &n);
// printf("Enter no. of columns(p): ");
// scanf("%d", &p);
// int B[n][p];
// printf("Enter input for matrix B : \n");
//     for(int i=0; i<n; i++){
//         for(int j=0 ; j<p; j++){
//         printf("B(%d,%d)= ", i,j);
//         scanf("%d", &B[i][j]);
//     }
// }
// printf("matrix B : \n");
//     for(int i=0; i<n; i++){
//         for(int j=0 ; j<p; j++){
//         printf("%d ", B[i][j]);
//     }
//     printf("\n");
// }
// printf("\n");
// // C[i][j] = A[i][0]*B[0][j]
// //         + A[i][1]*B[1][j]
// //         + ...
// //         + A[i][n-1]*B[n-1][j]
// // C[i][j] = (ith row of A[][] and jtj column of B[][])
// int C[m][p];
// for(int i=0; i<m; i++){
//     for(int j=0; j<p; j++){
//         C[i][j] = 0;//Initialisation
//         for(int k=0; k<n; k++){
//             C[i][j] += A[i][k] * B[k][j];
//         }
//     }
// }
// printf("A*B = \n");
// for(int i=0; i<m; i++){
//     for(int j=0; j<p; j++){
//         printf("%d ", C[i][j]);
//     }
//     printf("\n");
// }
// return 0;
// }
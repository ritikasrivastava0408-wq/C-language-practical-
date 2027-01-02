#include <stdio.h>
int main(){
    int a[100][100], r1,c1,i,j,sum=0;

    
    printf("Enter the number of rows and colums for the matrix: ");
    scanf("%d %d",&r1,&c1);

    printf("Enter elements of the matrix: ");
    for(i=0;i<r1;i++)
        {for(j=0;j<c1;j++)
            scanf("%d",&a[i][j]);
        }

    for(i=0;i<r1 && i<c1; i++)
        sum= sum+a[i][i];

    printf("Sum of diagonals of matrix is: %d", sum);
    

    return 0;
}
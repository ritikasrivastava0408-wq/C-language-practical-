#include <stdio.h>
int main(){
    int a[100][100], b[100][100], r1,r2,c1,c2,i,j;

    
    printf("Enter the number of rows and colums for the matrix: ");
    scanf("%d %d",&r1,&c1);

    printf("Enter elements of the matrix: ");
    for(i=0;i<r1;i++)
        {for(j=0;j<c1;j++)
            scanf("%d",&a[i][j]);
        }
    r2=c1;
    c2=r1;
    for(i=0;i<r1;i++)
        {for(j=0;j<c1;j++)
            {
                b[j][i]=a[i][j];
            }
        }
    printf("Transpose Matrix is: \n");
    for(i=0;i<r2;i++)
        {for(j=0;j<c2;j++)
            printf("%d ",b[i][j]);
         printf("\n");
        }

    return 0;
}
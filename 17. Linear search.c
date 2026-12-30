#include <stdio.h>
int linearsearch(int a[], int n, int key){
    int i;
    for(i=0;i<n;i++)
        {if(a[i]==key)
        return i;
        }
       return -1;
    }
int main(){
    int a[100],i ,n, key, result;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Enter the numbers for the array: ");
    for(i=0;i<n;i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    result= linearsearch(a, n, key);

    if(result == -1)
        printf("Element not found");
    else
        printf("Element found at %d ", result+1);

    return 0;
}
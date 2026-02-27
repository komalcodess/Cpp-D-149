#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter the size of row or col: ");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter elemtnes: ");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
     for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
                arr[i][j]=67;
            else
                arr[i][j]= 0;
        }
    }

        printf("The new array is: \n");
        for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
 printf("\n");
}

}

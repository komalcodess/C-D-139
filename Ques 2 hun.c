#include <stdio.h>
#include <stdlib.h>

int main()
{
  int n,i,j;
  printf("Enter the number of rows or columns: ");
  scanf("%d",&n);
  int arr[n][n];
  printf("Enter the elements of first array (must be binary): ");

  for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int brr[n][n];
    printf("Enter the elements of second array: ");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&brr[i][j]);
        }
    }
        int crr[n][n];
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if((arr[i][j]==0 || arr[i][j]==1) && (brr[i][j]==0 || brr[i][j]==1))
            {
                crr[i][j]= arr[i][j] && brr[i][j];
            }

        }
    }
       printf("The resultant ANDing matrix is: \n");
       for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               printf("%d ",crr[i][j]);
           }
           printf("\n");
       }

}

#include <stdio.h>
#include <string.h>
int main()
{
    int n;
    printf("Enter the number of items: ");
    scanf("%d",&n);

    char items[n][20];
    int len[20];

    printf("Enter the name of the items: ");

     for(int i=0;i<n; i++)
    {
        scanf("%s", items[i]);
        len[i] = strlen(items[i]);

    }
   printf("\n Item name \t Item length\n");
   for(int i=0;i<n;i++){
    printf("%s \t %d\n",items[i],len[i]);
   }

}

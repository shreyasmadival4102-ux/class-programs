#include <stdio.h>
void main()
{
   int a[20][20],b[20][20],m,n,i,j;
   printf("Enter the rows and column of of matrix:\n");
   scanf("%d%d",&m,&n);

   printf("Enter the velues for the matrix A:\n");
   for(i=0;i<m;i++)
   {
      for(j=0;j<n;j++)
      {
         scanf("%d",&a[i][j]);
      }
   }
   printf("*****TRANSPOSE MATRIX*****\n");
   for(i=0;i<m;i++)
   {
      for(j=0;j<n;j++)
      {
         b[j][i]=a[i][j];
      }
   }

   for(i=0;i<m;i++)
    {
      for(j=0;j<n;j++)
   
      {
         printf("%d\t",b[i][j]);
      }
      printf("\n");
   } 
}

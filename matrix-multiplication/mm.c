#include <stdio.h>
#include <stdlib.h>

void multiply(int R1, int C2, int R2, int C1,int matrix1[R1][C1], int matrix2[R2][C2]){

  int result[R1][C2];

  for (int i=0; i<R1; i++){
    for(int j=0; j<C2; j++){

      result[i][j]=0;

      for(int k=0; k<C1; k++){
         result[i][j] += matrix1[i][k] * matrix2[k][j];
      }
      printf("%d\t",result[i][j]);
    }
    printf("\n");
  }
}


int main(void){

  int R1, C1, R2, C2;

  printf("enter the number of rows in marix 1 : ");
  scanf("%d",&R1);

  printf("enter the number of coloumn in marix 1 : ");
  scanf("%d",&C1);

  printf("enter the number of rows in marix 2 : ");
  scanf("%d",&R2);

  printf("enter the number of coloumn in marix 2 : ");
  scanf("%d",&C2);

  if (R1 <= 0 || R2 <= 0 || C1 <= 0 || C2 <= 0) {
    printf("the rows and cols can't be negative\n");
    return 0; 
  }

  if (R2 != C1){
    printf("the interior numbers should be similar else no multiplication\n");
    return 0;
  }


  int matrix1[R1][C1];
  int matrix2[R2][C2];

  printf("Enter Element of matrix1\n");
  for (int i = 0;i<R1;i++){
    for (int j =0;j<C1;j++){
      printf("Enter the element in %d row and %d column\n",i+1,j+1);
      scanf("%d",&matrix1[i][j]);
    }
  }
 
  printf("Enter Element of matrix2\n");
  for (int i = 0;i<R2;i++){
    for (int j =0;j<C2;j++){
      printf("Enter the element in %d row and %d column\n",i+1,j+1);
      scanf("%d",&matrix2[i][j]);
    }
  }

  multiply(R1, C2, R2, C1,matrix1, matrix2);

  return 0;
}

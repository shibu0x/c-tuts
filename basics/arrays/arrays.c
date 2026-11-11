#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  srand(time(NULL));

  /*this is how we define a multi dimensional array*/
  int grades[3][10];
  char *subjects[] = {"physics", "chemistry", "maths"};


  for(int i=0;i<3;i++){
    for(int j=0;j<10;j++){
      grades[i][j] = (rand() % (90 - 10 + 1)) + 1;
    }
  }
  
  for(int i=0;i<3;i++){
    printf("\n---  %s  ---\n",subjects[i]);
    for(int j=0;j<10;j++){
      printf("%d student got %d. \n",j+1,grades[i][j]);
    }
  }
}

#include <stdio.h>

int main(){
  int arrays[4] = {10,20,30,40};

  //to get the pointers of each element of an array
  for(int i = 0; i < 4; i++){
    printf("%p\n",&arrays[i]);
  }
  
  //or you can just get the memory address of whole array and then add +4 bytes to each if the array is of int or char
  printf("starting memory address of array: %p\n",&arrays);
  //or get the 2nd elements value as 
  printf("2nd element address: %d\n", *(arrays+1));
  //if you want to
  return 0;
}

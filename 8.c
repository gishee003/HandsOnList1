/*
 *****************************************************
Name: 8.c
Author: Kirti Nigam
Description : Write a program to open a file in read only mode, read line by line and display each line as it is read.
Close the file when end of file is reached.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>

int main(){
  FILE *fp ;
  char line[256];
  
  fp = fopen("input.txt","r");
  if(fp==NULL){
    perror("Error opening file.\n");
    return 1;
  }
  
  while(fgets(line,sizeof(line),fp) != NULL){
    printf("%s",line);
  }
  
  fclose(fp);
  
  return 0;
}

 /*
 ********************************************************
 OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./8
This is sample text

 ********************************************************
 */

/*
 *****************************************************
Name: 7.c
Author: Kirti Nigam
Description : Write a program to copy file1 into file2 ($cp file1 file2).
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
  FILE *src,*dest ;
  char ch;
  
  if(argc!=3){
    printf("Usage: %s <src_file> <dest_file>\n",argv[0]);
    return 1;
  }
  
  src = fopen(argv[1],"r");
  if(src == NULL){
    perror("Error opening source file");
    return 1;
  }
  
  dest = fopen(argv[2],"w");
  if(dest==NULL){
    perror("Error opening destination file");
    fclose(src);
    return 1;
  }
  
  while((ch=getc(src)) != EOF){
      fputc(ch,dest);
  }
  
  printf("File copied successfully.\n");
  
  fclose(src);
  fclose(dest);
  
  return 0;
}

/*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ cat src.txt
This is Source file text
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ cat dest.txt
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./7 src.txt dest.txt
File copied successfully.
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ cat dest.txt
This is Source file text
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ 

 ********************************************************
 */


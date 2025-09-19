/*
 *****************************************************
Name: 6.c
Author: Kirti Nigam
Description : Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
Date: 6th September 2025
 *******************************************************
 */

#include <unistd.h>  
#include <stdlib.h>  
#include <errno.h> 
#include <string.h> 

int main(){
  char buffer[1024];
  ssize_t bytesRead ;
  
  const char *prompt = "Enter some text:" ;
  write(STDOUT_FILENO,prompt,strlen(prompt)) ;
  
  bytesRead = read(STDIN_FILENO, buffer, sizeof(buffer)) ;
  
  if(bytesRead<0){
    const char *err = "Error reading input\n" ;
    write(STDERR_FILENO,err,strlen(err)) ;
    exit(1);
  }
  
  write(STDOUT_FILENO,"You entered: ",13);
  write(STDOUT_FILENO, buffer, bytesRead) ;
  
  return 0 ;
}

 /*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./6
Enter some text:Hello Linux!
You entered: Hello Linux!
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$

 ********************************************************
 */

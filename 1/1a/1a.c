/*
 *****************************************************
Name: 1a.c
Author: Kirti Nigam
Description : Soft Link using system call.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <unistd.h>  
#include <stdlib.h> 

int main() {
    const char *target = "original.txt";
    const char *linkpath = "softlink.txt";

    FILE *fp = fopen(target, "w");
    if (fp == NULL) {
        perror("Error creating file");
        exit(1);
    }
    fprintf(fp, "Hello, this is the original file.\n");
    fclose(fp);

    if (symlink(target, linkpath) == -1) {
        perror("Error creating symlink");
        exit(1);
    }

    printf("Soft link created: %s -> %s\n", linkpath, target);
    return 0;
}

/*
 ********************************************************
 OUTPUT
 
 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1a$ ./1a
 Soft link created: softlink.txt -> original.txt

 ********************************************************
 */

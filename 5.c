/*
 *****************************************************
Name: 5.c
Author: Kirti Nigam
Description : Write a program to create five new files with infinite loop. Execute the program in the background
and check the file descriptor table at /proc/pid/fd.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    FILE *files[5];
    char filename[20];

    for (int i = 0; i < 5; i++) {
        sprintf(filename, "file%d.txt", i+1);
        files[i] = fopen(filename, "w");
        if (files[i] == NULL) {
            perror("Error opening file");
            exit(1);
        }
        fprintf(files[i], "This is file %d\n", i+1);
        fflush(files[i]);
    }

    printf("Created 5 files. PID: %d\n", getpid());

    while (1) {
        sleep(1);
    }

    return 0;
}

 /*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./5 &
 Created 5 files. PID: 18772
 
 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ls -l /proc/18772/fd
total 0
lrwx------ 1 kirtinigam003 kirtinigam003 64 Sep  6 18:37 0 -> /dev/pts/0
lrwx------ 1 kirtinigam003 kirtinigam003 64 Sep  6 18:37 1 -> /dev/pts/0
lrwx------ 1 kirtinigam003 kirtinigam003 64 Sep  6 18:37 2 -> /dev/pts/0
l-wx------ 1 kirtinigam003 kirtinigam003 64 Sep  6 18:37 3 -> '/home/kirtinigam003/Desktop/HandsOn List 1/file1.txt'
l-wx------ 1 kirtinigam003 kirtinigam003 64 Sep  6 18:37 4 -> '/home/kirtinigam003/Desktop/HandsOn List 1/file2.txt'
l-wx------ 1 kirtinigam003 kirtinigam003 64 Sep  6 18:37 5 -> '/home/kirtinigam003/Desktop/HandsOn List 1/file3.txt'
l-wx------ 1 kirtinigam003 kirtinigam003 64 Sep  6 18:37 6 -> '/home/kirtinigam003/Desktop/HandsOn List 1/file4.txt'
l-wx------ 1 kirtinigam003 kirtinigam003 64 Sep  6 18:37 7 -> '/home/kirtinigam003/Desktop/HandsOn List 1/file5.txt'

 ********************************************************
 */

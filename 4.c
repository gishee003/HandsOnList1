/*
 *****************************************************
Name: 4.c
Author: Kirti Nigam
Description : Write a program to open an existing file with read write mode. Try O_EXCL flag also.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>

int main() {
    int fd = open("testfile.txt", O_CREAT | O_EXCL | O_WRONLY | O_RDWR, 0644);

    if (fd == -1) {
        printf("Error: %s\n", strerror(errno));
    } else {
        printf("File created successfully!\n");
        close(fd);
    }

    return 0;
}

/*
 ********************************************************
 OUTPUT
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./4
File created successfully!

 ********************************************************
 */

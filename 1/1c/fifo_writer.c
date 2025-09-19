/*
 *****************************************************
Name: fifo_writer.c
Author: Kirti Nigam
Description : Fifo Writer using system call.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>

#define FIFO_NAME "myfifo"

int main() {
    if (mkfifo(FIFO_NAME, 0666) == -1) {
        perror("mkfifo");
    }

    int fd = open(FIFO_NAME, O_WRONLY);
    if (fd == -1) {
        perror("open");
        exit(1);
    }

    const char *message = "Hello from FIFO!";
    write(fd, message, sizeof("Hello from FIFO!"));

    close(fd);
    return 0;
}

/*
 ********************************************************
 OUTPUT

(Terminal 1)
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1c$ ./fifo_r
Reader received: Hello from FIFO!
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1c$

(Terminal 2)
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1c$ ./fifo_w
mkfifo: File exists

 ********************************************************
 */


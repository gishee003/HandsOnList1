/*
 *****************************************************
Name: fifo_reader.c
Author: Kirti Nigam
Description : Fifo Reader using system call. (The execution is blocked until Fifo Writer file is executed)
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
    char buffer[128];

    // Create FIFO if it doesn't exist
    if (mkfifo(FIFO_NAME, 0666) == -1) {
        perror("mkfifo");
        // Not exiting here in case it already exists
    }

    // Open FIFO for reading
    int fd = open(FIFO_NAME, O_RDONLY);
    if (fd == -1) {
        perror("open");
        exit(1);
    }

    // Read from FIFO
    int bytesRead = read(fd, buffer, sizeof(buffer));
    if (bytesRead == -1) {
        perror("read");
        close(fd);
        exit(1);
    }

    buffer[bytesRead] = '\0'; // Null-terminate string
    printf("Reader received: %s\n", buffer);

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

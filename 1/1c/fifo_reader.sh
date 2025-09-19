<< "COMMENT"
Name: fifo_reader.sh
Author: Kirti Nigam
Description : FIFO reader using shell command. The execution is blocked until an input is read.
Date: 6th September 2025
COMMENT

#!/bin/bash

FIFO_NAME="myfifo"

# Create FIFO if it doesn't exist
if [[ ! -p $FIFO_NAME ]]; then
    mkfifo $FIFO_NAME
fi

# Read from FIFO (blocks until writer sends data)
echo "Reader is waiting for data..."
read line < $FIFO_NAME
echo "Reader received: $line"

<< "COMMENT"
 ********************************************************
 OUTPUT

(Terminal 1)
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1c$ chmod +x fifo_reader.sh
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1c$ ./fifo_reader.sh
Reader is waiting for data...
Reader received: Hello from FIFO shell script!

(Terminal 2)
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1c$ chmod +x fifo_writer.sh
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1c$ ./fifo_writer.sh
Writer sent data.
********************************************************

COMMENT



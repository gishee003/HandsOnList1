<< "COMMENT"
Name: fifo_writer.sh
Author: Kirti Nigam
Description : FIFO writer using shell command.
Date: 6th September 2025

COMMENT

#!/bin/bash

FIFO_NAME="myfifo"

# Create FIFO if it doesn't exist
if [[ ! -p $FIFO_NAME ]]; then
    mkfifo $FIFO_NAME
fi

# Write message to FIFO
echo "Hello from FIFO shell script!" > $FIFO_NAME
echo "Writer sent data."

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



<< "COMMENT"
 *****************************************************
Name: 1b.sh
Author: Kirti Nigam
Description : Hard Link using shell command.
Date: 6th September 2025
 *******************************************************
COMMENT

#!/bin/bash

echo "This is original file" > original.txt ;

ln original.txt hardlink.txt 

echo "New Hardlink created"

<< "COMMENT"
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1b$ chmod +x 1b.sh
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1b$ ./1b.sh
New Hardlink created

COMMENT

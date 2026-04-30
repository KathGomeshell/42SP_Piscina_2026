ifconfig | awk '/ether/ {print$2}' | tr -d ' '

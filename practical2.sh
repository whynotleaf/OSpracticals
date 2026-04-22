#!/bin/bash
echo "OS Info:"
uname -a
echo "Top Processes:"
ps -aux --sort=-%cpu | head -10
echo "User:"
whoami

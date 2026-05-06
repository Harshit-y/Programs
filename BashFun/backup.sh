#!/bin/bash

timestamp=$(date +"%Y%m%d_%H%M%S")

backupfile="/home/harshit/BashFun/myTemp2/backup_${timestamp}.tar.gz"

tar -czf "$backupfile" /home/harshit/BashFun/myTemp/

echo "Backup Created"

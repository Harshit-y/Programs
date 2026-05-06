#!/bin/bash

if [[ $# -ne 3 ]]; then
  echo "Usage : $0 fileName start end"
  exit 1
fi

filename=$1
start=$2
end=$3

if [[ ! -f "$filename" ]]; then
  echo "Error : ${filename} is not a valid file"
  exit 1
fi

if ! [[ $start =~ ^[0-9]+$ ]] || ! [[ $end =~ ^[0-9]+$ ]]; then
 echo "Error : start and end ine numbers must be positive intigers"
 exit 1
fi

if [[ $start -gt $end ]]; then
  echo "Error : Start line cannot be greater than end line"
  exit 1 
fi

awk -v s="$start" -v e="$end" 'NR>=s && NR<=e' "$filename"



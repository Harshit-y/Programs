#!/bin/bash

if [[ $# -eq 0 ]]; then
  echo "No arguments Provided"
  echo "Usage : $0 file_or_directory_name ..."
  exit 1
fi

for item in $@
do
  if [[ -f "$item" ]]; then
    echo "'$item' is a file"
    line_count=$(wc -l < "$item")
    echo "Number of lines in '$item' : '$line_count'"
  elif [[ -d "$item" ]]; then
    echo "${item} is a directory"
  else
    echo "'$item' is not a file or a directory"
  fi
  echo "-------------------------------"
done


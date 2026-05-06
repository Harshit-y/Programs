#!/bin/bash

# Check if at least one argument is provided
if [ $# -eq 0 ]; then
    echo "No arguments provided!"
    echo "Usage: $0 file_or_directory_name ..."
    exit 1
fi

# Loop through each argument
for item in "$@"
do
    if [ -f "$item" ]; then
        # It's a regular file
        echo "'$item' is a file."

        # Count lines in the file
        line_count=$(wc -l < "$item")
        echo "Number of lines in '$item': $line_count"

    elif [ -d "$item" ]; then
        # It's a directory
        echo "'$item' is a directory."

    else
        # Neither file nor directory
        echo "'$item' is NOT a file or directory."
    fi

    echo "----------------------------"
done

#!/bin/bash

# Check if at least two files are provided
if [ $# -lt 2 ]; then
    echo "Usage: $0 first_file other_file1 other_file2 ..."
    exit 1
fi

first_file=$1
shift   # Remove the first argument (so $@ has only other files)

# Check if the first file exists
if [ ! -f "$first_file" ]; then
    echo "Error: '$first_file' does not exist."
    exit 1
fi

# Read each word from the first file
for word in $(cat "$first_file")
do
    echo "Word: '$word'"

    # Check word occurrence in each remaining file
    for file in "$@"
    do
        if [ -f "$file" ]; then
            count=$(grep -wo "$word" "$file" | wc -l)
            echo "  → $file : $count"
        else
            echo "  → $file : Not a valid file"
        fi
    done

    echo "------------------------"
done


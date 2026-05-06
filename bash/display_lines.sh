#!/bin/bash

# Check if exactly 3 arguments are provided
if [ $# -ne 3 ]; then
    echo "Usage: $0 filename start_line end_line"
    exit 1
fi

filename=$1
start=$2
end=$3

# Check if file exists
if [ ! -f "$filename" ]; then
    echo "Error: '$filename' is not a valid file."
    exit 1
fi

# Check if start/end are valid numbers
if ! [[ $start =~ ^[0-9]+$ ]] || ! [[ $end =~ ^[0-9]+$ ]]; then
    echo "Error: Start and end line numbers must be positive integers."
    exit 1
fi

# Ensure start <= end
if [ $start -gt $end ]; then
    echo "Error: Start line cannot be greater than end line."
    exit 1
fi

# Display lines from start to end
sed -n "${start},${end}p" "$filename"


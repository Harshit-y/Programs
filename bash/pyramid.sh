#!/bin/bash

# Ask user for number of rows
read -p "Enter number of rows: " n

echo "STAR PYRAMID:"
# Outer loop for each row
for (( i=1; i<=n; i++ ))
do
    # Print spaces
    for (( s=n; s>i; s-- ))
    do
        echo -n " "
    done

    # Print stars (2*i - 1 stars in each row)
    for (( j=1; j<=2*i-1; j++ ))
    do
        echo -n "*"
    done

    echo  # move to next line
done

echo
echo "NUMBER PYRAMID:"
# Another example to illustrate for loops
for (( i=1; i<=n; i++ ))
do
    for (( s=n; s>i; s-- ))
    do
        echo -n " "
    done

    for (( j=1; j<=i; j++ ))
    do
        echo -n "$j "
    done

    echo
done


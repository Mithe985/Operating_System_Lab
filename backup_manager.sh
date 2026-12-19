#!/bin/bash

echo "Enter the directory path to back up:"
read dir

if [ ! -d "$dir" ]
then
    echo "Directory is invalid"
    exit 1
else
    echo "Directory found: $dir"
fi


if [ ! -d "./backups" ]
then
    mkdir backups
    echo "Created backup directory: ./backups"
else
    echo "Using existing backup directory: ./backups"
fi


echo "Enter the filename to back up:"
read file


if [ ! -f "$dir/$file" ]
then
    echo "File is invalid"
    exit 1
else
    mv "$dir/$file" ./backups/
    echo "File '$file' moved to ./backups and removed from original location"
fi
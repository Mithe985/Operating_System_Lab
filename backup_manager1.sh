#!/bin/bash
echo "Enter a directory path they want to backup:"
read dir

if [ ! -d "$dir" ]
then
echo "The directory is invalid"
exit 1
else
echo "The directory will be backed up: $dir"
fi

if [ ! -d ."/backups"]
then
mkdir "./backups"
echo "Created backup directory: ./backups"

else 
echo "Using existing backup directory: ./backups"
fi

echo "Enter the filename back up:"
read file

if [ ! -f "$dir/$file" ]
then 
echo "File is invalid"
exit 1;
 else
 mv "$dir/$file" "./backups"
 echo "File 'file' moved to ./backups and removed form the original location"
 fi




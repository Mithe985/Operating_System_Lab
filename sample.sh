#!/bin/bash
echo "Enter the directory path"
read dir
if [ ! -d "$dir" ]
then
echo "Directory was not found"
exit 1
else
echo "Directory found: $dir"
fi

if [ ! -d "$dir/submission" ]
then 
mkdir "$dir/submission"
echo "Submission folder was created"
else 
echo "Submission folder already exists.It will be used."
fi
echo "Enter the assignment filename:"
read file

if [ ! -f "$dir/$file" ]
then
 echo "Assignment file was not found"
 exit 1
 else 
 mv "$dir/$file" "$dir/submission/"
 echo "Assignment organized successfully."
 fi
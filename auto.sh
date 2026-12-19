 #!/bin/bash

echo "Give filename:"
read filename

if [ ! -f "$filename" ]
then
touch "$filename"
echo "Created new file: $filename"
else
echo "File exist and will be edited"
fi
if [ ! -x "$filename" ]
then 
chmod +x "$filename"
echo "Added execute permission to $filename"
else
echo "File is already executable.No changes needed."
fi
nano "$filename"

echo "file metadata:"
ls -l "$filename"

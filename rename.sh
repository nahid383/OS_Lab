echo "enter the old file name"
read oldname

echo "enter the new file name"
read newname

mv "$oldname" "$newname"

echo "File name update successfully"

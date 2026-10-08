echo "Enter the file name"
read name
if [ -f $name ]
then
        echo "file exists"
else
        touch $name
fi
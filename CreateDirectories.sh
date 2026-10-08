echo "Enter the name of the 1st directories"
read name1
mkdir $name1
echo "1st directory is created"

echo "Enter the name of the 2nd directories"
read name2
mkdir $name2
echo "2nd directory is created"

touch $name1/file1.txt
echo "this is the file inside the 1st directories" >> $name1/file1.txt

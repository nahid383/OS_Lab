echo "Enter the first name : "
read name1
echo "Enter the second name : "
read name2

if [ -d $name1 ] 
then 
        echo "directory exists"
else    
        mkdir $name2
        echo "Directory Created"
fi

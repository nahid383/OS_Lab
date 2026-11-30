for x in $*
do 
if [ -f $x ]
then 
ls -l $x
else 
echo "$x is not a file"

fi
done
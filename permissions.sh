count=0
for x in *
do 
if [ -f $x ] && [ -r $x ]
then count=$(($count+1))
fi
done
echo "Total files having read permissions are $count"

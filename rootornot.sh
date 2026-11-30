x=$(whoami)

if [ $x = "root" ]
then echo "you are root"
else echo "you are a regular user"
fi


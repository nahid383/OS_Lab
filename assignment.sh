#!/bin/bash

echo "Enter the directory : "
read path

if [ ! -d "$path" ]
then
    echo "Directory was not found"
    exit 1
fi

echo "Directory Found"

if [ ! -d "$path/submission" ]
then
    mkdir "$path/submission"
    echo "Submission folder was created"
else
    echo "Submission folder already exists"
    echo "Submission folder will be used"
fi

echo "Enter the name of the assignment file : "
read file

if [ ! -f "$path/$file" ]
then
    echo "Error! Assignment was not found"
    exit 1
fi

mv "$path/$file" "$path/submission/"

echo "Assignment has been organized successfully"
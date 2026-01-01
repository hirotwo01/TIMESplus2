<?php
//setting configuration of my sql
$host="localhost";
$user="root";
$password="";
$dbName="db_students";
//step1:connecting to my sql
$conn=mysqli_connect($host,$user,$password,$dbName);

//step2:verifying wheather it is connected to mysql or not
if(!$conn)
{
echo"Error connecting table".mysqli_connect_error();
echo"<br>";
}
//step3:SQL Query to create database
$sql='insert into students values(1,"kalash","kalash@gmail.com","kalash@123"),
(2,"ram","ram@gmail.com","ram@123"),
(3,"keshav","keshav@gmail.com","keshav@123"),
(4,"rita","rita@gmail.com","rita@123"),
(5,"hari","hari@gmail.com","hari@123")';
//step3.1:Executing above quary
$result=mysqli_query($conn,$sql);
//step3.2:Checking wheather above query execute or not
if($result)
{
echo"Record inserted Successfully....<br>";
}

else
{
   echo "Error while inserting record...".mysqli_error($conn);
}

//step4:close the connection
mysqli_close($conn);
?>
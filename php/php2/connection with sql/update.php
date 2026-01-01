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
$sql='UPDATE students SET name="James",email="james@gmail.com"where id=3';
//step3.1:Executing above quary
$result=mysqli_query($conn,$sql);
//step3.2:Checking wheather above query execute or not
if($result)
{
echo"Record updated Successfully....<br>";
}

else
{
   echo "Error while updatingrecord...".mysqli_error($conn);
}

//step4:close the connection
mysqli_close($conn);
?>
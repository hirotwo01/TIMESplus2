<?php
//setting configuration of my sql
$host="localhost";
$user="root";
$password="";

//step1:connecting to my sql
$conn=mysqli_connect($host,$user,$password);

//step2:verifying wheather it is connected to mysql or not
if(!$conn)
{
echo"Error connecting to database".mysqli_connect_error();
echo"<br>";
}
//step3:SQL Query to create database
$sql="CREATE database db_students";
//step3.1:Executing above quary
$result=mysqli_query($conn,$sql);
//step3.2:Checking wheather above query execute or not
if($result)
{
echo"Database named db_students Created Successfully....<br>";
}
else
{
   echo "Error while creating database...".mysqli_error($conn);
}

//step4:close the connection
mysqli_close($conn);
?>
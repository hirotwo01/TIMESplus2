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
$sql="select*from students";
//step3.1:Executing above quary
$result=mysqli_query($conn,$sql);
//step3.2:Checking wheather above query execute or not
if(mysqli_num_rows($result)>0)
{
echo"<b>ID Name Email Password</b><br>";
while($row=mysqli_fetch_assoc($result))
{
echo $row['id']."".$row['name']."".$row['email']."".$row['password']."<br>";
}
}

else
{
   echo "Error while displaying record...".mysqli_error($conn);
}

//step4:close the connection
mysqli_close($conn);
?>
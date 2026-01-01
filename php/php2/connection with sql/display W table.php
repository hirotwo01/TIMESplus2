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
echo"<table border='2'bgcolor='red'>
     <tr><th>ID</th><th>Name</th><th>Email</th><th>Password</th></tr>";//delete tr td th when w/o table
while($row=mysqli_fetch_assoc($result))
{
echo "<tr>
<td>".$row['id']."</td>
<td>".$row['name']."</td>
<td>".$row['email']."</td>
<td>".$row['password']."</td>
</tr> ";
}
echo "</table>";
}

else
{
   echo "Error while displaying record...".mysqli_error($conn);
}

//step4:close the connection
mysqli_close($conn);
?>
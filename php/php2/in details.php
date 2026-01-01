<html>
<head>
<title>input details using html form and input using php</title>
</head>
<body>
<form method="POST">
<label> ROLL no: </label>
<input type ="text" name="sroll"size=15><br><br>
<label>NAME:</label>
<input type ="text" name="sname"size=15><br><br>
<label>EMAIL:</label>
<input type ="text" name="semail"size=15><br><br>
<label>ADDRESS:</label>
<input type ="text" name="saddress"size=15><br><br>
<input type ="submit" value="Submit"name="btn-submit"><br><br>
</form>
<?php  
//collecting data filled in form
$roll=$_POST["sroll"];
$name=$_POST["sname"];
$email=$_POST["semail"];
$address=$_POST["saddress"];
//displaying
echo"<h3>";
echo"Roll no:".$roll;
echo"<br>";
echo"Name:".$name;
echo"<br>";
echo"Email:".$email;
echo"<br>";
echo"Address:".$address;
echo"</h3>";
?>
</body>
</html>
</html>
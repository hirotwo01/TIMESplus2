<html>
<head>
<title>input details using html form and input using php</title>
<?php
$sum="";
if(isset($_POST["btn-add"]))
{
$n1=$_POST["first"];
$n2=$_POST["second"];
$sum=$n1+$n2;
}
?>
</head>
<body>
<h3> ADDING two Number using PHP</h3>
<form method="POST">
<label> First number: </label>
<input type ="text" name="first"size=15><br><br>
<label>Second Number: </label>
<input type ="text" name="second"size=15><br><br>
<label>Result:</label>
<input type ="text" value="<?php echo $sum;?>"><br><br>
<input type ="submit" value="ADD"name="btn-add"><br><br>
</form>
</body>
</html>
</html>
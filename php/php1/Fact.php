<html>
<head>
<title>SIMPLE Interest using function</title>
</head>
<body>
<?php 
function fact(){ 
$n=5;
$f=1;
for($i=1;$i<=$n;$i++)
{
$f=$f*$i;
}
echo"<h3>Factorial of $n is $f<h3>";
}
fact();//calling
?>
</body>
</html>

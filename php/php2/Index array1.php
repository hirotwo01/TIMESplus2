<?php
echo"Demo of Indexed Array <br>";
$index= array(10,20,50,80,90);
//Accessing indexed array element using subscript or no
echo"Value at index 3 is $index[3]<br>";
//Accessing all element ofindexed array at once using for each loop
foreach($index as $i)
{
echo"$i<br>";
}
echo"<pre>";
print_r($index);
echo"</pre>";

echo"Demo of Associative Array <br>";
$assoc=array(
            "id"=>1,
            "name"=>"Kalash",
            "address"=>"nayabasti",
            "mark"=>505
            );
//Accessing indexed array element using subscript or no
echo"Value at key name=".$assoc["name"]."<br>";
//Accessing all element ofindexed array at once using for each loop
foreach($assoc as $key=>$value)
{
echo"$key=$value<br>";
}
echo"<pre>";
print_r($assoc);
echo"</pre>";
?>
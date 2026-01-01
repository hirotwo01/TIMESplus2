 <?php
    if(isset($_POST["btn-submit"])) {
        $user = $_POST["username"];
        $pass = $_POST["password"];
        $conn = mysqli_connect("localhost", "root", "", "db_students");

        if(!$conn) {
            die("could not connect to database: " . mysqli_connect_error());
        }

        $sql = "SELECT name, password FROM students WHERE name='$user' AND password='$pass'";
        $result = mysqli_query($conn, $sql);
        if($result && mysqli_num_rows($result) > 0) {
            header("location: welcome.php");
            exit();
        } else {
            if(!empty($user) && !empty($pass)) {
                echo "Incorrect username and password. Please try again.....<br>";
            }
        }
    }
    ?>
<!DOCTYPE html>
<html>
<head>
    <title>Login Form</title>
</head>
<body>
    <h3>Login Form</h3>
    <form method="post">
        username: <input type="text" name="username"><br><br>
        password: <input type="password" name="password"><br><br>
        <input type="submit" name="btn-submit" value="login"><br><br>
    </form>
</body>
</html>

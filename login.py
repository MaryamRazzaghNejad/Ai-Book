# create a login in bash 

echo "Enter your username: "
read username
echo "Enter your password: "
read password

if [ "$username" == "admin" && "$password" == "123456" ]; then
    echo "Login successful"
else
    echo "Login failed"
fi
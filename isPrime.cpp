#include <iostream>;
using namespace std;

//Prime number checker
//By reihaneh and elizabeth

bool isPrime(int num) { //Declaring function with return type bool and parameter of int
	for (int i = 2; i < 10; i++) {
		int prime = num % i; //Checking if number is divisible by numbers between 2-9
		
		if ((num == 0)||(num==1)) { //Not prime if 0 or 1
			return false;
		}
		else if ((prime==0)&&(i!=num)) { //Checking if number is divisible by number other than itself
			return false; //Number is not prime
		}
		else {
			return true; //Number is prime
		}
	}
}

int main() {
	int num;
	cout << "Enter anumber to see if its prime of not: ";
	cin >> num;  //Get num from user


	//Outputing prime or not prime based on whether or not the function return true or false
	if (isPrime(num)) {
		cout << num << " is a prime number!";
	}
	else {
		cout << num << " is not a prime number!";
	}

	return 0;
}

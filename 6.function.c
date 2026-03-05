#include <stdio.h>
//print sum using function

void printSum(int a, int b) {
    printf("Sum = %d\n", a + b);
}

int main() {
    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printSum(num1, num2);  // function call

    return 0;
}

//SWAP USING CALL BY value

void swap(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("Inside swap function:\n");
    printf("a = %d, b = %d\n", a, b);
}

int main() {
    int x, y;

    printf("Enter two numbers:\n");
    scanf("%d %d", &x, &y);

    printf("Before swap:\n");
    printf("x = %d, y = %d\n", x, y);

    swap(x, y);   // function call (call by value)

    printf("After swap (in main):\n");
    printf("x = %d, y = %d\n", x, y);

    return 0;
}

//swap using call by referencee
void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers:\n");
    scanf("%d %d", &x, &y);

    printf("Before swap:\n");
    printf("x = %d, y = %d\n", x, y);

    swap(&x, &y);   // passing addresses

    printf("After swap:\n");
    printf("x = %d, y = %d\n", x, y);

    return 0;
}

// increment function
void increment(int *a) {
    (*a)++;   // increase value by 1
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Before increment: %d\n", num);

    increment(&num);   // function call

    printf("After increment: %d\n", num);

    return 0;
}

//Hello World using function


void hello() {
    printf("Hello World\n");
}

int main() {
    hello();
    return 0;
}

//Square and Cube of a number


void squareCube(int n) {
    printf("Square = %d\n", n * n);
    printf("Cube = %d\n", n * n * n);
}

int main() {
    int n;
    scanf("%d", &n);
    squareCube(n);
    return 0;
}

//Even or Odd


void evenOdd(int n) {
    if (n % 2 == 0)
        printf("Even number");
    else
        printf("Odd number");
}

int main() {
    int n;
    scanf("%d", &n);
    evenOdd(n);
    return 0;
}

//Maximum of two numbers


int max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    printf("Maximum = %d", max(x, y));
    return 0;
}

//Factorial of a number


int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("Factorial = %d", factorial(n));
    return 0;
}

//Prime Number Check

void prime(int n) {
    int flag = 1;
    if (n <= 1)
        flag = 0;

    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Prime number");
    else
        printf("Not a prime number");
}

int main() {
    int n;
    scanf("%d", &n);
    prime(n);
    return 0;
}

//reverse a Number


int reverse(int n) {
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("Reverse = %d", reverse(n));
    return 0;
}

//write a function to find sum of digit of a number

int SOD(int a);

int main(){

    int n,sum=0;
    printf("enter the number:");
    scanf("%d",&n);

    SOD(n);
}

int SOD(int a){
    int sum=0,digit;
     while(a>0){
                digit = a % 10;
        sum += digit;
        a /= 10;
 printf("Sum of digits = %d", sum);
    }
   }

//write a function to print fibbonacci series up to n term

int fib(int n);

int main(){
    int n;
    
    printf("enter the number of fibbonacci term :");
    scanf("%d",&n);

    fib(n);
    return 0;

}
int fib(int n){
    int a=0,b=1,next;
    for (int i=1; i<=n; i++) {
      printf("%d ", a);
 next=a+b;
    a=b;
    b=next;

    }
}

//write a function to find GCD of two number

int GCD(int a,int b);
 
int main(){
     int x,y;
     
     printf("enter first number");
     scanf("%d",&x);
     printf("enter second number");
     scanf("%d",&y);

    
    printf("%d", GCD(x,y));
     
}
int GCD(int a,int b){
     int gcd;

    for (int i = 1; i <= a && i <= b; i++) {
        if (a % i == 0 && b % i == 0) {
            gcd = i;
        }
    }
    return gcd;

 }

//write a function to check pallindrome number

int pali(int num);
int main(){
    int num;
      printf("Enter a number: ");
    scanf("%d", &num);


    pali(num);
}
int pali(int num){
     int  rev=0, digit, original;
  
    original = num;
    while (num > 0) {
        digit = num % 10;
        rev = rev * 10 + digit;
        num /= 10;
    }
    if (original == rev) printf("Palindrome");
    else printf("Not Palindrome");
    return 0;
}

//function that returns largest number using pointer.

 int lar(int *a,int *b);
int main(){
    int x=10,y=9;
    int c=lar(&x,&y);
    printf("%d",c);
    }
 int lar(int *a,int *b){
    if(*a>*b)
    return *a;

    else
    return *b;
}



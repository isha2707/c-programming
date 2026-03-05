#include<stdio.h>

//Factorial Using Recursion
#include <stdio.h>

int fact(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Factorial = %d", fact(num));
    return 0;
}
//Fibonacci Series Using Recursion
#include <stdio.h>

int fib(int n) {
    if (n <= 1)
        return n;
    else
        return fib(n-1) + fib(n-2);
}

int main() {
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        printf("%d ", fib(i));

    return 0;
}
//sum of Natural Numbers Using Recursion

#include <stdio.h>

int sum(int n) {
    if (n == 0)
        return 0;
    else
        return n + sum(n - 1);
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Sum = %d", sum(n));
    return 0;
}
//Reverse a Number Using Recursion

#include <stdio.h>

int reverse(int n, int rev) {
    if (n == 0)
        return rev;
    return reverse(n/10, rev*10 + n%10);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Reverse = %d", reverse(num, 0));
}

//Power of a Number Using Recursion
#include <stdio.h>

int power(int a, int b) {
    if (b == 0)
        return 1;
    else
        return a * power(a, b - 1);
}

int main() {
    int a, b;

    printf("Enter base and exponent: ");
    scanf("%d %d", &a, &b);

    printf("Result = %d", power(a, b));
    return 0;
}
//Sum of Digits
#include <stdio.h>

int sum(int n)
{
    if(n==0)
        return 0;
    return n%10 + sum(n/10);
}

int main()
{
    int n;
    scanf("%d",&n);

    printf("Sum of digits = %d",sum(n));
}

//GCD Using Recursion
#include <stdio.h>

int gcd(int a,int b)
{
    if(b==0)
        return a;
    return gcd(b,a%b);
}

int main()
{
    int a,b;
    scanf("%d%d",&a,&b);

    printf("GCD = %d",gcd(a,b));
}

//Print Numbers 1 to N
#include <stdio.h>

void print(int n)
{
    if(n==0)
        return;

    print(n-1);
    printf("%d ",n);
}

int main()
{
    int n;
    scanf("%d",&n);

    print(n);

}

//Check Palindrome Number
#include <stdio.h>

int reverse(int n)
{
    static int rev=0;

    if(n==0)
        return rev;

    rev = rev*10 + n%10;
    // return reverse(n/10);
}

int main()
{
    int n;
    scanf("%d",&n);

    // if(n==reverse(n))
        printf("Palindrome");
    // else
    //     printf("Not Palindrome");
}

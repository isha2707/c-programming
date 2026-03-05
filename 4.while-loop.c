//#include<stdio.h>

//Print N Natural Numbers

int main(){
    int n,i=1;
    printf("enter the n:");
    scanf("%d",&n);

    while(i<=n){
        printf("%d",i);
        i++;
}
return 0;
}

//Print Even Numbers
int main(){
    int n,i=2;
     printf("enter the n:");
    scanf("%d",&n);

    while(i<=n){
         printf("%d ", i);
        i += 2;
    }
    return 0;
}

//Reverse Counting

int main(){
    int n;
    printf("enter n");
    scanf("%d",&n);
while(n>0){
    printf("%d",n);
    n--;
}

return 0;

}
//Sum of Numbers

int main(){
    int n,sum=0;
     printf("Enter n=");
    scanf("%d",&n);
    
    while(n>0){
        sum += n;
        n--;
}
printf("%d",sum);
return 0;

    
}
//Guess the Number

int main(){
    int secret=7,guess;
    printf("enter the number=");
    scanf("%d",&guess);

    while(guess!=secret){
            printf("you guess the wrong\n");
        scanf("%d",&guess);
      
    }
    printf("you guess the correct");
    return 0;
}

//Multiplication Table

int main(){
    int n,i=1;

    printf("enter a number");
    scanf("%d",&n);

    while(i<=10){
        printf("%d * %d= %d\n",n,i,n*i);
        i++;
    }
return 0;
}

//sum of digits

int main(){
    int number,sum=0,digit;
    print("enter the number");
    scanf("%d",&number);

    while(number>0){
                digit = number % 10;
        sum += digit;
        number /= 10;

    }
    printf("Sum of digits = %d", sum);
    return 0;

}
//Factorial
int main() {
    int n, fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n > 0) {
        fact *= n;
        n--;
    }
    printf("Factorial = %d", fact);
    return 0;
}
//Palindrome Number
int main(){
        int num, rev=0, digit, original;
    printf("Enter a number: ");
    scanf("%d", &num);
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

//fibonacci

int main(){
    int a=0,b=1, n,next,i=1;
    printf("enter n");
    scanf("%d",&n);

    while(i<=n){
                 printf("%d ", a);
       next=a+b;
        a=b;
     b=next;
i++;

    }
    return 0;
}


// Sum of Digits of a Number

int main() {
    int n, s = 0;
    scanf("%d", &n);
    while (n) {
        s += n % 10;
        n /= 10;
    }
    printf("%d", s);
}

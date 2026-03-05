//#include<stdio.h>
//Print Numbers

int main(){

  for(int i=0;i<=5;i++){
    printf("%d",i);
  }
  return 0;
}

//multiplication table

int main()
{
    int num, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
//sum of n number

int main()
{
    int num, i,sum;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(i = 0; i <= num; i++)
    { sum += i;
    
    }
    printf("sum=%d",sum);

    return 0;
}
//factorial

int main()
{
    int fact=1, i,num;

    printf("Enter a number: ");
    scanf("%d", &num);

    for(i = 1; i <= num; i++)
    { fact *= i;
    
    }
    printf("fact=%d",fact);

    return 0;
}
//reverse digit

int main()
{
    int num,rev=0;

    printf("Enter a number: ");
    scanf("%d", &num);
for (; num>0; num/=10) {
        rev = rev*10 + num%10;
    }
    printf("Reversed = %d", rev);

    return 0;
}
// Prime number check
int main() {
    int n, flag=1;
    scanf("%d", &n);
    for (int i=2; i<=n/2; i++) {
        if (n%i==0) { flag=0; break; }
    }
    if(flag) printf("Prime"); 
    else printf("Not Prime");
    return 0;
}
//Fibonacci series
int main() {
    int n, a=0, b=1, next;
    scanf("%d", &n);
    for (int i=1; i<=n; i++) {
        printf("%d ", a);
        next=a+b;
        a=b;
        b=next;
    }
    return 0;
}
// //star pattern
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

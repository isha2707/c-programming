#include<stdio.h>

//break in for Loop

int main(){
    int i;

    for(i=1;i<=10;i++){
  if(i==5){
    break;
  }
 printf("%d",i);

    }
printf("\nLoop exited at i = %d\n", i);

    return 0;


}

//break in while loop

int main(){
    int n=1;

    while(n<=10){
        if(n==5)
        break;
                printf("%d ", n);

        n++;
    }
  return 0;
}


//break in switch
int main(){
int choice = 3;

    switch(choice) {
    case 1:
            printf("Option 1 selected.\n");
            break;

 case 2:
    printf("Option 2 selected.\n");
            break;
        default:
            printf("Invalid choice.\n");
    }

    printf("Switch ended.\n");
    return 0;
}

//continue in for Loop

int main(){
    int i;
    for(i = 1; i <= 10; i++){
        if(i==5)
        continue;
        printf("%d",i);

    }
    return 0;
}

// continue in while LooP

int main(){
    int i=0;

while(i<=10){
    i++;
    if(i==5)
    continue;
    printf("%d",i);


}

return 0;

}
//continue in do-while Loop

int main() {
    int i = 0;

    do {
        i++;
        if(i == 3)
            continue; // skip number 3
        printf("%d ", i);
    } while(i < 5);

    return 0;
}
//multiple switch program
int main()
{
    int choice, n, i, fact, flag;

    while (1)  // infinite loop
    {
        printf("\n===== MENU =====\n");
        printf("1. Factorial\n");
        printf("2. Prime or Not\n");
        printf("3. Odd or Even\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);
                fact = 1;
                for (i = 1; i <= n; i++)
                    fact *= i;
                printf("Factorial = %d\n", fact);
                break;

            case 2:
                printf("Enter a number: ");
                scanf("%d", &n);
                flag = 0;
                for (i = 2; i <= n/2; i++)
                    if (n % i == 0)
                        flag = 1;
                if (flag == 0)
                    printf("%d is Prime\n", n);
                else
                    printf("%d is Not Prime\n", n);
                break;

            case 3:
                printf("Enter a number: ");
                scanf("%d", &n);
                if (n % 2 == 0)
                    printf("%d is Even\n", n);
                else
                    printf("%d is Odd\n", n);
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

 #include<stdio.h>
//////Basic C programming

// Write and explain your first C program that prints "Hello, World!"
int main(){

    printf("hellow world");
    return 0;    
}
//Write a program to declare and initialize integer, float, and character constants

int main(){
   const int num=20;

  const  float pi=3.14;
  const char grade='A';

printf("%d\n",num);
printf("%.2f\n",pi);
printf("%c\n",grade);

return 0;
}
 // Write a C program using const keyword to protect a value from modification
 int main()
{
    const int MAX = 100;  

    printf("Maximum value is: %d\n", MAX);

    return 0;
}

//Write a program to demonstrate arithmetic, relational, and logical operators
int main(){
    int a=10,b=4;
//arthimetic
    printf("sum=%d\n",a+b);
     printf("difference=%d\n",a-b);
 printf("prod=%d\n",a*b);
    printf("divisio=%d\n",a/b);
    //relational

    
    printf("a>b %d\n",a>b);
     printf("a<b %d\n",a<b);
     printf("a==b %d\n",a==b);
     printf("a!=b %d\n",a!=b);

     printf("a>b %d\n",a>b);
  //logical operators   
        printf("a>b && b>0 %d\n",a>b && b>0 );
         printf("a>b || b>0 %d\n",a>b || b>10 );
                printf("!(a>b) %d\n",!(a>b) );
}
// //Write a program to calculate the area of a rectangle using user input

int main()
{
    int length, breadth, area;

    // taking user input
    printf("Enter length: ");
    scanf("%d", &length);

    printf("Enter breadth: ");
    scanf("%d", &breadth);

    area = length * breadth;


    printf("Area of rectangle = %d\n", area);

    return 0;
}
//swap two number using variable

int main(){
    int a=10,b=5,temp;

    temp=a;
    a=b;
    b=temp;

    printf("%d %d",a,b);

    return 0;

}




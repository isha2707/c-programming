//#include<stdio.h>

int main()
{
    int a = 500, b, c;
    if (a >= 400)
        b = 300;
    c = 200;
    printf("%d %d\n", b, c);
    return 0;
}

//comparisio between integer and float
int main()
{
    int x = 3;
    float y = 3.0;
    if (x == y)
        printf("x and y are equal\n");
    else
        printf("x and y are not equal\n");
    return 0;
}

//comparison between integer and character

int main()
{
    int i = 65;
    char c = 'B';
    if (i == c)
        printf("C is WOW\n");
    else
        printf("C is a headache\n");
    return 0;
}

//greater of two numbwe

int main(){
    int a=80,b=50;

    if(a==b)
        printf("both are equal");

        
   else if(a<b)
        printf("b is greater");

             
   else if(a>b)
        printf("a is greater");


return 0;
    }

//If cost price and selling price of an item are given, 
//determine profit or loss and how much.

int main(){
    int selling_price=500,cost_price=300;

    if(selling_price>cost_price)
      printf("profit");

      else if(selling_price<cost_price)
      printf("loss");

      else 
      printf("no prfit or loss");

      return 0;
}
// Check if year is a leap year.

 int main(){
    int n;
    printf("enter the year =");
    scanf("%d",&n);


    if(n%4==0&&n%100!=0||n%400==0)
    printf("leap year");

    else
    printf("not leap yar");


    return 0;
 }

//Find youngest among 3 ages.
int main() {
    int ram, shyam, ajay;
    printf("Enter ages of Ram, Shyam and Ajay: ");
    scanf("%d %d %d", &ram, &shyam, &ajay);

    if (ram < shyam && ram < ajay)
        printf("Ram is youngest\n");
    else if (shyam < ram && shyam < ajay)
        printf("Shyam is youngest\n");
    else
        printf("Ajay is youngest\n");
    return 0;
}

//Grade Finder using Nested If-Else


int main() {
    int m;
    scanf("%d", &m);
    if (m >= 90)
        printf("A");
    else if (m >= 75)
        printf("B");
    else if (m >= 50)
        printf("C");
    else
        printf("F");

}







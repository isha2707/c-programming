#include<stdio.h>
#include<stdlib.h>

//write a program to print value and address of a variable using a pointer.
int main() {
    int num = 10;        // Declare and initialize a variable
    int *ptr;            // Declare a pointer

    ptr = &num;          // Store the address of num in pointer

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", &num);
    printf("Pointer ptr stores address: %p\n", ptr);
    printf("Value of num using pointer: %d\n", *ptr);

    return 0;
}

//write a program to swap two numaber using pointer

int main(){
    int a,b;
    int *ptr1,*ptr2;
    int temp;

    printf("enter the value of a=");
    scanf("%d",&a);

    printf("enter the value of b=");
    scanf("%d",&b);

    ptr1=&a;
    ptr2=&b;

     temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    printf("%d %d",a,b);


}

//write a program to add two number using pointer

int main(){
    int a,b;
    int *ptr1,*ptr2;
    int c;

    printf("enter the value of a=");
    scanf("%d",&a);

    printf("enter the value of b=");
    scanf("%d",&b);

    ptr1=&a;
    ptr2=&b;

    c=*ptr1+*ptr2;
    printf("%d",c);


}

//write a program to store and print element of an array using pointer

int main(){
    int a[5];
    int *ptr;
    int i;

    ptr=a;

    printf("enter five element:");
    for(i=0;i<5;i++){
        scanf("%d",(ptr+i));

    }
    for(i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));   
    }
return 0;
}

//write a program to find largest element in an array using pointer


int main() {
    int arr[100], n, i;
    int *ptr;
    int max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = arr;   

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", (ptr + i));   
    }
    max = *ptr;

    for(i = 1; i < n; i++) {
        if(*(ptr + i) > max) {
            max = *(ptr + i);
        }
      }

    printf("Largest element = %d\n", max);
      
    return 0;
}

//write a program to calclulate the sum of array element using pointer arthemetic

int main() {
    int arr[100], n, i;
    int *ptr;
    int sum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = arr;   

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", (ptr + i));   
    }
    sum = *ptr;

    for(i = 1; i < n; i++) {
        sum = sum+*(ptr+i);
        }
    

    printf("sum of array = %d\n", sum);

    return 0;
}

//write a program to reverse an array using pointer 


int main() {
    int arr[100], n, i;
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = arr;   

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", (ptr + i));   
    }

    int *start=ptr;
    int *end=ptr+n-1;
    int temp;

    while(start<end){
        temp=*start;
        *start=*end;
        *end=temp;
        start++;
     end--;
   }
    for(i = 0; i < n; i++) {
       printf("%d", *(ptr + i));
   }
   
     return 0;
 }

//write a function that takes an integer pointer 
//and increament the value by 10*/

void increament(int *ptr);

 int main(){
    int n;

    printf("enter the number:");
    scanf("%d",&n);

increament(&n);

printf("value of increament function %d\n:",n);

 }
 void increament(int *ptr){
    *ptr=*ptr+10;

 }

//write a program to find length of string using a character pointer
int main(){
   char str[100];
   char *ptr;
   int length;

   printf("enter a string=");
   scanf("%s",&str);


   ptr=str;
   while(*ptr++)
   length++;

   printf("length of string = %d\n",length);
   return 0;
}

//REVERSE OF STRING USING POINTER
 int main(){
    char str[100];
   char *ptr;
   int length=0;

   printf("enter a string=");
   scanf("%s",&str);


   ptr=str;
   
   while(*(ptr+length)!= '\0'){
      length++;
   }

   printf("enter the string=");
   for(int i=length-1;i>=0;i--){
      printf("%c",*(ptr+i));
   }
   return 0;
 }

 //count vowel using pointer
 int main(){
    char str[100];
   char *ptr;
   int count=0;

   printf("Enter a string=");
   scanf("%s", str);

 ptr=str;

    while(*ptr != '\0')
    {
      if(*ptr=='a' || *ptr=='e'||*ptr=='i'||*ptr=='o'||*ptr=='u'||
      *ptr=='A'||*ptr=='E'||*ptr=='I'||*ptr=='O'||*ptr=='U'){
         count++;
}
    ptr++;
   }
 printf("number of vowels=%d\n",count);

  
   return 0;
 }


//sort array using pointer(bubble short logic) arrange array in asscending order
int main(){


   int arr[]={1,3,2,5,7};
   int n=5;
   int *ptr=arr;
   int temp;

   for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
         if(*(ptr+j)>*(ptr+j+1)){
            temp=*(ptr+j);
            *(ptr+j) =*(ptr+j+1);

            *(ptr+j+1)=temp;
         }
        }
   }
   printf("shorted array=");
   for(int i=0;i<n;i++){
      printf("%d",*(ptr+i));
   }
   return 0;
}

//convert lowercase to uppercase using pointer

int main(){

   char str[100];
   char *ptr;

   printf("enter the string=");
   scanf("%s",str);

   ptr=str;


   while(*ptr != '\0'){
      if(*ptr >= 'a' && *ptr <= 'z')
      {
      *ptr=*ptr-32;
   }
      ptr++;
}
printf("uppercase %s",str);

return 0;

}

//remove all vowels from a striung using pointer

int main(){
    char str[100];
   char *ptr,*a;


   printf("Enter a string=");
   scanf("%s", str);

 ptr=str;
 a=str;

    while(*ptr != '\0')
    {
      if(*ptr !='a' && *ptr!='e'&&*ptr!='i'&&*ptr!='o'&&*ptr!='u'&&
      *ptr!='A'&&*ptr!='E'&&*ptr!='I'&&*ptr!='O'&&*ptr!='U'){

          *a = *ptr;   
            a++;
        }
        ptr++;
    }
   *a= '\0';
   }
    //printf("New string = %s\n", str);

// return 0;
// }

//check palindrome using pointer 

int main(){
   char str[100];
   char *p,*q;
 printf("enter a number:");
   scanf("%s",str);
p=str;
while(*p != '\0'){
      p++;
   }
p--;
q=str;
while(q<p){
   if(*q != *p){
      printf("not a palindrome");
      return 0;
   }
   q++;
   p--;
}
printf("palindrome");
return 0;
     }





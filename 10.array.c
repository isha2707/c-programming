
#include<stdio.h>
//Write a program to find the sum and average of an array 

int main(){
int n,i;
int arr[100];
int sum=0;
float average;

printf("enter the number of element of array:");
scanf("%d",&n);

printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&arr[i]);
}

for(i=0;i<n;i++){
    sum=sum+arr[i];
}

average=sum/n;

printf("sum of array=%d\n",sum);
printf("average of array=%f",average);


return 0;
}


//write a program to find largest and smallest element

int main(){

int arr[5]={2,5,7,4,8};

int largest = arr[0];
    int smallest = arr[0];
    
    for(int 
        i = 1; i < 5; i++) {
        if(arr[i] > largest) {
            largest = arr[i];
        }
        if(arr[i] < smallest) {
            smallest = arr[i];
        }
    }
    
    printf("Largest element = %d\n", largest);
    printf("Smallest element = %d\n", smallest);
    
    return 0;
}


//write a progrram to revese an array

int main(){
int n,i,temp;
int arr[100];


printf("enter the number of element of array:");
scanf("%d",&n);

printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&arr[i]);
}

for(i=0;i<n/2;i++){
    temp=arr[i];
    arr[i]=arr[n-i-1];
    arr[n-i-1]=temp;
}
for(i=0;i<n;i++){
printf("%d",arr[i]);
}
return 0;
}

//writte a program to search an elememt 

int main(){
    int n,i,key,found=0;
int arr[100];

printf("enter the number of element of array:");
scanf("%d",&n);

printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&arr[i]);

}
printf("enter a search element");
scanf("%d",&key);

for(int i=0;i<n;i++){
    if(arr[i]=key){
    printf("element found at position %d",i+1);
    found=1;
    break;
    }
}
if(found==0){
    printf("element not found");
}
return 0;
}

//write a program to short array in asscending order

int main(){
      int n,i,j,temp;
int arr[100];

printf("enter the number of element of array:");
scanf("%d",&n);

printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&arr[i]);

     for(i=0;i<n;i++){
        for(j=0;j<n;j++)
if(arr[i]>arr[j]){
    temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
}

     }

}
printf("array in assending order:\n");
for(i=0;i<n;i++){
    printf("%d",arr[i]);
}
return 0;
}

//WRITE A PROGRAM TO ADD TWO MATRICS 

int main(){
    int n,i;
    int a[100],b[100],c[100];

    printf("enter the number of first element of array:");
scanf("%d",&n);

printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&a[i]);
}

printf("enter the number of second element of array:");
scanf("%d",&n);


printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&b[i]);
   }
for(i=0;i<n;i++){
 c[i]=a[i]+b[i];
}
  printf("sum of array\n");

for(i=0;i<n;i++){
printf("%d  ",c[i]);
}
return 0;

}
//write a program to multiply two matrics

int main(){
    int n,i;
    int a[100],b[100],c[100];

    printf("enter the number of first element of array:");
scanf("%d",&n);

printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&a[i]);
}


printf("enter the number of second element of array:");
scanf("%d",&n);


printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&b[i]);
   }
for(i=0;i<n;i++){
 c[i]=a[i]*b[i];
}
  printf("sum of array\n");

for(i=0;i<n;i++){
printf("%d  ",c[i]);
}
return 0;

}

//write a program to remove duplicate element

int main()
{
    int n, i, j, k;
    int arr[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n; i++){
        for(j = i + 1; j < n; j++){
      if(arr[i] == arr[j]){
for(k = j; k < n - 1; k++){
       arr[k] = arr[k + 1];
  }
  n--;      
  j--;
  }
  }
    }
printf("Array after removing duplicates:\n");
  for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
//write a program to insert element in given elment

 int main(){
    int n,i,pos,value;
    int a[100];

    printf("enter the number of first element of array:");
scanf("%d",&n);

printf("enter %d element=",n);
for(i=0;i<n;i++){
     scanf("%d",&a[i]);


printf("enter the position of element to insert (1  to %d)",n+1);
 scanf("%d",&pos);

 
    printf("enter the value to insert:"); 
scanf("%d",&value);
for(i = n; i >= pos; i--)
    {
        a[i] = a[i - 1];
    }

    a[pos - 1] = value;   
    n++;                  

    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;

}
 }




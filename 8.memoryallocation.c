#include<stdio.h>
#include<stdlib.h>

//Dynamic 1D Array (malloc) + Sum/Average/Max 

 
int main() { 
    int n, i; 
    int *a; 
    long sum = 0; 
    int max; 
 
    printf("Enter N: "); 
    scanf("%d", &n); 
 
    a = (int*) malloc(n * sizeof(int)); 
    if (a == NULL) { 
        printf("Memory allocation failed.\n"); 
        return 1; 
    } 
 
    printf("Enter %d elements:\n", n); 
    for (i = 0; i < n; i++) { 
        scanf("%d", &a[i]); 
        sum += a[i]; 
    } 
 
    max = a[0];
    for (i = 1; i < n; i++) { 
        if (a[i] > max) max = a[i]; 
    } 
 
    printf("Sum = %ld\n", sum); 
    printf("Average = %.2f\n", (double)sum / n); 
    printf("Max = %d\n", max); 
 
    free(a); 
    a = NULL; 
 
    return 0; 
}

//calloc (Zero Initialized Array) + Count Even/Odd 
  int main(){
    int n,i;
    int *a;
    int even=0,odd=0;

    printf("Enter N: "); 
    scanf("%d", &n); 
 
     a = (int*) calloc(n,sizeof(int)); 
    if (a == NULL) { 
        printf("Memory allocation failed.\n"); 
        return 1; 
         } 

  printf("Enter %d elements:\n", n); 
    for (i = 0; i < n; i++) { 
        scanf("%d", &a[i]); 
        if(a[i]%2==0)
        even++;

        else odd++;
    }
        printf("Even count = %d\n", even); 
    printf("Odd count  = %d\n", odd); 
 
    free(a); 
    a = NULL; 
 
    return 0; 
}
  

  //Grow Array Dynamically (realloc) (Append More Elements) 
int main(){
int n,i,m;
int *a;
int newSize;

printf("enter the number of terms");
scanf("%d",&n);

a=(int*)malloc(n*sizeof(int));
if(a== NULL){
printf("MEMORY ALLOCATION FAILED\n");
return 1;
}


printf("Enter %d elements:\n", n);
  for (i = 0; i < n; i++) { 
        scanf("%d", &a[i]); 
    }

    printf("enter the number of terms");
scanf("%d",&m);

newSize=n+m;


int *temp =(int*)realloc(a,newSize*sizeof(int));
if(a== NULL){
printf("Rellocation FAILED\n");

free(a);
a=NULL;
return 1;
}

a=temp;
    
printf("Enter %d elements:\n", m);
  for (i = 0; i < m; i++) { 
        scanf("%d", &a[i]); 
  }
  printf("Final array:\n"); 
    for (i = 0; i < newSize; i++) { 
        printf("%d ", a[i]); 
    } 
    printf("\n"); 
 
    free(a); 
    a = NULL; 
 
    return 0;
    }

 

 //Dynamic String (malloc) + Count Vowels/Consonants/Spaces
 int main(){
    char *s;
    int size,i;
    int vowels=0,consonants=0,spaces=0;

    printf("enter max length of string=");
    scanf("%d",&size);
 getchar();

 s=(char*)malloc((size+1)*sizeof(char));
 if(s==NULL){
  printf("memmory allocation failed\n");
   return 1;

}

 printf("Enter a line: "); 
    fgets(s, size + 1, stdin); 
 
    for (i = 0; s[i] != '\0'; i++) { 
        char ch = s[i];
  if (ch == ' ') spaces++; 
        else if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'|| 
                 ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') vowels++; 
        else if ((ch>='a'&&ch<='z') || (ch>='A'&&ch<='Z')) consonants++; 
    } 
 
    printf("Vowels = %d\n", vowels); 
    printf("Consonants = %d\n", consonants); 
    printf("Spaces = %d\n", spaces); 
 
    free(s); 
    s = NULL; 
 
    return 0; 
}
// Dynamic 2D Matrix (malloc) + Matrix Addition 
   int main(){

int n,m,i,j;
int **a,**b,**s;

printf("emter the  rows and column:");
scanf("%d %d",&n,&m);


a=(int**) malloc(n * sizeof(int*)); 
    b= (int**) malloc(n * sizeof(int*)); 
    s= (int**) malloc(n * sizeof(int*)); 

if (a == NULL || b == NULL || s == NULL) { 
        printf("Memory allocation failed.\n"); 
        free(a); free(b); free(s); 
        return 1; 
    }

 for (i = 0; i < n; i++) { 
        a[i] = (int*) malloc(m * sizeof(int)); 
      b[i] = (int*) malloc(m* sizeof(int)); 
        s[i] = (int*) malloc(m * sizeof(int));

 if (a[i] == NULL || b[i] == NULL || s[i] == NULL) { 
            printf("Row allocation failed.\n"); 
            for (j = 0; j <= i; j++) { 
                free(a[j]); free(b[j]); free(s[j]); 
            } 
            free(a); free(b); free(s); 
            return 1; 
        }
}
  printf("Enter Matrix A (%d x %d):\n", n, m); 
    for (i = 0; i < n; i++) 
        for (j = 0; j < m; j++) 
            scanf("%d", &a[i][j]); 
 
    printf("Enter Matrix B (%d x %d):\n", n, m); 
    for (i = 0; i < n; i++) 
        for (j = 0; j < m; j++) 
            scanf("%d", &b[i][j]);

             for (i = 0; i < n; i++) 
        for (j = 0; j < m; j++) 
            s[i][j] = a[i][j] + b[i][j]; 
 
    printf("Sum Matrix:\n"); 
    for (i = 0; i < n; i++) { 
        for (j = 0; j < m; j++) 
            printf("%d ", s[i][j]); 
        printf("\n"); 
    } 
 
    for (i = 0; i < n; i++) { 
        free(a[i]); free(b[i]); free(s[i]); 
    } 
    free(a); free(b); free(s); 
 
    a= b = s = NULL; 
 
    return 0; } 
  

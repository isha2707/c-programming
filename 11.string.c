#include<stdio.h>
#include<string.h>

//find the length of string(without strlen)
int main() {
    char str[100];
    int length = 0;

    printf("Enter a string: ");
 fgets(str,sizeof(str),stdin);

    while (str[length] != '\0') {
        length++;
    }

    printf("Length of string: %d\n", length - 1); 
    return 0;
}
     
//reverse a string
int main() {
    char str[100],temp;
    int length=0;

    printf("Enter a string: ");
 fgets(str,sizeof(str),stdin);

while (str[length] != '\0') {   
        length++;
    }
    if (str[length - 1] == '\n') {
        str[length - 1] = '\0';
        length--;
    }

 for (int i = 0; i < length / 2; i++){
        temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
    printf("reverse of string: %s\n", str); 

    return 0;
}


//check pallindrome
int main() {
    char str[100],temp;
    int length=0;
    int isPalindrome=1;

    printf("Enter a string: ");
 fgets(str,sizeof(str),stdin);

while (str[length] != '\0') {   
        length++;
    }
    if (str[length - 1] == '\n') {
        str[length - 1] = '\0';
        length--;
    }
for (int i = 0; i < length / 2; i++){
        if (str[i] != str[length - i - 1]) {
            isPalindrome = 0;
            break;
        }
    }
if (isPalindrome)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
return 0;
}

 //count vowel and constant

int main() {
    char str[100];
     int i = 0;
    int vowels = 0, consonants = 0;


    printf("Enter a string: ");
 fgets(str,sizeof(str),stdin);
 
while (str[i] != '\0'){

        char ch=str[i];

        if ((str[i] >= 'A' && str[i] <= 'Z') ||
            (str[i] >= 'a' && str[i] <= 'z')) {


    
   if (ch == 'a' || ch == 'e' || ch == 'i' || 
                ch == 'o' || ch == 'u'|| ch == 'A' || ch == 'E' || ch == 'I' || 
                ch == 'O' || ch == 'U') {
                vowels++;
            } else {
                consonants++;
            }
    i++;
    }
}
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    
return 0;

}

//convert lowercase to upercase(strup)

#include <stdio.h>

int main() {
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;  
        }
        i++;
    }

    printf("Uppercase string: %s", str);

    return 0;
}



// Concatenate Two Strings (Without strcat)
#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0, j = 0;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);
    while (str1[i] != '\0') {
        i++;
    }
    while (str2[j] != '\0') {
        str1[i] = str2[j];
        i++;
        j++;
    }
    str1[i] = '\0';

    printf("Concatenated string: %s\n", str1);

    return 0;
}
// Remove All Spaces From a String Input: "I am a girl" Output: "Iamagirl"
#include <stdio.h>

int main() {
    char str[100];
    int i, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0';

    printf("String without spaces: %s", str);

    return 0;
}

#include <stdio.h>

int main() {
    char str[100];
    int i, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ') {
            str[j] = str[i];
            j++;
        }
    }

    str[j] = '\0';

    printf("String without spaces: %s", str);

    return 0;
}


// Print String Using Only Pointer
#include <stdio.h>

int main() {
    char str[100];
    char *ptr;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;   

    while (*ptr != '\0') {
        printf("%c", *ptr);
        ptr++;  
    }

    return 0;
}


//Copy String Using Pointer

#include <stdio.h>

int main() {
    char str1[100], str2[100];
    char *p1, *p2;

    printf("Enter a string: ");
    fgets(str1, sizeof(str1), stdin);

    p1 = str1;   
    p2 = str2;   
    while (*p1 != '\0') {
        *p2 = *p1;
        p1++;
        p2++;
    }

    *p2 = '\0';  

    printf("Copied string: %s", str2);

    return 0;
}
//#include <stdio.h>

int main() {
    char str1[100], str2[100];
    char *p1, *p2, *temp;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    p1 = str1;
    p2 = str2;

    temp = p1;
    p1 = p2;
    p2 = temp;

    printf("\nAfter swapping:\n");
    printf("First string: %s", p1);
    printf("Second string: %s", p2);

    return 0;

}

//Remove Duplicate Characters Input: "programming" Output: "progamin

#include <stdio.h>

int main() {
    char str[100];
    int i, j, k;

    printf("Enter a string: ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++) {
        for (j = i + 1; str[j] != '\0'; j++) {
            if (str[i] == str[j]) {
                for (k = j; str[k] != '\0'; k++) {
                    str[k] = str[k + 1];
                }
                j--; 
            }
        }
    }

    printf("String after removing duplicates: %s", str);

    return 0;
}


//Count Words in a Sentence
#include <stdio.h>

int main() {
    char str[200];
    int i, words = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\n') {
            words++;
        }
    }

    printf("Total words = %d", words + 1);

    return 0;
}

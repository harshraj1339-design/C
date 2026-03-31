// CHAPTER 8 -> Strings

// #include<stdio.h>
// int main(){
//   char name[] ={'H','a','r','s','h','\0'}; // null character is used to terminate the string
//   char name2[] = "Harsh Raj"; // this is also a string and compiler automatically adds null character at the end of string
//   printf("%s\n",name);
//   printf("%s\n",name2);
//   return 0;
// }

// print character by character
// #include <stdio.h>

// void printString(char str[])
// {
//   for (int i = 0; str[i] != '\0'; i++)
//   {
//     printf("%c \n", str[i]);
//   }
//   printf("\n");
// }

// int main()
// {
//   char fname[] = "Harsh";
//   char lname[] = "Raj";
//   printString(fname);
//   printString(lname);
//   return 0;
// }

// #include<stdio.h>
// int main(){
//   char name[50];
//   scanf("%s",name);
//   printf("your name is %s",name);
//   return 0;
// }

// %s cannot read string with spaces, it stops reading at the first space. To read a full line of input including spaces, we can use %[^\n] format specifier in scanf, which reads until a newline character is encountered. or we can use fgets() function to read a line of input. and puts() function to print a string with spaces.

// #include<stdio.h>
// int main(){
//   char fullname[50];
//   printf("enter your full name: ");
//   scanf("%s",fullname);
//   printf("your full name is %s",fullname);
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   char fullname[50];
//   printf("enter your full name: ");
//   scanf("%[^\n]", fullname);
//   printf("your full name is %s", fullname);
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   char fullname[50];
//   gets(fullname);
//   puts(fullname);
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   char fullname[50];
//  printf("enter your full name: ");
//   fgets(fullname, 50, stdin);
//   printf("your full name is %s", fullname);
// puts(fullname);
//   return 0;
// }

// #include<stdio.h>
// int main(){
//   char *canchange="Hello World";
//   puts(canchange);
//   canchange = "Hello C";
//   puts(canchange);

//   char cannotchange[]="Hello World";
//   puts(cannotchange);
//   // cannotchange = "Hello C"; // this will give an error because cannotchange is an array and we cannot change the address of an array
// }

// wap to input user name & print its length

// #include<stdio.h>

// int my_strlen(char str[]){
//   int length = 0;
//   for(int i=0; str[i] != '\0'; i++){
//     length++;
//   }
//   return length;
// }

// int main(){
//   char name[50];
//   fgets(name, 50, stdin);
//   printf("length of your name is: %d", my_strlen(name) - 1);
//   return 0;
// }

// Standard library string functions

// #include<stdio.h>
// #include<string.h>

// int main(){

//   // to find length of string
//   char name[] = "Harsh Raj";
//   int length = strlen(name);
//   printf("length of name is: %d\n", length);

//   // to copy a string
//   char name1[] = "Harsh"; // its size is 6 because of null character '\0'
//   char name2[50] = "raj"; // destination array should be large enough
//   strcpy(name2, name1);
//   printf("name2 is: %s\n", name2);

//   // to concatenate two strings
//   char name3[50] = "Harsh";
//   // its size is 50 because we need to store the concatenated string and null character
//   char name4[] = "Raj";
//   strcat(name3, name4);
//   puts(name3);

//   // to compare two strings
//   char name5[] = "Harsh";
//   char name6[] = "Harsh raj";

//   if(strcmp(name5, name6) == 0){
//     printf("name5 and name6 are equal\n");
//   }
//   else {
//     // strcmp() returns:
//     // 0 → if strings are equal
//     // positive → if first string > second string
//     // negative → if first string < second string
//     printf("name5 and name6 are not equal\n and strcmp() returns: %d\n", strcmp(name5, name6));
//   }

//   return 0;
// }

// // take a string input from user using %c
// #include<stdio.h>
// int main(){
//   char str[100];
//   char ch;
//   int i=0;
//   while(ch!='\n'){
//     scanf("%c",&ch);
//     str[i]=ch;
//     i++;
//   }
//   str[i]='\0'; // null character to terminate the string
//   printf("your string is: %s",str);
// }

// // find the salted form of a password entered by user if the salt is "123" & added at the end of password

// #include<stdio.h>
// #include<string.h>

// void salting(char password[])
// {
//   char salt[] = "123";
//   strcat(password, salt);
//   printf("salted password is: %s", password);
// }

// int main(){
//   char password[100];
//   printf("enter your password: ");
//   scanf("%s",password);
//   salting(password);
//   return 0;
// }

// wap a function named slice, which takes a string and two integers as input and returns a substring of the string from the index n to m

// #include<stdio.h>
// #include<string.h>

// void slice(char str[],int n,int m){
//   char newStr[100];
//   int j=0;
//   for(int i=n;i<=m;i++){
//     newStr[j]=str[i];
//     j++;
//   }
//   newStr[j]='\0'; // null character to terminate the string
//   printf("substring is: %s", newStr);
//   //puts(newStr);

// }

// int main(){
//  char str[] = "Hello World";
//   slice(str,2,6);

// }

// // wap a function to count the occurenece of a vowel in a string

// #include<stdio.h>
// #include<string.h>

// int countVowels(char str[]){
//   int count = 0;
//   for(int i=0; str[i] != '\0'; i++){
//     if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' ||
//        str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U'){
//       count++;
//     }
//   }
//   return count;
// }

// int main(){
//   char str[100];
//   printf("enter a string: ");
//   fgets(str, 100, stdin);
//   int vowelCount = countVowels(str);
//   printf("number of vowels in the string is: %d", vowelCount);
//   return 0;
// }

// // wap to check if a given character is present in a string or not

// #include<stdio.h>

// void checkChar(char str[],char ch){
//   for(int i=0; str[i] != '\0'; i++){
//     if(str[i] == ch){
//       printf("character '%c' is present in the string\n", ch);
//       return;
//     }
//   }
//   printf("character '%c' is not present in the string\n", ch);
// }

// int main(){
//   // char str[] = "Hello World";
//   // char ch = 'o';
//   char str[100];
//   char ch;
//   printf("enter a string: ");
//   fgets(str, 100, stdin);
//   printf("enter a character to search: ");
//   scanf("%c", &ch);
//   checkChar(str, ch);
//   return 0;
// }

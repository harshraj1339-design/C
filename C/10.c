// CHAPTER 10 -> File I/O

// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("file.txt", "w");
//   fprintf(fptr, "Hello World!");
//   fclose(fptr);
//   fptr = fopen("file.txt", "r");
//   fclose(fptr);
//   return 0;
// }

// // checck if a file exists before reading it
// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("file.txt", "r");
//   if (fptr == NULL) {
//     printf("Error opening file!");
//     return 1;
//   }
//   else {
//     fprintf(fptr, "Hello World!");
//     fclose(fptr);
//   }

//   return 0;
// }

// // reaading from a file character by character -> using fscanf() function
// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("file.txt", "r");
//   char c;
//   fscanf(fptr, "%c", &c);
//   printf("first character in the file is: %c\n", c);
//   fscanf(fptr, "%c", &c);
//   printf("second character in the file is: %c\n", c);
//   fscanf(fptr, "%c", &c);
//   printf("third character in the file is: %c\n", c);
//   fscanf(fptr, "%c", &c);
//   printf("fourth character in the file is: %c\n", c);
//   fscanf(fptr, "%c", &c);
//   printf("fifth character in the file is: %c\n", c);
//   fclose(fptr);
//   return 0;
// }

// // writing to a file character by character using fprintf() function
// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("file.txt", "w");
//   // fprintf(fptr, "Harsh");
//   fprintf(fptr,"%c", 'H');
//   fprintf(fptr,"%c", 'a');
//   fprintf(fptr,"%c", 'r');
//   fprintf(fptr,"%c", 's');
//   fprintf(fptr,"%c", 'h');
//   fclose(fptr);
//   return 0;

// }

// read and write to a file using fgetc() and fputc() functions for character by character reading and writing

//  #include<stdio.h>
//  int main(){
//    FILE *fptr;
//    fptr = fopen("test.txt", "w");
//    fputc('M', fptr);
//    fputc('a', fptr);
//    fputc('n', fptr);
//    fputc('g', fptr);
//    fputc('o', fptr);
//    fclose(fptr);
//   //  fptr = fopen("test.txt", "r");
//   //  char c;
//   //  c = fgetc(fptr);
//   //  printf("first character in the file is: %c\n", c);
//   //  c = fgetc(fptr);
//   //  printf("second character in the file is: %c\n", c);
//   //  c = fgetc(fptr);
//   //  printf("third character in the file is: %c\n", c);
//   //  c = fgetc(fptr);
//   //  printf("fourth character in the file is: %c\n", c);
//   //  c = fgetc(fptr);
//   //  printf("fifth character in the file is: %c\n", c);
//   //  fclose(fptr);
//    return 0;
//  }

// // read and write to a file using fgets() and fputs() functions

// #include<stdio.h>
// int main(){
// FILE *fptr;
// fptr = fopen("test.txt", "w");
// fputs("Mango", fptr);
// fclose(fptr);
// fptr = fopen("test.txt", "r");
// char str[50];
// fgets(str, 50, fptr);
// printf("string read from file is: %s\n", str);
// fclose(fptr);
// return 0;
// }

// //  EOF (End of File)

// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("test.txt", "r");
//   char c;
//   c= fgetc(fptr);
//   while(c != EOF){
//     printf("%c", c);
//     c= fgetc(fptr);
//   }
//   printf("\n");
//   fclose(fptr);
//   return 0;
// }

// wap to read 5 integers from a file

// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("test.txt", "r");
//  int n;
//  fscanf(fptr, "%d", &n);
//  printf("number = %d\n", n);
//  fscanf(fptr, "%d", &n);
//   printf("number = %d\n", n);
//   fscanf(fptr, "%d", &n);
//   printf("number = %d\n", n);
//   fscanf(fptr, "%d", &n);
//   printf("number = %d\n", n);
//   fscanf(fptr, "%d", &n);
//   printf("number = %d\n", n);
//   fclose(fptr);
//   return 0;
// }

// // wap to input student information from a use & enter it to a file.

// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("students.txt", "w");
//   int roll;
//   float cgpa;
//   char name[50];
//   printf("enter student information:\n");
//   printf("roll: ");
//   scanf("%d", &roll);
//   printf("cgpa: ");
//   scanf("%f", &cgpa);
//   printf("name: ");
//   scanf(" %[^\n]", name);
//   fprintf(fptr, "Roll: %d\nCGPA: %.2f\nName: %s\n", roll, cgpa, name);
//   fclose(fptr);
//   return 0;
// }

// // wap to write all the odd number from 1 to n in a file.

// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("odd_numbers.txt", "w");
//   int n;
//   printf("enter a number: ");
//   scanf("%d", &n);
//   for(int i=1; i<=n; i++){
//     if(i%2 != 0){
//       fprintf(fptr, "%d\n", i);
//     }
//   }
//   fclose(fptr);
//   return 0;
// }

// wap to 2 numbers - a&b , are writeen in a file.wap to replace them with their sum in the same file.

// #include<stdio.h>
// int main(){
//   FILE *fptr;
//   fptr = fopen("numbers.txt", "r");
//   int a, b;
//   fscanf(fptr, "%d", &a);
//   fscanf(fptr, "%d", &b);
//   fclose(fptr);
//   fptr= fopen("numbers.txt", "w");
//   fprintf(fptr, "%d", a+b);
//   fclose(fptr);
//   return 0;
// }
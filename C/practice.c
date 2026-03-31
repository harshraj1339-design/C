// // // PRACTICE

// // // Pallindrome number
// // #include<stdio.h>
// // int main(){
// //   int num,rem,rev=0,n1;
// //   printf("enter a number: ");
// //   scanf("%d",&num);
// //   n1=num;
// //   while (num>0){
// //       rem=num%10;
// //       rev=rev*10+rem;
// //       num/=10;

// //   }
// //   if (n1==rev)

// //       printf("pallindrome");

// //   else
// //       printf("not pallindrome");

// //   return 0;
// // }

// // // factorial of a number
// // #include<stdio.h>
// // int main(){
// //   int n,fact=1;
// //   printf("enter number for factorial");
// //   scanf("%d",&n);
// //   for(int i=1;i<=n;i++){
// //     fact*=i;
// //   }
// //   printf("final factorial is %d\n",fact);
// //   return 0;
// // }

// // prime number or not

// // #include<stdio.h>
// // int main(){
// //   int num,i;
// //   printf("enter a number: ");
// //   scanf("%d",&num);
// // for(i=2;i<num;i++){
// //     if (num%i==0)
// //     break;
// // }
// // if (i==num)
// //     printf("prime number");

// // else
// // printf("not prime");

// // }

// // print all the prime number in the given range
// // #include <stdio.h>

// // int main()
// // {
// //   int num, i, j, Prime;
// //   printf("Enter a number: ");
// //   scanf("%d", &num);

// //   printf("Prime numbers from 2 to %d are: \n", num);

// //   for (i = 2; i <= num; i++)
// //   {
// //     Prime = 1;
// //     for (j = 2; j <= i / 2; j++)
// //     {
// //       if (i % j == 0)
// //       {
// //         Prime = 0;
// //         break;
// //       }
// //     }

// //     if (Prime == 1)
// //     {
// //       printf("%d ", i);
// //     }
// //   }
// //   return 0;
// // }

// // check for Krishnamurti number
// #include <stdio.h>

// long factorial(int n) {
//     long fact = 1;
//     for (int i = 1; i <= n; i++) {
//         fact *= i;
//     }
//     return fact;
// }

// int main() {
//     int num, temp, digit;
//     long sum = 0;

//     printf("Enter a number to check: ");
//     scanf("%d", &num);

//     temp = num;

//     while (temp > 0) {
//         digit = temp % 10;
//         sum += factorial(digit);
//         temp /= 10;
//     }

//     if (sum == num) {
//         printf("%d is a Krishnamurti number.\n", num);
//     } else {
//         printf("%d is NOT a Krishnamurti number.\n", num);
//     }

//     return 0;
// }

// // Fibonacci Series
// #include <stdio.h>

// int main() {
//     int a=0,b=1,n,sum;
//     scanf("%d", &n);

//     printf("%d %d",a,b);
//     sum=a+b;
//    while(sum<=n){
//        printf(" %d",sum);
//        a=b;
//        b=sum;
//        sum=a+b;
//    }

//     return 0;
// }

// // Fibonacci Series
// #include <stdio.h>
// #include<math.h>

// int main() {
//     int a=0,b=1,n,sum,count=2;
//     scanf("%d", &n);
//   if(n==1)
//     printf("%d",a);
//   else if(n>=2){
//     printf("%d %d",a,b);

//     sum=a+b;
//     while(count<n){
//       printf(" %d",sum);
//       a=b;
//       b=sum;
//       sum=a+b;
//       count++;
//     }
//   }
//     return 0;
// }

// operation using switch case statement
// #include <stdio.h>

// int main() {
//     int a, b;
//     char op;

//     printf("Enter two numbers: ");
//     if (scanf("%d %d", &a, &b) != 2) {
//         printf("Invalid number input\n");
//         return 1;
//     }

//     printf("Enter an operator (+, -, *, /, %%): ");
//     scanf(" %c", &op);   // space before %c is IMPORTANT

//     switch (op) {
//         case '+':
//             printf("Result: %d\n", a + b);
//             break;

//         case '-':
//             printf("Result: %d\n", a - b);
//             break;

//         case '*':
//             printf("Result: %d\n", a * b);
//             break;

//         case '/':
//             if (b != 0)
//                 printf("Result: %.2f\n", (float)a / b);
//             else
//                 printf("Error: Division by zero\n");
//             break;

//         case '%':
//             if (b != 0)
//                 printf("Result: %d\n", a % b);
//             else
//                 printf("Error: Division by zero\n");
//             break;

//         default:
//             printf("Wrong operator entered\n");
//     }

//     return 0;
// }

// for input 3 integer

// #include<stdio.h>
// int main(){
//   int a,b,c;
//   scanf("%3d %3d %3d",&a,&b,&c);
//   printf("%d %d %d",a,b,c);
//   return 0;
// }

// #include<stdio.h>
// int main(){
//   char a[60];
//   scanf("%s",a);
//   printf("%s",a);
//   return 0;
// }

// #include<stdio.h>
// int main(){
//   char a[60];
//   scanf("%[ ,a-z,A-Z]",a);
//   printf("%s",a);
//   return 0;
// }

// #include<stdio.h>
// int main(){
//   char a[60];
//   scanf("%[^+}]",a);
//   printf("%s",a);
//   return 0;
// }

// #include<stdio.h>
// int main(){
//   int a;
//   float b;
//   char c[10];
//   printf("%d",scanf("%d %f %s",&a,&b,c));
// }

// #include <stdio.h>

// int main() {
//     char a[10];
//     int i;

//     printf("Enter 7 characters:\n");

//     for (i = 0; i < 7; i++) {
//         a[i] = getchar();
//     }

//     a[7] = '\0';   // terminate string AFTER input

//     puts(a);       // print once

//     return 0;
// }

// #include <stdio.h>
// #include <ctype.h>

// int main() {
//     char ch;
//     int u=0, l=0, d=0, s=0, sym=0;

//     printf("Enter characters (end with ENTER):\n");

//     while ((ch = getchar()) != '\n') {

//         if (isupper(ch))
//             u++;
//         else if (islower(ch))
//             l++;
//         else if (isdigit(ch))
//             d++;
//         else if (ch == ' ')
//             s++;
//         else
//             sym++;
//     }

//     printf("Uppercase: %d\n", u);
//     printf("Lowercase: %d\n", l);
//     printf("Digits: %d\n", d);
//     printf("Spaces: %d\n", s);
//     printf("Symbols: %d\n", sym);

//     return 0;
// }

// #include<stdio.h>
// int main(){
//   char l[12]="hexadecimal";
//   printf("%10s%15s%15.5s%.5s",l,l,l,l); //minimum field width and presion
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//     char ch;
//     printf("Enter a character: ");
//     ch = getchar();
//     printf("You entered: %c", ch);
//     return 0;
// }

// #include <conio.h>
// int main()
// {
//     char ch;
//     printf("Press any key: ");
//     ch = getch();
//     printf("\nYou pressed: %c", ch);
//     return 0;
// }

// #include <conio.h>
// int main()
// {
//     char ch;
//     printf("Press a key: ");
//     ch = getche();
//     printf("\nYou pressed: %c", ch);
//     return 0;
// }

// binary to decimal
// #include <stdio.h>

// int main() {
//     int b, d = 0, base = 1, rem;

//     printf("Enter a binary number: ");
//     scanf("%d", &b);

//     while (b > 0) {
//         rem = b % 10;
//         d = d + rem * base;
//         base = base * 2;
//         b = b / 10;
//     }

//     printf("Decimal value = %d", d);
//     return 0;
// }

// index of even elements  in array

// #include <stdio.h>

// int main() {
//     // Write C code here
//     int a[10];
//     int i,n;
//     printf("How many elements?");
//     scanf("%d",&n);
//     printf("Enter %d elements",n);

//     for(i=0;i<n;i++)
//         scanf("%d",&a[i]);
//         printf("The index of even elements you entered are");
//     for(i=0;i<n;i++)
//     {
//     if(a[i]%2==0)
//         printf(" %d",i);
//     }

//     return 0;
// }

// average of elements in array
// #include <stdio.h>

// int main() {
//     int a[100];
//     int i, n;
//     float avg = 0;

//     printf("How many elements? ");
//     scanf("%d", &n);

//     printf("Enter %d elements:\n", n);

//     for(i = 0; i < n; i++) {
//         scanf("%d", &a[i]);
//     }

//     for(i = 0; i < n; i++) {
//         avg += a[i];
//     }

//     avg = avg / n;

//     printf("The average of elements you entered is %.2f", avg);

//     return 0;
// }

// Best Template for input of n elements in array
// #include <stdio.h>
// int main() {
//     int a[100], n;

//     scanf("%d", &n);

//     if(n > 100) {
//         printf("Too many elements!");
//         return 0;
//     }

//     for(int i = 0; i < n; i++) {
//         scanf("%d", &a[i]);
//     }
//     printf("The elements you entered are:\n");
//     for(int i = 0; i < n; i++) {
//         printf("%d\n", a[i]);
//     }

//     return 0;
// }

// array always passed by reference and with their name as a as function argument
//  a and b are constant pointers to the first element of the array, so changes in func will affect the original array a in main. The function func adds 10 to each element of the array passed to it. The main function reads n elements into array a, calls func to modify them, and then prints the modified array.

// #include <stdio.h>

// void func(int b[], int n) {
//     for(int i = 0; i < n; i++) {
//         b[i] = b[i] + 10;
//     }
// }

// int main() {
//     int a[10], i, n;

//     printf("How many elements: ");
//     scanf("%d", &n);

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &a[i]);   // FIXED (was printf)
//     }

//     func(a, n);

//     printf("\nAfter function call:\n");
//     for(i = 0; i < n; i++) {
//         printf("%d ", a[i]);  // added space for readability
//     }

//     return 0;
// }

// linear search in array it is a simple search algorithm that checks each element of a list sequentially until the desired element is found or the list ends. The time complexity of linear search is O(n) in the worst case, making it inefficient for large datasets, but it is easy to implement and does not require the data to be sorted.
// #include <stdio.h>

// int main() {
//     int a[100], n, i, key;

//     // Input size
//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     // Input array
//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &a[i]);
//     }

//     // Element to search
//     printf("Enter element to search: ");
//     scanf("%d", &key);

//     // Linear Search
//     for(i = 0; i < n; i++) {
//         if(a[i] == key) {
//             printf("Element found at index %d (position %d)\n", i, i+1);
//             break;
//         }
//     }

//     // Check if not found
//     if(i == n) {
//         printf("Element not found\n");
//     }

//     return 0;
// }

// // binary search in array (array must be sorted)  it is a search algorithm that finds the position of a target value within a sorted array. It works by repeatedly dividing the search interval in half. If the value of the search key is less than the middle element of the interval, the search continues in the lower half, or if it is greater, it continues in the upper half. This process continues until the value is found or the interval is empty. The time complexity of binary search is O(log n), making it efficient for large sorted datasets, but it requires that the array be sorted beforehand.
// #include <stdio.h>

// int main() {
//     int a[100], n, i, key;
//     int low = 0, high, mid;

//     // Input size
//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     // Input sorted array
//     printf("Enter %d elements (in sorted order):\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &a[i]);
//     }

//     // Element to search
//     printf("Enter element to search: ");
//     scanf("%d", &key);

//     high = n - 1;

//     // Binary Search
//     while(low <= high) {
//         mid = (low + high) / 2;

//         if(a[mid] == key) {
//             printf("Element found at index %d (position %d)\n", mid, mid+1);
//             break;
//         }
//         else if(a[mid] < key) {
//             low = mid + 1;
//         }
//         else {
//             high = mid - 1;
//         }
//     }

//     // If not found
//     if(low > high) {
//         printf("Element not found\n");
//     }

//     return 0;
// }

// // bubble sort in array it is a simple sorting algorithm that repeatedly steps through the list, compares adjacent elements and swaps them if they are in the wrong order. The pass through the list is repeated until the list is sorted. The algorithm gets its name from the way smaller elements "bubble" to the top of the list (beginning) while larger elements sink to the bottom (end) with each pass. The time complexity of bubble sort is O(n^2) in the worst and average cases, making it inefficient for large datasets, it is used to arrange elements in ascending or descending order, but it is not suitable for large datasets due to its inefficiency compared to more advanced sorting algorithms like quicksort or mergesort.
// #include <stdio.h>

// int main() {
//     int a[100], n, i, j, temp;

//     // Input size
//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     // Input array
//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &a[i]);
//     }

//     // Bubble Sort
//     for(i = 0; i < n - 1; i++) //number of passes
//     {
//         for(j = 0; j < n - i - 1; j++) // number of comparisons in each pass
//         {
//             if(a[j] > a[j + 1]) {
//                 // Swap
//                 temp = a[j];
//                 a[j] = a[j + 1];
//                 a[j + 1] = temp;
//             }
//         }
//     }

//     // Output sorted array
//     printf("Sorted array:\n");
//     for(i = 0; i < n; i++) {
//         printf("%d ", a[i]);
//     }

//     return 0;
// }

// // insert an element in array at given index
// #include<stdio.h>
// int main(){
//   int a[10],i,index,n,data;
//   printf("enter size of array: ");
//   scanf("%d",&n);
//   printf("enter %d elements: ",n);
//   for(i=0;i<n;i++){
//     scanf("%d",&a[i]);
//   }
//   printf("enter index and data to be inserted: ");
//   scanf("%d %d",&index,&data);
//   for(i=n-1;i>=index;i--){
//     a[i+1]=a[i];
//   }
//   a[index]=data;
//   n++;
//   printf("array after insertion: ");
//   for(i=0;i<n;i++){
//     printf("%d ",a[i]);
//   }
//   return 0;

// }

// // delete an element in array at given index
// #include<stdio.h>
// int main(){
//   int a[10],i,n,data,index;
//   printf("enter size of array: ");
// scanf("%d",&n);
// printf("enter %d elements: ",n);
// for(i=0;i<n;i++){
//   scanf("%d",&a[i]);
// }
// printf("enter index at which u want to delete: ");
// scanf("%d",&index);
// for(i=index;i<n-1;i++){
//   a[i]=a[i+1];
// }
// n--;
// printf("array after deletion: ");
// for(i=0;i<n;i++){
//   printf("%d ",a[i]);
// }
// return 0;
// }

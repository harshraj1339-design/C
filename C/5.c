// // CHAPTER 5 -> Functions & Recursion

// #include <stdio.h>

// // declaration/prototype
// void printhello();

// int main()
// {
//   printhello(); // function call
//   printhello(); // function call
//   printhello(); // function call
//   printhello(); // function call
//   return 0;
// }

// // function defination
// void printhello()
// {
//   printf("Hello world\n");
//   printf("Hello harsh\n");
// }

// #include <stdio.h>

// void indian();
// void french();

// int main()
// {
//   printf("enter f for french and i for indian: ");
//   char ch;
//   scanf("%c", &ch);
//   if (ch == 'i')
//   {
//     indian();
//   }
//   else
//   {
//     french();
//   }

//   return 0;
// }

// void indian()
// {
//   printf("Namaste\n");
// }

// void french()
// {
//   printf("Bonjour\n");
// }

// sum of two number

// #include <stdio.h>
//     int sum(int a, int b);
// int main()
// {
//   int a, b;
//   printf("enter first number: ");
//   scanf("%d", &a);
//   printf("enter second number: ");
//   scanf("%d", &b);
//   int s = sum(a, b);
//   printf("sum is : %d\n", s);
//   return 0;
// }

// int sum(int x, int y)
// {
//   return x + y;
// }

// table of number

// #include <stdio.h>
//     void printtable(int n);

// int main()
// {
//   int n;
//   printf("enter first number: ");
//   scanf("%d", &n);
//   printtable(n); // argument/actual parameter
// }

// void printtable(int n)
// { // parameter/formal parameter
//   for (int i = 1; i <= 10; i++)
//   {
//     printf("%d\n", i * n);
//   }
// }

// square of a number
// #include <stdio.h>
// #include <math.h>
//     void square(int n);
// int main()
// {
//   int a;
//   printf("enter first number: ");
//   scanf("%d", &a);

//   printf("Square is : %f\n", pow(a, 2));
//   return 0;
// }

// #include <stdio.h>

// float squareArea(int side);
// float circleArea(float rad);
// float rectangleArea(float a, float b);

// int main()
// {
//   float a = 20.0;
//   float b = 30.0;
//   printf("area of square is: %f\n", squareArea(a));
//   printf("area of circle is: %f\n", circleArea(a));
//   printf("area of rectangle is: %f\n", rectangleArea(a, b));
// }

// float squareArea(int side)
// {
//   return side * side;
// }

// float circleArea(float rad)
// {
//   return 3.14 * rad * rad;
// }

// float rectangleArea(float a, float b)
// {
//   return a * b;
// }

// Recursion

// #include<stdio.h>

// void printHW(int cout);
// int main(){
//   printHW(10);
//   return 0;
// }

// // recursive function
// void printHW(int count){
//   if(count==0){
//     return;
//   }
//   printf("Hello world\n");
//   printHW(count-1);
// }

// sum of n natural number(recursion)

// #include <stdio.h>

// int sum(int n);

// int main()
// {
//   printf("sum is: %d", sum(5));
//   return 0;
// }

// int sum(int n)
// {
//   if (n == 1)
//   {
//     return 1;
//   }
//   int sumNm1 = sum(n - 1); // sum of 1 to (n-1)
//   int sumN = sumNm1 + n;   // add n
//   return sumN;
// }

// factorial of n number (Recursion)

// #include <stdio.h>

// int fact(int n);

// int main()
// {
//   printf("sum is: %d", fact(5));
//   return 0;
// }

// int fact(int n)
// {
//   if (n == 0)  // BASE CASE (to stop the recursion)
//   {
//     return 1;
//   }
//   int fact1 = fact(n - 1);
//   int factN = fact1 * n;
//   return factN;
// }

// convert clecius to  Fahrenheit
// #include <stdio.h>

// float convertTemp(float celsius);

// int main()
// {
//   printf("sum is: %f", convertTemp(37));
//   return 0;
// }

// float convertTemp(float celsius)
// {
//   float far = celsius * (9.0 / 5.0) + 32;
//   return far;
// }

// to calculate percentage of a student
// #include <stdio.h>

// int calcPercentage(int science, int math, int sanskrit);
// int main()
// {
//   printf("percentage of student is: %d ", calcPercentage(98, 95, 99));
//   return 0;
// }

// int calcPercentage(int science, int math, int sanskrit)
// {
//   int per = (science + math + sanskrit) / 3 ;
//   return per;
// }

// fibonacci series
// #include <stdio.h>

// int fib(int n);

// int main()
// {
//   printf("fibonacci is: %d", fib(6));
//   return 0;
// }

// int fib(int n)
// {
//   if (n == 0) // BASE CASE (to stop the recursion)
//   {
//     return 0;
//   }
//   if (n == 1)
//   {
//     return 1;
//   }
//   int fib1 = fib(n - 1);
//   int fib2 = fib(n - 2);
//   int fibo = fib1 + fib2;
//   return fibo;
// }
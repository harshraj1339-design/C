// // CHAPTER 2 -> Instructions & Operators

// // type declaration instruction
// #include <stdio.h>
// int main()
// {
//   int a = 22;
//   int b = a;
//   int c = 1, e;
//   int old_age = 22;
//   int years = 2;
//   int new_age = old_age + years;
//   // int years = 2; it shows error  first declare then use
//   int x, y, z;
//   x = y = z = 1;

//   return 0;
// }

// // arithmatic operator single variable on lhs

// #include <stdio.h>
// #include <math.h>
// int main()
// {
//   int a = 4, b = 2;
//   int sum = a + b;
//   int multiply = a * b;
//   int x, y = a * b;
//   int power = pow(a, b);
//   printf("%d\n", power);
//   printf("%d\n", sum);
//   printf("%d\n", multiply);
//   printf("%d", y);

//   return 0;
// }

// // modulus operator
// #include <stdio.h>
// int main()
// {
//   printf("%d\n", 8 % 2);
//   printf("%d", -4 % 3);
//   // printf("%d",9.0%4); invalid because of float
//   return 0;
// }

// operation on integer and float
// #include <stdio.h>
//     int main()
// {
//   printf("%d\n", 2 * 3);
//   printf("%f\n", 3 / 2.0);
//   printf("%f", 9.0 / 3.0);

//   return 0;
// }

// // operator precedence and associtivity rule
// #include <stdio.h>
// int main()
// {
//   int a = 2 + 9 * 10;
//   printf("%d", a);
//   int b = 4 * 3 / (5 * 4) / 3;
//   printf("%d", b);
//   return 0;
// }

// // relational operator
// #include <stdio.h>
// int main()
// {
//   int a = 4;
//   int b = 5;
//   printf("%d\n", a == b);
//   printf("%d\n", a != b);
//   printf("%d\n", a >= b);
//   printf("%d", a <= b);

//   return 0;
// }

// // logical operator
// #include <stdio.h>
// int main()
// {
//   printf("%d\n", (3 > 4) && (4 > 3));
//   printf("%d\n", (3 > 4) || (4 > 3));
//   printf("%d\n", !((3 > 4) && (4 > 3)));

//   return 0;
// }

// // shorthhandd assingment operator
// #include <stdio.h>
// int main()
// {
//   int a = 4;
//   int b = 6;
//   printf("%d\n", a += b);
//   printf("%d\n", a -= b);
//   printf("%d\n", a *= b);
//   printf("%d\n", a /= b);
//   printf("%d\n", a %= b);

//   return 0;
// }

// // divisible by 2 or not
// // for even or odd
// // even --> 1
// // odd --> 0
// #include <stdio.h>
// int main()
// {
//   int x;
//   printf("enter a number");
//   scanf("%d", &x);
//   printf("%d", x % 2 == 0);

//   return 0;
// }

// // check for two digit number
// #include <stdio.h>
// int main()
// {
//   int x;
//   printf("enter a number: ");
//   scanf("%d", &x);
//   printf("%d\n", (x > 9) && (x < 100));
//   return 0;
// }

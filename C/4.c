// // CHAPTER 4 -> Loop Control Statements

// // #include<stdio.h>
// int main()
// {
//   // iterator ; counter
//   for (int i = 0; i <= 10; i = i + 1 // i++
//   )
//   {
//     printf("%d\n", i);
//   }
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   int i = 1;
//   printf("%d\n", i++);
//   printf("%d\n", ++i);
//   printf("%d\n", i);
//   printf("%d\n", i--);
//   printf("%d\n", --i);
//   printf("%d\n", i);
//   return 0;
// }

// #include <stdio.h>
// int main()
// {

//   for (float i = 1.0; i <= 10.0; i++)
//   {
//     printf("%f\n", i);
//   }
//   return 0;
// }

// #include <stdio.h>
// int main()
// {

//   for (char ch = 'a'; ch <= 'z'; ch++)
//   {
//     printf("%c\n", ch);
//   }
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   int n;
//   printf("Enter a number: ");
//   scanf("%d", &n);
//   int i = 0;
//   while (i <= n)
//   {
//     printf("%d\n", i);
//     i++;
//   }
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   int i = 1;
//   do
//   {
//     printf("%d\n", i);
//     i++;
//   } while (i <= 5);
//   return 0;
// }

// sum of natural number
// #include <stdio.h>
//     int main()
// {
//   int n, sum = 0;
//   printf("enter natural number: ");
//   scanf("%d", &n);
//   for (int i = 1; i <= n; i++)
//   {
//     sum += i;
//   }
//   printf("%d\n", sum);
//   return 0;
//   for (int i = n; i >= 1; i--)
//   {
//     print("%d\n", i);
//   }
// }

// #include <stdio.h>
// int main()
// {
//   int n;
//   printf("enter number for table: ");
//   scanf("%d", &n);
//   for (int i = 1; i <= 10; i++)
//   {
//     printf("%d\n", n * i);
//   }
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   int n;
//   do
//   {
//     printf("enter a number: ");
//     scanf("%d", &n);
//     printf("%d\n", n);
//     if (n % 2 != 0)
//       break;
//   } while (1);
//   printf("thank you");
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   for (int i = 1; i <= 10; i++)
//   {
//     if (i == 6)
//       continue;
//     printf("%d\n", i);
//   }

//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   for (int i = 5; i <= 50; i += 2)
//   {
//     printf("%d\n", i);
//   }
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   int n, fact = 1;
//   printf("enter number for factorial");
//   scanf("%d", &n);
//   for (int i = 1; i <= n; i++)
//   {
//     fact *= i;
//   }
//   printf("final factorial is %d\n", fact);
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//   int sum = 0;
//   for (int i = 5; i <= 50; i++)
//   {
//     sum += i;
//   }
//   printf("%d", sum);
//   return 0;
// }

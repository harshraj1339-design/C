// // CHAPTER 3 -> Conditional Statements

// // conditional operators
// // for age check
// // curly bracet is for multiple statement
// #include <stdio.h>
// int main()
// {
//   int age;
//   printf("enter age: ");
//   scanf("%d", &age);
//   if (age > 17)
//   {
//     printf("adult\n");
//   }
//   else if (age > 13 && age < 18)
//   {
//     printf("teenager\n");
//   }
//   else
//     printf("child");

//   printf("Thank you");
//   return 0;
// }

// Ternary operator
// #include <stdio.h>
//     int main()
// {
//   int age;
//   printf("enter age: ");
//   scanf("%d", &age);
//   age >= 18 ? printf("adult\n") : printf("not adult\n");
//   return 0;
// }

// switch
// case statement
// #include <stdio.h>
//     int main(){
//         int day;
//         printf("Enter a day: ");
//         scanf("%d", &day);
//         switch (day){
//           case 1:
//   printf("monday\n");
// break;

// case 2:
// printf("tuesday\n");
// break;
// case 3:
// printf("wednesday\n");
// break;
// case 4:
// printf("thuresday\n");
// break;
// case 5:
// printf("friday\n");
// break;
// case 6:
// printf("saturday\n");
// break;

// case 7:
// printf("sunday");
// break;
// default:
// printf("not a valid day");
// }

// return 0;
// }

// #include <stdio.h>
// int main()
// {

//   int num;
//   printf("Enter a number: ");
//   scanf("%d", &num);
//   if (num > 0)
//   {
//     printf("positive\n");
//     if (num % 2 == 0)
//     {
//       printf("even");
//     }
//     else
//     {
//       printf("odd");
//     }
//   }
//   else
//   {
//     printf("Negative");
//   }
//   return 0;
// }

// question
// #include <stdio.h>
//     int main()
// {
//   int marks;
//   printf("Enter marks");
//   scanf("%d", &marks);
//   if (marks < 30)
//   {
//     printf("C");
//   }
//   else if (30 <= marks && marks < 70)
//   {
//     printf("B");
//   }
//   else if (70 <= marks && marks < 90)
//   {
//     printf("A");
//   }
//   else if (90 <= marks && marks <= 100)
//   {
//     printf("A+");
//   }
//   return 0;
// }

// question
// #include <stdio.h>
//     int main()
// {
//   char ch;
//   printf("Enter character: ");
//   scanf("%c", &ch);
//   if (ch >= 'A' && ch <= 'Z')
//   {
//     printf("UPPER CASE\n");
//   }
//   else if (ch >= 'a' && ch <= 'z')
//   {
//     printf("lower case\n");
//   }
//   else
//   {
//     printf("not a alphabet");
//   }
//   return 0;
// }
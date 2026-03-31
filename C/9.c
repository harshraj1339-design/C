// CHAPTER 9 ->  Structures


// #include<stdio.h>
// #include<string.h>

// //user defined data type -> structure
// struct student{
//   int roll;
//   float cgpa;
//   char name[50];
// };

// int main(){
//   struct student s1;
//   s1.roll = 1;
//   s1.cgpa = 9.5;
//   // S1.name = "Harsh"; // this will give an error because we cannot assign a string to a character array directly. We need to use the strcpy() function from the string.h library to copy the string into the character array.
//   strcpy(s1.name, "Harsh");
//   printf("Student Information:\n");
//   printf("Roll: %d\n", s1.roll);
//   printf("CGPA: %.2f\n", s1.cgpa);
//   printf("Name: %s\n", s1.name);
//   return 0;

// }


// array of structures
// #include<stdio.h>
// #include<string.h>

// //user defined data type -> structure
// struct student{
//   int roll;
//   float cgpa;
//   char name[50];
// };


// int main(){
//   struct student ece[100];
//   ece[0].roll = 1;
//   ece[0].cgpa = 9.5;
//   strcpy(ece[0].name, "Harsh");
//   printf("Student Information:\n");
//   printf("Roll: %d\n", ece[0].roll);
//   printf("CGPA: %.2f\n", ece[0].cgpa);
//   printf("Name: %s\n", ece[0].name);

// }


// // initialization of structure
// #include<stdio.h>
// #include<string.h>

// //user defined data type -> structure
// struct student{
//   int roll;
//   float cgpa;
//   char name[50];
// };


// int main(){
//   struct student s1 = {1, 9.5, "Harsh"};
//   printf("Student Information:\n");
//   printf("Roll: %d\n", s1.roll);
//   printf("CGPA: %.2f\n", s1.cgpa);
//   printf("Name: %s\n", s1.name);

// }



// //pointer to structure

// #include<stdio.h>
// #include<string.h>

// //user defined data type -> structure
// struct student{
//   int roll;
//   float cgpa;
//   char name[50];
// };


// int main(){
  
//   struct student s1 = {1, 9.5, "Harsh"};
//   struct student *ptr=&s1;
//   printf("Student Information:\n");
//   printf("Roll: %d\n", ptr->roll);
//   printf("CGPA: %.2f\n", s1.cgpa);
//   printf("Name: %s\n", (*ptr).name);
// }


// passing structure to a function

// #include<stdio.h>

// struct student{
//   int roll;
//   float cgpa;
//   char name[50];
// };
// // s1 is passed by value, which means a copy of the structure is created and passed to the function. Any changes made to s1 inside the function will not affect the original structure outside the function. If we want to modify the original structure, we can pass a pointer to the structure instead.
// void printinfo(struct student s1)
// {
//   printf("Student Information:\n");
//   printf("Roll: %d\n", s1.roll);
//   printf("CGPA: %.2f\n", s1.cgpa);
//   printf("Name: %s\n", s1.name);
//   s1.roll = 2;
//   printf("Roll inside function: %d\n", s1.roll);
// }

// int main(){
//   struct student s1 = {1, 9.5, "Harsh"};
//   printf("Roll before function call: %d\n", s1.roll);
//   printinfo(s1);
//   printf("Roll after function call: %d\n", s1.roll);
//  
//  return 0;
// }



// // typedef Keyword

// #include<stdio.h>
// #include<string.h>
// typedef struct ComputerEngineeringStudent{
//   int roll;
//   float cgpa;
//   char name[50];
// } coe;

// int main(){
//   coe s1;
//   s1.roll = 1;
//   s1.cgpa = 9.5;
//   strcpy(s1.name, "Harsh");
//   printf("Student Information:\n");
//   printf("Name: %s\n", s1.name);
// }



// // Enter address of 5 students and print it
// #include<stdio.h>
// #include<string.h>
//  struct address{
//   int houseNo;
//   int block;
//   char city[100];
//   char state[100];
// } ;


// void printAddress(struct address adds){
//   printf("House No: %d\n", adds.houseNo);
//   printf("Block: %d\n", adds.block);
//   printf("City: %s\n", adds.city);
//   printf("State: %s\n", adds.state);
// }


// int main(){
//   struct address adds[5];
//   printf("Enter info for student 1:\n");
//   scanf("%d", &adds[0].houseNo);
//   scanf("%d", &adds[0].block);
//   scanf(" %s", adds[0].city);
//   scanf(" %[^\n]", adds[0].state);



//   printf("Enter info for student 2:\n");
//   scanf("%d", &adds[1].houseNo);
//   scanf("%d", &adds[1].block);
//   scanf(" %s", adds[1].city);
//   scanf(" %[^\n]", adds[1].state);



//   printf("Enter info for student 3:\n");
//   scanf("%d", &adds[2].houseNo);
//   scanf("%d", &adds[2].block);
//   scanf(" %s", adds[2].city);
//   scanf(" %[^\n]", adds[2].state);

//   printf("Enter info for student 4:\n");
//   scanf("%d", &adds[3].houseNo);
//   scanf("%d", &adds[3].block);
//   scanf(" %s", adds[3].city);
//   scanf(" %[^\n]", adds[3].state);

//   printf("Enter info for student 5:\n");
//   scanf("%d", &adds[4].houseNo);
//   scanf("%d", &adds[4].block);
//   scanf(" %s", adds[4].city);
//   scanf(" %[^\n]", adds[4].state);

//   printf("Address of student 1:\n");
//   printAddress(adds[0]);
//   printf("Address of student 2:\n");
//   printAddress(adds[1]);
//   printf("Address of student 3:\n");
//   printAddress(adds[2]);
//   printf("Address of student 4:\n");
//   printAddress(adds[3]);
//   printf("Address of student 5:\n");
//   printAddress(adds[4]);

//   return 0;
// }



// create a structure to store complex number


// #include<stdio.h>
// struct complex{
//   int real;
//   int imag;
// };

// int main(){
//   struct complex c1 = {2, 3}; 
//   struct  complex *ptr = &c1;
//   printf("real part = %d\n", ptr->real);
//   printf("imaginary part = %d\n", ptr->imag);

//   return 0;
// }




// make a structure to store bank account information of a customer of aABC bank also, Make an alias for it.


//  #include<stdio.h>
// #include<string.h>
// typedef struct BankAccount{
//   char name[50];
//   int accountNo;
//   float balance;
// } Acc;


// int main(){
//   acc acc1={"Harsh", 123456, 1000.50};
//   acc acc2={"Rohit", 654321, 2000.75};
//   acc acc3={"Suresh", 789012, 1500.25};

//   printf("Account Information:\n");
//   printf("Name: %s\n", acc1.name);
//   printf("Account No: %d\n", acc1.accountNo);
//   printf("Balance: %.2f\n", acc1.balance);

//   return 0;
// }

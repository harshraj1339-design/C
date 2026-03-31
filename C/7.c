// CHAPTER 7 -> Arrays

// #include<stdio.h>
// int main(){
//   int marks[3];
//   printf("enter marks of 3 subjects: ");
//   scanf("%d %d %d",&marks[0],&marks[1],&marks[2]);
//   printf("marks of 3 subjects are: %d %d %d",marks[0],marks[1],marks[2]);
//   return 0;
// }

// #include<stdio.h>
// int main(){
//   int price[3];
//   printf("enter price of 3 items: ");
//   scanf("%f %f %f",&price[0],&price[1],&price[2]);
//   int price1 = price[0] + (price[0] * 0.18);
//   int price2 = price[1] + (price[1] * 0.18);
//   int price3 = price[2] + (price[2] * 0.18);
//   printf("GST of 3 items are: %f %f %f",price1,price2,price3);
//   return 0;
// }

// pointer arithmetic
//  #include<stdio.h>
//  int main(){
//   int age = 22;
//   int *ptr = &age;
//   printf("ptr = %u\n",ptr);
//   ptr++; // increment by 4 because int takes 4 bytes if float takes 4 bytes then it will increment by 4 and if double takes 8 bytes then it will increment by 8
//   printf("ptr = %u\n",ptr);
//   ptr--;
//   printf("ptr = %u\n",ptr);
//   return 0;
//  }

// pointer arithmetic
//  #include<stdio.h>
// int main(){
//   int age = 22;
//   int _age = 23;
//   int *ptr = &age;
//   int *ptr1 = &_age;
//   printf("%u,%u difference is %u\n",ptr ,ptr1,ptr-ptr1);
//   ptr1=&age;
//   printf("comarision = %u\n",ptr==ptr1);
//   return 0;
// }

// array is a pointer -> arr=&arr[0]

//  #include<stdio.h>
//  int main (){
//   int addhar[5];
//   //input
//   //int *ptr = &addhar[0],addhar;
//   for(int i=0;i<5;i++){
//     printf("%d index : ",i);
//     scanf("%d",&addhar[i]);
//   }
//   //output
//   for(int i=0;i<5;i++){
//     printf("%d index is: %d\n",i,addhar[i]);
//   }
//   return 0;
//  }

// array as function argument
// #include<stdio.h>
// void func(int a[], int n) {
//     for(int i=0; i<n; i++) {
//         printf("%d \t", a[i]);
//     }
// }

// int main() {
//     int a[] = {1, 2, 3, 4, 5};
//     func(a, 5);
//     return 0;
// }

// 2 d array(write like a matrix)
// #include<stdio.h>
// int main(){
//   int a[2][3] = {{1,2,3},{4,5,6}};
//   // a[0][0]=1;
//   // a[0][1]=2;
//   // a[0][2]=3;
//   // a[1][0]=4;
//   // a[1][1]=5;
//   // a[1][2]=6;

//   for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//       printf("%d ",a[i][j]);
//     }
//     printf("\n");
//   }
//   return 0;
// }

// count odd elements in an array
// #include<stdio.h>
// int countodd(int a[],int n){
//   int count =0;
//   for(int i=0;i<n;i++){
//     if(a[i]%2!=0){
//       count++;
//     }
//     }
//   printf("number of odd elements in array is: %d",count);
// }
// int main(){
//   int n;
//   printf("enter size of array: ");
//   scanf("%d",&n);
//   int a[n];
//   for(int i=0;i<n;i++){
//     printf("%d index: ",i);
//     scanf("%d",&a[i]);
//   }
//  countodd(a,n);
// }

// to reverse an array
// #include<stdio.h>

// int reverse(int a[], int n){
//   for(int i=0;i<n/2;i++){
//     int fv=a[i];
//     int sv=a[n-i-1];
//     a[i]=sv;
//     a[n-i-1]=fv;
//   }
// }

// void printarray(int a[],int n){
//   for(int i=0;i<n;i++){
//     printf("%d ",a[i]);
//   }
// }

// int main(){
//   int a[]={1,2,3,4,5};
//   reverse(a,5);
//   printf("reversed array is: ");
//   printarray(a,5);
//   return 0;
// }

// fibbonacci series
// #include<stdio.h>
// int main(){
//   int n;
//   printf("enter n (n>2): ");
//   scanf("%d",&n);
//   int fib[n];
//   fib[0]=0;
//   fib[1]=1;
//   for(int i=2;i<n;i++){
//     fib[i]=fib[i-1]+fib[i-2];
//     printf("%d ",fib[i]);
//   }
//   printf("\n");
//   return 0;
// }

// table of 2 and 3 in 2 d array
// #include<stdio.h>

// // function prototype
// void storeTable(int table[][10], int n, int m, int num);

// int main(){
//   int table[2][10];

//   storeTable(table,0,10,2);
//   storeTable(table,1,10,3);

//   for(int i=0;i<10;i++){
//     printf("%d ",table[0][i]);
//   }

//   printf("\n");

//   for(int i=0;i<10;i++){
//     printf("%d ",table[1][i]);
//   }

//   printf("\n");
//   return 0;
// }

// // function definition
// void storeTable(int table[][10], int n, int m, int num){
//   for(int i=0;i<m;i++){
//     table[n][i]=num*(i+1);
//   }
// }

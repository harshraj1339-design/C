// CHAPTER 11 -> Dynamic Memory Allocation

// #include<stdio.h>
// int main(){
//   printf("%d\n", sizeof(int));
//   printf("%d\n", sizeof(float));
//   printf("%d\n", sizeof(double));
//   printf("%d\n", sizeof(char));
//   return 0;
// }


// // malloc() function -> memory allocation function it allocates a block of memory of specified size and returns a pointer of type void* to the first byte of the block. The content of the allocated memory is not initialized, it may contain garbage values. at the run time we can decide how much memory we want to allocate using malloc() function.
// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   int *ptr;
//   ptr = (int*)malloc(5*sizeof(int));
//   ptr[0] = 10;
//   ptr[1] = 20;
//   ptr[2] = 30;
//   ptr[3] = 40;
//   ptr[4] = 50;
//   for(int i=0; i<5; i++){
//     printf("%d ", ptr[i]);
//    }
//    printf("\n");
//    return 0;
//   }   


// // wap to allocate memory to store 5 prices.


// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   float *prices;
//   prices = (float*)malloc(5*sizeof(float));
//   for(int i=0; i<5; i++){
//     printf("Enter price %d: ", i+1);
//     scanf("%f", &prices[i]);
//   }
//   printf("Prices are: ");
//   for(int i=0; i<5; i++){
//     printf("%.2f ", prices[i]);
//    }
//     printf("\n");
//    return 0;
//   }


  // calloc() function -> it is used to allocate memory for an array of elements of a specified size. It initializes the allocated memory to zero. The syntax of calloc() function is: void* calloc(size_t num, size_t size); where num is the number of elements and size is the size of each element in bytes. It returns a pointer to the allocated memory block. If the allocation fails, it returns NULL.

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   int *ptr;
//   ptr = (int*)calloc(5, sizeof(int));
//   for(int i=0; i<5; i++){
//     printf("%d ", ptr[i]);
//    }
//     printf("\n");
//    return 0;
//   }



// wap to allocate memory for an array of 5 integers using calloc() function and print the values of the array.
//   #include<stdio.h>
// #include<stdlib.h>

// int main(){
//   int *ptr;
//   int n;
//   printf("Enter number of elements: ");
//   scanf("%d", &n);
//   ptr = (int*)calloc(n, sizeof(int));
//   printf("Numbers are: ");
//   for(int i=0; i<n; i++){
//     printf("%d ", ptr[i]);
//    }
//     printf("\n");
//    return 0;
//   }


// free function -> it is used to deallocate the memory that was previously allocated by malloc(), calloc() or realloc() function. It takes a pointer as an argument and deallocates the memory block pointed to by the pointer. The syntax of free() function is: void free(void* ptr); where ptr is the pointer to the memory block to be deallocated. After calling free() function, the pointer becomes a dangling pointer and should not be dereferenced.



//   #include<stdio.h>
// #include<stdlib.h>

// int main(){
//   int *ptr;
//   int n;
//   printf("Enter number of elements: ");
//   scanf("%d", &n);
//   ptr = (int*)calloc(n, sizeof(int));
//   printf("Numbers are: ");
//   for(int i=0; i<n; i++){
//     printf("%d ", ptr[i]);
//    }
//     printf("\n");
//     free(ptr);

//     ptr=(int*)calloc(5,sizeof(int));
//     for(int i=0; i<5; i++){
//       printf("%d ", ptr[i]);
//      }
//     free(ptr);
//       return 0;
//   }



// realloc() function -> it is used to resize a previously allocated memory block. It takes a pointer to the previously allocated memory block and the new size in bytes as arguments. The syntax of realloc() function is: void* realloc(void* ptr, size_t new_size); where ptr is the pointer to the previously allocated memory block and new_size is the new size in bytes. If the reallocation is successful, it returns a pointer to the newly allocated memory block. If the reallocation fails, it returns NULL and the original memory block remains unchanged.




//  #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   int *ptr;
//   ptr=(int*)calloc(5, sizeof(int));
//   printf("enter 5 numbers: ");
//   for(int i=0; i<5; i++){
//     scanf("%d", &ptr[i]);
//    }
  
//    ptr=realloc(ptr,8);
//    printf("enter 3 more numbers: ");
//     for(int i=0; i<8; i++){
//       scanf("%d", &ptr[i]);
//     }

//     printf("Numbers are: ");
//     for(int i=0; i<8; i++){
//       printf("%d ", ptr[i]);
//     }
//        return 0;

// }



// create an array of size 5(using calloc()) & input 5 integers from the user and print them.

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   int *ptr;
//   int n=5;
//   ptr = (int*)calloc(n, sizeof(int));
//   printf("Enter %d numbers: ", n);
//   for(int i=0; i<n; i++){
//     scanf("%d", &ptr[i]);
//    }
//    printf("Numbers are: ");
//    for(int i=0; i<n; i++){
//      printf("%d ", ptr[i]);
//     }
//      printf("\n");
//      free(ptr);
//        return 0;
//    }




// allocate memory to store 5 odd numbers, then reallocate it to store first 6 even numbers and print them.


//  #include<stdio.h>
// #include<stdlib.h>
// int main(){
//   int *ptr;
//   ptr=(int*)calloc(5, sizeof(int));
//   ptr[0] = 1;
//   ptr[1] = 3;
//   ptr[2] = 5;
//   ptr[3] = 7;
//   ptr[4] = 9;

//   for(int i=0; i<5; i++){
//     printf("%d ", ptr[i]);
//    }
//    printf("\n");
//    ptr=realloc(ptr, 6);
//    ptr[0] = 2;
//    ptr[1] = 4;
//    ptr[2] = 6;
//    ptr[3] = 8;
//    ptr[4] = 10;
//    ptr[5] = 12;

//     for(int i=0; i<6; i++){
//       printf("%d ", ptr[i]);
//     }
//        return 0;
//   }

  
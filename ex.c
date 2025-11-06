#include <stdio.h>
int x = 1;
void f() {
printf ("%d ", x);
}
void main() {
printf ("%d ", x);
int x = 2;
printf("%d ", x);

int x = 3;
f();
printf("%d ", x);

printf ("%d ", x);
}


// #include <stdio.h>
// static void swap(int a, int b) {
// int t = a;
// a = b;
// b = t;
// printf("a = %d, b = %d\n", a, b);
// }
// void main() {
// int a = 0, b = 1;
// swap(a, b);
// printf ("a = %d, b = %d\n", a, b);
// }
// #include<stdio.h>
// void print_alpha(int n) {
// int i, j;
// char alpha = 'A';
// for (i = 1;i<=n ;i++ ){
// for (j =i;j>=1 ;j-- )
// printf("%c",j+64);
// printf("\n");
// }
// }
// int main(){
//   print_alpha(5);
// }
// #include <stdio.h>
// void print_alpha(int n) {
//   int i ,j;
//   char alpha = 'A';
//   for(i = 1; i <=n ; i++) {
//     for(j = i; j >= 1 ; j--)
//     printf("%c" , alpha + j - 1);
//     printf("\n");
//   }
// }
// int main() {
//   print_alpha(5);
//   return 0;
// }
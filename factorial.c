#include<stdio.h>
int factorial(int a){
if(a==1) return 1;
  return a*factorial(a-1);
}
#include<stdio.h>
int main(){
int n;
printf("Enter a number :");
scanf("%d",&n);
int p=factorial(n);
printf("%d",p);
  return 0;
}
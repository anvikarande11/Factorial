#include<stdio.h>

long int multiply_num(int n){
 if(n==1){
    return 1;
 }
 else{
    return n*multiply_num(n-1);
 }

}
int main(){
int n;
printf("Enter n: ");
scanf("%d",&n);

printf("Factorial=%d",multiply_num(n));
return 0;
}

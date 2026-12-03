//DAY 8 FUNCTION IN C 

/*Function is a block of code which performs a specific task. It is used to avoid repetition of code and to make the program
 more modular and readable. Functions can take input parameters, perform operations, and return a value. */

 // Function Declaration
/* #include<stdio.h>
void sum(){
    int a,b,sum =0;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    sum = a+b;
    printf("Sum of %d and %d is: %d",a,b,sum);
}
int main(){
    sum();
    return 0;
} */

//Square of a number using function
/*   #include <stdio.h>
// Function Declaration
int square(int);
// Main Function
int main()
{
    int num, result;
    printf("Enter a number: ");
    scanf("%d", &num);
    // Function Calling
    result = square(num);
    printf("Square of %d is: %d", num, result);
    return 0;
}
// Function Definition
int square(int n)
{
    return n * n;
}   */

// MAX of two numbers using function
/* #include <stdio.h>
int max(int, int); 
int main(){
    int a,b,result;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    result = max(a,b);
    printf("Maximum of %d and %d is: %d",a,b,result);
    return 0;
}
int max(int x, int y){
    if(x>y)
        return x;
    else
        return y;
}  */

//FUNCTION CHECK EVEN OR ODD    
/* #include <stdio.h>
void checkEvenOdd(int);
int main(){
    int n;
    printf("Enter a number: \n");
    scanf("%d",&n);
    checkEvenOdd(n);
    return 0;
}
void checkEvenOdd(int n){
if(n%2==0){
    printf("%d is an Even number",n);
}
else{
    printf("%d is an Odd number",n);
}
} */

// Factorial of a number using function
/* #include <stdio.h>
int factorial(int);
int main()
{
    int n, fact;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n < 0)
    {
        printf("Factorial is not defined for negative numbers.");
    }
    else
    {
        fact = factorial(n);
        printf("Factorial of %d is: %d", n, fact);
    }
    return 0;
}
int factorial(int n)
{
    int fact = 1;
    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
} */

// RECURSION EVEN ODD CHECK
/* #include<stdio.h>
int even(int n){
    if(n==1)
    return 0;
    if(n==0)
    return 1;
return even(n-2);
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0){
        printf("Please enter a positive number");
    }
    else{
    if (even(n)==1){
        printf("%d is an Even number",n);
    }
    else{
        printf("%d is an Odd number",n);
    }
    }
    return 0;
} */

//Count a character in a string using function
/* #include <stdio.h>
int count(char ch, char str[])
{
    if(str[0] == '\0')
        return 0;
    if(str[0] == ch)
        return 1 + count(ch, str + 1);
    return count(ch, str + 1);
}
int main()
{
    char str[100], ch;
    printf("Enter a string: ");
    scanf("%99s", str);
    printf("Enter a character to count: ");
    scanf(" %c", &ch);
    printf("The appearances are %d", count(ch, str));
    return 0;
}  */

//Fibnoacci series using recursion
/*   #include <stdio.h>
int fib(int n){
    if(n==0)
    return 0;
    if(n==1)
    return 1;
    return fib(n-1)+fib(n-2);
}
int main(){
    int n;
    printf("Enter a numeber : \n");
    scanf("%d",&n);
    for(int i=0; i<n;i++){
        printf("%d ",fib(i));
    }
    return 0;
} */

//Factorial of a number using recursion
/* #include<stdio.h>
int fac(int n){
    if(n==0 || n==1)
    return 1;
    return n*fac(n-1);
};
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0){
        printf("Factorial is not defined for negative numbers");
    }
    else{
        printf("Factorial of %d is: %d",n,fac(n));
    }
    return 0;
} */

// Sum of array elements using recursion
/* #include<stdio.h>
int sum(int arr[100],int n){
    if(n==0){
    return 0;    
    }
    return arr[n-1]+sum(arr,n-1);
}
int main(){
    int arr[100],n;
    printf("Enter the number of elements in the array: ");
    scanf("%d",&n);
    printf("Enter %d elements: ",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Sum of array elements is: %d",sum(arr,n));
    return 0;
} */

//BINARY of a number using recursion
/* #include<stdio.h>
void binary(int n){
    if(n>1){
        binary(n/2);
    }
    printf("%d",n%2);
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0){
        printf("Please enter a positive number");
    }
    else{
        printf("Binary representation of %d is: ",n);
        binary(n);
    }
    return 0;
} */

//SUM of digits of a number using recursion
/* #include<stdio.h>
int sum(int n)
{
    if(n==0)
    return 0;
    return n%10 + sum(n/10);
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    if(n<0){
        printf("Please enter a positive number");
    }
    else{
        printf("Sum of digits of %d is: %d",n,sum(n));
    }
    return 0;
}  */

//GCD and LCM of two numbers using recursion
/*  #include<stdio.h>
int gcd(int a, int b){
    if(b==0)
    return a;
    return gcd(b,a%b);
}
int main(){
    int a,b,g,l;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    g=gcd(a,b);
    l=a*b/g;
    printf("GCD of %d and %d is: %d\n",a,b,g);
    printf("LCM of %d and %d is: %d",a,b,l);
    return 0;
}  */

//Power of a number using recursion
/* #include<stdio.h>
int power(int b, int e){
    if(e==0)
    return 1;
    return b*power(b,e-1);
}
int main(){
    int b,e;
    printf("Enter base and exponent: ");
    scanf("%d %d",&b,&e);
    printf("Result: %d",power(b,e));
    return 0;
}  */

//Palindrome check using recursion
/*  #include<stdio.h>
int palindrome(char str[], int start, int end){
    if(start>=end){
        return 1;
    }
    if(str [start]!==str[end]){
        return palindrome(str,start+1,end-1);
    }
    return 0;
    return palindrome(str,start+1,end-1);
}
int main(){
    char str[100];
    printf("Enter a string: \n");
    scanf("%99s",&str);
    if(palindrome(str,0,strlen(str)-1)){
        printf("%s is a palindrome",str);
    }
    else{
        printf("%s is not a palindrome",str);
    }
    return 0;
}  */

//Reverse a string using recursion
/* #include<stdio.h>
void reverse(char str[]){
    if(str[0]=='\0'){
        return;
    }
    reverse(str+1);
    printf("%c",str[0]);
}
int main(){
    char str[100];
    printf("Enter a string: \n");
    scanf("%99s",str);
    reverse(str);
    return 0;
}  */

//Temple of Hanoi using recursion
/*  #include <stdio.h>
void hanoi(int n, char source, char dest, char aux)
{
    if(n == 1)
    {
        printf("Move disk 1 from %c to %c\n", source, dest);
        return;
    }
    hanoi(n-1, source, aux, dest);
    printf("Move disk %d from %c to %c\n", n, source, dest);
    hanoi(n-1, aux, dest, source);
}
int main()
{
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);
    hanoi(n, 'A', 'C', 'B');
    return 0;
}   */
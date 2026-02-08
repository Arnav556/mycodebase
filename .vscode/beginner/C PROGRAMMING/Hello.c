// #include<stdio.h>

// int main(){ 
//     int age;
//     printf("enter age:");
//     scanf("%d", &age);   //scanf use to take input from the user,reads user input and writes it into memory locations 
//     printf("age is :%d",age);
//     return 0;
// }

// #include<stdio.h>
//  int main() {
//     float radius;
//     printf("enter radius:");
//     scanf("%f", &radius);
    
//     printf("area is %f:", 3.14*radius*radius);
//     return 0;
// }

// #include<stdio.h>
// int main() {
//     int length=6;
//     int breath=7;
//     printf("area of rectangle is %d",length*breath);
//     return 0;
// }
 

// #include<stdio.h>
// #include<math.h>
// int main(){
//     int b,c;
//     b=c=1;
//     int a=b+c;
//     int power=pow(b,c) ;     // if we do int power = b^c; then it is zor function output 0 aata hai
//     printf("%d",a, power);     
//     return 0;
// }

// #include<stdio.h>
// #include<math.h>
// int main(){
//     printf("%d", 4%2); //modular operator will not work for float values only work for integer
//     return 0;
// }

//two types in interger ya toh numerator is +ve ya -ve to remainder bhi whi aayega 
// #include<stdio.h>
// #include<math.h>
// int main(){
//     printf("%d", -5%2); 
//     return 0;
// }

//arthmetic intruction
// type conversion
// int op(*,/,+,-) int gives integer output
// int op(*,/,+,-) float gives float output
// float op(*,/,+,-) float gives float output

// #include<stdio.h>
// #include<math.h>
// int main(){
//     printf("%f", 4.0*2); // int float then output is float yahi division,adddition, subtraction ke liye bhi 
//     return 0;
// }


//FIND THE AVERAGE OF THREE NUMBERS
// #include<stdio.h>
// int main() {
//     float a,b,c,average;
//     printf("enter three number :");
//     scanf("%f %f %f", &a,&b,&c );
//     average= a+b+c/3;
//     printf("%f", average);
//     return 0;
// }



//CHECK THE CHARACTER IS DIGIT OR NOT
//METHOD 1
// #include<stdio.h>
// int main() {
//     char ch;
//     printf("enter a character:");
//     scanf("%c", &ch);
//     if(ch>='0' && ch<='9'){       
//         printf("%c is the digit ", ch);
//     }else{
//         printf("%c is not the digit ",ch);
//     }
//     return 0;
//  }
     
//METHOD 2
// #include <stdio.h>
// #include <ctype.h> // Required for isdigit()

// int main() {
//     char ch;

//     printf("Enter a character: ");
//     scanf("%c", &ch);

//     if (isdigit(ch)) {
//         printf("'%c' is a digit.\n", ch);
//     } else {
//         printf("'%c' is not a digit.\n", ch);
//     }

//     return 0;
// }

//wap to print smallest number of two
// #include<stdio.h>
// int main(){
//     int a ,b;
//     printf("enter two number:");
//     scanf("%d %d", &a, &b);
//     if (a>b){
//         printf("%d is the smallest number",b);
//     }else if(b>a){
//         printf("%d is the smallest number",a);
//     }else{
//         printf("both the number are equal");
//     }
//     return 0;
//}

//USE OF SWITCH()














//CHECK NUMBER IS ARMSTRONG OR NOT (FOR NOW WE ARE TAKING FOR THREE DIGIT)
// #include<stdio.h>
// int main(){
//     int num,a,b,c, result;
//     printf("enter three digit number:");
//     scanf("%d", &num);
//     a = num/100;
//     b = (num/10)%10;
//     c = num%10;
//     result= (a*a*a)+(b*b*b)+(c*c*c);
//     if(num==result){
//         printf("it is a armstrong number");
//     } else{ printf("it is not armstrong number");
//     }
//     return 0;
// }

 
//FORFOUR DIGIT AUR AAISE HI JAB JAYADA PUCHE TOH ISKA PATTEREN DEKH KE SAMAJ JAO ABHI HAM CONDITIONAL STATEMENTS SE NIKAL RAHE HAI LOOP SE BHI NIKALENGE
// #include <stdio.h>
// int main() {
//     int num, a, b, c, d, result;

//     printf("Enter a 4-digit number: ");
//     scanf("%d", &num);

//     // Extract digits
//     a = num / 1000;          // 1st digit
//     b = (num / 100) % 10;    // 2nd digit
//     c = (num / 10) % 10;     // 3rd digit
//     d = num % 10;            // 4th digit

//     // Find the sum of 4th powers of each digit
//     result = (a*a*a*a) + (b*b*b*b) + (c*c*c*c) + (d*d*d*d);

//     // Check if Armstrong or not
//     if (result == num)
//         printf("%d is an Armstrong number.\n", num);
//     else
//         printf("%d is not an Armstrong number.\n", num);

//     return 0;
// }

//CHECK A NUMBER IS NATURAL OR NOT
// #include<stdio.h>
// int main() {
//     int num;
//     printf("enter the number:");
//     scanf("%d", &num);
//     if (num>=1){
//         printf("it is a natural number");
//     }else{printf("it is not a natural number");
//     }
//     return 0;
// }

// CHECK IT IS ENGLISH CHARACTER OR NOT
// #include<stdio.h>
// int main() {
//     char ch;
//     printf("enter the character:");
//     scanf("%c", &ch);
//     if ( ch>='A' && ch<='Z' ){
//         printf("it is uppper case");
//     } else if(ch>='a' && ch <= 'z'){
//         printf("it is lower case");
//     } else {printf(" not english letter");
//     }
//     return 0;
// }

// LOOP CONTROL INTRUCTIONS
// TYPES
// 1) FOR 
// 2) while
// 3) DO while 

//use of for loop
// #include<stdio.h>
// int main() {
//     //interator;counter
//     for(int i=1; i<=10;i=i+1){
//     printf("jai shree ram\n");
//     }
//     return 0;
// }

// in decreasing order
// #include<stdio.h>
// int main(){
//     for(int i=10;i>=1;i=i-1){
//         printf("%d \n", i);
//     }
//     return 0;
// }
//assignment operator:- i=i+1 isko ham i+=1, jab increase karna ho i=i+2 toh ham i+=2 likhenge + ko jhodne ki jagah number increase karenge 
// waise hi i=i+1 ko i++ likh sakte hai

// #include<stdio.h>
// int main(){
//     //increament operator
//     //i++ (PRE INCREMENT) PAHELE USE FIR INCREASE
//     //++i (POST INCREMENT) PAHELE INCREASE FIR USE
//     //i-- (pre decreament) 
//     //--i (post decreament)
//     int i=1;
//     printf("%d \n",i++); // use ,then increase. i++ pahele isme use karega tab jab i ko wapas print karenge tab hi increase wali chizz print hogi varna 1 hi print hoga kyuki sirf use hoga increase wala jab baad mai print karenge
//     printf("%d \n", i); // abb increased value 2 print hoga

//     printf("%d \n", ++i); // INCREASE THEN USE. PAHELE INCREASE HOGA FIR USE HOGA SO 2 PRINT HOGA FIR AGAR WAPAS PRINT KARENGE TOH 2 HI PRINT HOGA CUZ ++ MEANS INCREASE FIR I MTLB PRINT TOH ++ KI WAJAH SE EK SE INCREASE FIR I SE PRINT

//     return 0;
// }
 
 //WHILE LOOP















 //do while 
 //PRINT FIRST N NATURAL NUMBER
//  #include<stdio.h>
//  int main(){
//     int n;
//     printf("enter number:");
//     scanf("%d", &n);
    
















 

















































//CHECK THE NUMBER AS INPUT FROM USER UNTIL USER ENTERS THE ODD NUMBER BY  FOR LOOP
// #include<stdio.h>

// int main() {
//     int n;

//     // we don’t know how many times the user will enter numbers,
//     // so we can use a for loop with no condition to make it run indefinitely
//     for(;;) {
//         printf("Enter a number: ");
//         scanf("%d", &n);

//         if(n % 2 == 1) {      // check if number is odd
//             printf("You entered an odd number. Stopping...\n");
//             break;             // exit the loop
//         } else {
//             printf("You entered an even number. Try again.\n");
//         }
//     }

//     printf("End of program.\n");
//     return 0;
// }

//BY DO WHILE LOOP
// #include<stdio.h>
//  int main(){
//     int n;
//     printf("enter number:");
//     scanf("%d", &n);
//     do {
//         printf("")
         

//     }



//reverse table
// #include<stdio.h>
// int main () {
//     int n;
//     printf("enter number:");
//     scanf("%d", &n);
//     for (int i=50; i>=5; i--){   // loop starts from 50 down to 5
//         printf("%d \n ", n*i);      // prints n multiplied by i
//     }
//     return 0;
// }


// 
#include <stdio.h>

int main() {
    float num1, num2, result;
    char op;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &op);  // space before %c to skip newline

    printf("Enter second number: ");
    scanf("%f", &num2);

    switch(op) {
        case '+':
            result = num1 + num2;
            printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
            break;

        case '-':
            result = num1 - num2;
            printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
            break;

        case '*':
            result = num1 * num2;
            printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
            break;

        case '/':
            if (num2 != 0)
                result = num1 / num2;
            else {
                printf("Error: Division by zero is not allowed.\n");
                return 0;
            }
            printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
            break;

        default:
            printf("Error: Invalid operator.\n");
    }

    return 0;
}
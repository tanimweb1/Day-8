#include<stdio.h>

int main(){
 
// Print a Number

int a = 45;
printf("Number is : %d", a);
   
// Input and Output

int a;
printf("enter the value of a : ");
scanf("%d", &a);
printf("Value is : %d", a);


// Addition

int a,b,sum;
printf("enter the value of a and b : ");
scanf("%d%d", &a, &b);
sum = a + b;
printf("Sum is : %d", sum);


// Subtraction

int a,b,subtrac;
printf("enter the value of a and b : ");
scanf("%d%d", &a, &b);
subtrac = a - b;
printf("Subtraction is : %d", subtrac);


// product

int x,y, product;
printf("Enter the value of x and y : ");
scanf("%d%d", &x, &y);
product = x*y;
printf("Product is : %d", product);



// Divison

int a, b, divison;
printf("enter the value of a and b : ");
scanf("%d%d", &a, &b);
divison = a / b;
printf("Divison is : %d", divison);


// Area of Rectangle

int a,b, area;
printf("Enter the value of a and b : ");
scanf("%d%d", &a, &b);
area = a*b;
printf("Area is : %d", area);


// Perimeter of Rectangle

int a, peri;
printf("Enter the value of a : ");
scanf("%d", &a);
peri = 2*1+a;
printf("Value is %d", peri);

// Area of Circle

float r, area;
printf("enter the value of a :");
scanf("%f", &r);
area = 3.14 * r * r;
printf("Area of circle is : %f",area );


// Simple Interest

int a,b,c,interest;
printf("enter the value of a, b, c, interest : ");
scanf("%d%d%d", &a, &b, &c);
interest = a*b*c/100;
printf("Interest is : %d", interest);








return 0;
}
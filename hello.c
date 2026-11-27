// It is hearder file of C programming
#include <stdio.h>

// It is main function of C programming
int main()

// It is the body of main function
{
//                            *******Uses of Variables, Constant &  Data Type:************
    
    int num = 25;
    printf("Number is %d\n", num);
    int age = 21;
    printf("Age is %d\n", age);
    char grade = 'A';
    printf("Grade is %c\n", grade);
    int length1 = 3;
    printf("Length is %d\n", length1);
    float price = 2.4;
    printf("Enter the price %f\n", price);
    const float pi=3.14;
    printf("Pi is %f\n",pi);
 //====================================================================================//

 //                       ******Change  the value of variable:*******
    int age1=24;
    printf("The age is %d\n",age1);
    age=25;
    printf("New age is %d\n",age);
//=======================================================================================//

//                             *******Uses of  Arithemetic Operators:*******
    //Sum:
    int number1;
    printf("Enter the number\n");
    scanf("%d",&number1);
    int number2;
    printf("Enter the number\n");
    scanf("%d",&number2);
    int Sum = number1+number2;
    printf("Sum of two numbers is %d\n",Sum);
//============================================================================================//

    //Difference:
    int number3;
    printf("Enter the number\n");
    scanf("%d",&number3);
    int number4;
    printf("Enter the number\n");
    scanf("%d",&number4);
    int difference = number3-number4;
    printf("Difference of two numbers is %d\n",difference);
//==========================================================================================//

    //MUltiply:
    int number5;
    printf("Enter the number\n");
    scanf("%d",&number5);
    int number6;
    printf("Enter the number\n");
    scanf("%d",&number6);
    int multiply = number5*number6;
    printf("Multiply of two numbers is %d\n",multiply);
//==========================================================================================//

    //Division:
    int number7;
    printf("Enter the number\n");
    scanf("%d",&number7);
    int number8;
    printf("Enter the number\n");
    scanf("%d",&number8);
    int divide = number7/number8;
    printf("Divide of two numbers is %d\n",divide);
//=========================================================================================//

    //Modulus:
    int number9;
    printf("Enter the number\n");
    scanf("%d",&number9);
    int number10;
    printf("Enter the number\n");
    scanf("%d",&number10);
    int  modulus_division = number9%number10;
    printf("Modulus Divide of two numbers is %d\n",modulus_division);
//===============================================================================================//

//                          *******Find Perimeter of Rectangle:*******
    int length;
    printf("Enter the length\n");
    scanf("%d", &length);
    int width;
    printf("Enter the width\n");
    scanf("%d", &width);
    //                                Formula of perimeter:
    int perimeter = 2 * (length + width);
    printf("Perimeter of rectangle %d\n", perimeter);
//===============================================================================================//
//                         *******Find Area of Suqare:*******
    int side;
    printf("Enter the area\n");
    scanf("%d",&side);
    //                           Formula of Square
    int area_of_square=side*side;
    printf("Area is %d\n",area_of_square);
//============================================================================================//
//                          ******Find Area of Circle:******
    int radius;
    printf("Enter the area\n");
    scanf("%d",&radius);
    //                     Formula of circle:
    int area_of_circle=3.14*radius*radius;
    printf("Area is %d\n",area_of_circle);
//===========================================================================================//
//                    *******Find Average & Sum: *******
    float marks1,marks2,marks3,average;
    printf("Enter the marks\n");
    scanf("%f %f %f",&marks1,&marks2,&marks3);
    float  sum = marks1+marks2+marks3;
    printf("Sum is %f\n",sum);
    //                   Formula of Average:
    average=sum/3;
    printf("Average is %f\n",average);
//==========================================================================================//
//                     *******Find Area of Triangle:*******
    int base;
    printf("Enter the base\n");
    scanf("%d",&base);
    int height;
    printf("Enter the height\n");
    scanf("%d",&height);
    //                 Formula of Triangle            
    float area_of_triangle = 0.5*base*height;
    printf("Area is %f\n",area_of_triangle);
//========================================================================================//
//                      *******Find Perimetr of Triangle********
    int side1,side2,side3;
    printf("Enter the sides of triangle\n");
    scanf("%d %d %d",&side1,&side2,&side3);
    //                           Formula of Perimeter
    int Perimeter= side1+side2+side3;
    printf("Perimeter is %d\n",Perimeter);
//==============================================================================================//
//                                       *******Apply Conditions ("if, else")********

//               Numbers Even or Odd:
    int numb;
    printf("Enter the number:\n");
    scanf("%d",&numb);
    //                                       Apply "if" Condition:
    if(numb%2==0)
    {
    printf("Even number\n");
}
    //                                 Apply "else"  Condition:    
    else
    {
    printf("Odd number\n");
    }
//============================================================================================//
//                    *******Person is eligible to Vote or Not******
    int age2;
    printf("Enter the age\n");
    scanf("%d",&age2);
    //                             Apply "if" Condition:
    if(age>=18)
    {
        printf("Person eligible to vote\n");

    }
    //                               Apply "else" Condition:
    else
    {
        printf("Person is not eligible\n");
    }
//============================================================================================//
//                       *******Student's result check**********
   int marks;
   printf("\nEnter the marks\n");
   scanf("%d",&marks);
   //                          Apply "if" Condition:
   if(marks>=50) 
   {
    printf("Student has passed\n");
   }
   //                          Apply "else" Condition:
   else 
   {
    printf("Student has failed\n");
   }
//===================================================================================================//
//                          *******Check temperature Hot or Cold************
  int temperature;
  printf("Enter the Temp\n");
  scanf("%d",&temperature);
  //                             Apply "if" Condition:
  if(temperature <=30)
  {
    printf("Cold\n");
  }
  //                             Apply "else" Condition:
else
{
    printf("Hot\n");
}
//==============================================================================================//
//                     *******Check greater of two numbers************
int a;
printf("Enter the number\n");
scanf("%d",&a);
int b;
printf("Enter the number \n");
scanf("%d",&b);
//                                  Apply "if" Condition:
if(a>=b)
{
    printf("a is greater number\n");
}
//                                   Apply "else" Condition:
else
{
    printf("b is greater number\n");
}
//=============================================================================================//
//                        *********Person eligible to Drive or Not********
int Age;
printf("Enter the Age\n");
scanf("%d",&Age); 
//                               Apply "if" Condition:
if(Age>=18)
{
    printf("Person can drive\n");
}
//                               Apply "else" Condition:   
else
{
    printf("Person cannot drive\n");
}
//==============================================================================================//
//                     ******Check Profit or Loss in Business*********
int s_price;
printf("Enter the sell price\n");
scanf("%d",&s_price);
int c_price;
printf("Enter the cost price\n");
scanf("%d",&c_price);
//                                     Apply "if" Condition:
if(s_price>c_price)
{
    printf("Business has profit\n");
} 
//                                     Apply "else" Condition: 
else
{
    printf("Business has lost\n");
}
//======================================================================================//
//                            ******Check number Divisible by 5 or Not*********
int NUM;
printf("Enter the number\n");
scanf("%d",&NUM); 
//                                  Apply "if" Condition:
if(NUM%5==0)
{
    printf("Divisible by 5\n");
}
//                                  Apply"else" Condition:
else 
{
    printf("Not divisible by 5\n");

}
//===============================================================================================//
//                      *********** "Nested-if, else-if" Condition*********

//                         Find greatest of three numbers:
int A,B,C;
printf("Enter the number\n");
scanf("%d %d %d",&A,&B,&C); 
//                                  Apply "if" Condition:
if(A>B)
{
    //                             
    if(A>C)
    {
        printf("A is largest number\n");
    }
    //                      
    else
    {
        printf("C is largest number\n");
    }
     
}
//                          Apply "else if" Condition:
else if(a==B&&B==C)
{
    printf("All numbers are equal\n");
}
//                                     Apply "else" Condition:
else
{
    if(B>C)
    {
        printf("B is largest number\n");
    }
    else
    {
        printf("C is largest number\n");
    }
}
//==========================================================================================//
//                                ********Find smallest of three numbers:********
    int a1,b2,c3;
printf("Enter the number\n");
scanf("%d %d %d",&a1,&b2,&c3);
//                                Apply "if" condition:
if(a1<b2)
{
    if(a1<c3)
    {
        printf("a1 is smallest number\n");
    }
    else
    {
        printf("c3 is smallest number\n");
    }
     
}
//                                   Apply "else if" Condition:
else if(a1==b2&&b2==c3)
{
    printf("All numbers are equal\n");
}
//                                Apply " else" Condition:
else
{
    if(b2<c3)
    {
        printf("b2 is smallest number\n");
    }
    else
    {
        printf("c3 is smallest number\n");
    }
}
//===========================================================================================// 
//                 ******check the eligibility  to Vote on the bases of Age & Citizen**********
int age_,citizen;
printf("Enter the age\n");
scanf("%d",&age_);
printf("Are you citizen(1=Yes,0=No)\n");
scanf("%d",&citizen);
//                                Apply "if" Condition:
if(age>=18)
{
    if(citizen==1)
    {
        printf("Eligible to vote\n");
    }
    else
    {
        printf("You are not eligible because you are not citizen\n");
    }
}
//                        Apply "else" Condition:
else
{
    printf("You are under the age\n");
}
//===============================================================================================//
//                ***** Check the eligibility to admission on the bases of Age & Marks*******
int marks_;
printf("Enter your marks\n");
scanf("%d",&marks_);
int age3;
printf("\nEnter your age\n");
scanf("%d",&age3);
//                           Appply "if" Condition:
if(marks>=60)
{
    if(age3>=18)
    
    {
        if (age3<=25)
        {
        
        printf("You are eligible to admission\n");
        }
        else
        {
            printf("You are not eligible because of your age\n");
        }

    }
    else
    {
        printf("You are not eligible because your age is low\n");
    }
}
//                          Apply "else" Condition:
else
{
    printf("You are not eligible because your marks are low\n");
}
//================================================================================================//
//                    *****Check the number is Positive,Negative or Zero********
int num_;
printf("Enter the number\n");
scanf("%d",&num_);
//                         Apply "if" Condition:
if(num_>=0)
{
    if(num_>0)
    {
    printf("number is positive\n");
    }
    else
    {
        printf("Number is zero\n");
    }
}
//                            Apply "else" Condition:   
else
{
    printf("Number is negative\n");
}
//================================================================================================//
//                    ******Check given Year is Leap or Not*********
int year;
printf("Enter the year\n");
scanf("%d",&year);
//                              Apply "if" Condition:
if(year%400==0)
    {
        printf("Leap year\n");
    }
else if(year%100==0)
{
       printf("Not leap year\n");

    
}
//                        Apply "else if" Condition:
else if (year%4==0)
{
     printf("Leap year\n");
}
//                                    Apply "else" Condition:
else
{
        printf("NOt leap year\n");
 }
//===============================================================================================//
//                            *****Check the Characters********
char character;
printf("Enter the character\n");
scanf(" %c ",&character);
//                       Apply "if" Condition:
if (character>='A'&&character<='Z')
{
    printf("Character is upercase\n");
}
//                           Apply "else if" Condition:
else if(character>='a'&&character<='z')
    {
        printf("Character is lowercase\n");
    }
else if(character>='0'&&character<='9')
    {
        printf("Character is digit\n");
    }
//                              Apply "else" Condition:
else
{
    printf("Character is special character\n");
}
//================================================================================================//
//                   *******Find Data Type*******
int o;
printf("Size of variable o: %d\n",sizeof(o));
printf("Size of int data type: %d\n",sizeof(int));
printf("Size of char data type: %d\n",sizeof(char));
printf("Size of float data type: %d\n",sizeof(float));
printf("Size of double data type: %d\n",sizeof(double));
return 0;
}
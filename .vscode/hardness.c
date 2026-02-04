#include<stdio.h> 
void main() 
{ 
   int h,t; 
   float c; 
   printf("Enter Values of Hardness, Carbon & Tensile Strength \n"); 
   scanf("%d%f%d",&h,&c,&t); 
    
   if(h>50 && c<0.7 && t<5600) 
   printf("Grade 10"); 
   else if(h>50 && c<0.7) 
   printf("Grade 9"); 
   else if(c<0.7 && t<5600) 
   printf("Grade 8"); 
   else if(h>50 && t<5600) 
   printf("Grade 7"); 
   else if(h>50 || c<0.7 || t<5600) 
   printf("Grade 6"); 
   else 
   printf("grade 5");
}
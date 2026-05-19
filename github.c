#include<stdio.h>
int main() {  //program to calculate percentage and grade
    char name;
    float physics, chemistry, maths;
    printf("\n ENTER YOUR NAME : "); 
    scanf("%s", name);
    printf("\n HELLO %s! Let's calculate your marks now...\n", name);
    
    printf("\n ENTER YOUR PHY MARKS : "); // your physics marks out of 100
    scanf("%f" , &physics);
    
    printf(" \n ENTER YOUR CHEM MARKS :  ");// your chemistry marks out of 100
    scanf("%f"  , &chemistry);
   
    printf("\n ENTER YOUR MATHS MARKS : ");// your maths marks out of 100
    scanf("%f" , &maths);
    
    float sum = physics + chemistry + maths; // calculating total marks
    
    float percentage =  sum/300 * 100; 

    printf("\n YOUR PERCENTAGE IS : %f", percentage); // final percentage

    if(percentage>= 90){
        printf("\n GRADE:A+");
        printf("\n Excellent");
    }
    else if(percentage >= 75) {
        printf("\n GRADE:A"); 
        printf("\n Very good);
    }
    else if(percentage >= 50){
        printf("\n GRADE:B");
        printf("\n good");
    }
    else {
        printf("\n GRADE:FAIL");
        printf("\n Better luck next time");
    }

    return 0;
}



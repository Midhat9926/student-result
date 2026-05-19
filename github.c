#include<stdio.h>
int main() {  //program to calculate percentage and grade
    char name;
    float physics, chemistry, maths;
    printf("\n ENTER YOUR NAME : ");
    scanf("%s", name);
    
    printf("\n ENTER YOUR PHY MARKS : ");
    scanf("%f" , &physics);
    
    printf(" \n ENTER YOUR CHEM MARKS :  ");
    scanf("%f"  , &chemistry);
   
    printf("\n ENTER YOUR MATHS MARKS : ");
    scanf("%f" , &maths);
    
    float sum = physics + chemistry + maths; // calculating total marks
    
    float percentage =  sum/300 * 100; 

    printf("\n YOUR PERCENTAGE IS : %f", percentage); // final percentage

    if(percentage>= 90){
        printf("\n GRADE:A+");
    }
    else if(percentage >= 75) {
        printf("\n GRADE:A");
    }
    else if(percentage >= 50){
        printf("\n GRADE:B");
    }
    else {
        printf("\n GRADE:FAIL");
    }

    return 0;
}



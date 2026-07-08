#include <stdio.h>
#include <stdbool.h>
int main(){
    // variable = A reuseable container for a value
    //            Behaves as if it were the value it contains.

    // integers
    int age = 21;
    int year = 2026;
    int qty = 1;

    //float

    float gpa =  7.35;
    float price = 19.99;
    float temp = -10.1;

    //double
    double pie = 3.14;
    double e = 2.7182;

    //char
    char grade = 'A';
    char symbol = '!';
    char currency = '$';
    
    //String is not supported so we use array.
    char name[] = "Aditya";
    char food[] = "pizza";
    char email[] = "fake123@gmail.com";

    // boolean
    bool isOnline = true;
    bool isStudent = true;

    printf("You are %d years old\n", age);
    printf("The year is %d\n", year);
    printf("You have ordered %dx items\n",qty);


    printf("Temperature is %f \n",temp);
    printf("Your CGPA is %f\n",gpa);
    printf("The price is $%f\n",price);

    printf("The value of pie is %.15lf\n",pie);  //note lf stands for long floating representation.
    printf("The value of e is %.15lf\n",e);
    
    printf("Your grade is %c\n",grade);
    printf("You picked symbol = %c\n",symbol);
    printf("The currency is %c\n",currency);

    printf("Hello! %s\n",name);
    printf("Your favorite food is %s\n",food);
    printf("Your email is %s\n",email);

    // printf("Person is %d \n",isOnline);

    if(isOnline == true){
        printf("You are online!\n");
    }
    else{
        printf("You are offline!\n");
    }

    if(isStudent == true){
        printf("You are a student\n");
    }
    else{
        printf("You are not student!\n");
    }

    return 0;
}
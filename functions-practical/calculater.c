#include<stdio.h>

// void calculater(int);

// int main() {
//     int a, b, choice;

//     printf("Enter your choice:");
//     scanf("%d", &choice);
//     printf("Enter first number:");
//     scanf("%d", &a);
//     printf("Enter second number:");
//     scanf("%d", &b);

//     switch (choice)
//     {
//     case 1:
//         printf("sum of the number: %d", a+b);
//         break;
//     case 2:
//         printf("subtraction of the number: %d", a-b);
//         break;
//     case 3:
//         printf("multiplication of the number: %d", a*b);
//         break;
//     case 4:
//         printf("division of the number: %d", a/b);
//         break;
//     case 5:
//         printf("reminder of the number: %d", a%b);
//         break;
    
//     default:

//         break;
//     }
//     return 0;
// }

// void calculater(int choice) {
//     printf("your choice is: %d", choice);
// }

void calculater(int);

int main() {
    int a, b, choice, sum, add = 0,sub, multiply, division, module;

    
    printf("Enter first number:");
    scanf("%d", &a);
    printf("Enter second number:");
    scanf("%d", &b);

    printf("the choices are\n");
    printf("for addition press 'sum' \n");
    printf("for subtraction press 'sub' \n");
    printf("for division press 'division' \n");
    printf("for multiply  press 'multiply' \n");
    printf("for reminder press 'module' \n");

     printf("Enter your choice:");
    scanf("%d", &choice);
    

    choice = sum ;
    choice = sub ;
    choice = multiply ;
    choice = division ;
    choice = module ;
    // choice = sum ;

    if (choice == sum) {
       add = a + b;
       printf("%d", add);

    } 
    else if(choice == sub) {
       sub = a - b;
       printf("%d", sub);

    } 
    else if(choice == multiply) {
       multiply = a * b;
       printf("%d", multiply);

    } 
    else if(choice == division) {
       division = a / b;
       printf("%d", division);

    } 
    else if(choice == module) {
       module = a % b;
       printf("%d", module);

    } else {
        printf("enter proper choice:");
    }

    return 0;
}

void calculater(int choice) {
    printf("your choice is: %d", choice);
}


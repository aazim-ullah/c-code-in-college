#include <stdio.h>

// int main() {
//     int pin;
//     int bal = 10000;
//     printf("Enter your pin: ");
//     scanf("%d", &pin);
//     if (pin == 1234) {
//         int amt;
//         printf("Enter amount to withdraw: ");
//         scanf("%d", &amt);
//         if (amt <= bal) {
//             char* a = (amt%100 == 0) ? "Success" : "Enter multiple of 100";
//             printf("%s\n", a);
//         }
//         else {
//             printf("Insufficient balance!\n");
//         }
//     }
//     else {
//         printf("Incorrect pin!\n");
//     }

//     return 0;
// }

// int main() {
//     int choice;
//     printf("Enter your choice (1-3): ");
//     scanf("%d", &choice);

//     switch (choice) {
//         case 1:
//             printf("You selected option 1\n");
//             break;
//         case 2:
//             printf("You selected option 2\n");
//             break;
//         case 3:
//             printf("You selected option 3\n");
//             break;
//         default:
//             printf("Invalid choice!\n");
//     }
// }



// int main()
// {
//     int num;
//     printf("Enter a number between 1 and 7: ");
//     scanf("%d", &num);

//     switch (num)
//     {
//     case 1:
//         printf("Monday\n");
//         break;
//     case 2:
//         printf("Tuesday\n");
//         break;
//     case 3:
//         printf("Wednesday\n");
//         break;
//     case 4:
//         printf("Thursday\n");
//         break;
//     case 5:
//         printf("Friday\n");
//         break;
//     case 6:
//         printf("Saturday\n");
//         break;
//     case 7:
//         printf("Sunday\n");
//         break;
//     default:
//         printf("Invalid number!\n");
//     }
//     return 0;
// }



int main()
{
    int a, b;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    int choice;
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("Sum: %d\n", a + b);
        break;
    case 2:
        printf("Difference: %d\n", a - b);
        break;
    case 3:
        printf("Product: %d\n", a * b);
        break;
    case 4:
        if (b != 0)
        {
            printf("Quotient: %d\n", a / b);
        }
        else
        {
            printf("Cannot divide by zero!\n");
        }
        break;
    default:
        printf("Invalid choice!\n");
    }
    return 0;
}
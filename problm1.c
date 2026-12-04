#include <stdio.h>

// int main() {
//     int a;
//     printf("1 -> Pizza\n2 -> Burger\n3 -> Sandwich\n4 -> Pasta\n");
//     printf("Enter your choice: ");
//     scanf("%d", &a);

//     switch (a) {
//         case 1 :
//             printf("You have selected Pizza\n");
//             break;
//         case 2 :
//             printf("You have selected Burger\n");
//             break;
//         case 3 :
//             printf("You have selected Sandwich\n");
//             break;
//         case 4 :
//             printf("You have selected Pasta\n");
//             break;
//         default :
//             printf("Invalid choice");
//         }
//     return 0;
// }


// int main() {
//     char g;
//     printf("Enter your grade: ");
//     scanf("%c", &g);
    
//     switch (g) {
//         case 'A' :
//         case 'a' :
//             printf("Excellent");
//             break;
//         case 'B' :
//         case 'b' :
//             printf("Very Good");
//             break;
//         case 'C' :
//         case 'c' :
//             printf("Good");
//             break;
//         case 'D' :
//         case 'd' :
//             printf("Needs Improvement");
//             break;
//         case 'F' :
//         case 'f' :
//             printf("Fail");
//             break;
//         default :
//         printf("Invalid grade");
//     }
//     return 0;
// }


// int main() {
//     int a = 5;
//    printf("%d\n", ++a);
//     printf("%d %d", a++, a);
//     int i = 5;
//     int x = i++;
//     printf("x=%d i=%d", x, i);
//     int i = 5;
//     int x = ++i;
//     printf("x=%d i=%d", x, i);
//     return 0;
// }



// int main() {
//     int i;
//     for (i=1; i <= 5; i++){
//         printf("%d", i*2);
//     }
// }


int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    
    while (num != 0) 
    {
        printf("Enter a number: ");
        scanf("%d" , &num);
    }
    return 0;
}
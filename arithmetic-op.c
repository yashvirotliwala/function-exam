#include<stdio.h>

int addition();

int main (){

    int no1,no2,choice,sum;
    printf("Enter your chioce : ");
    scanf("%d",&choice);
    
    printf("Enter the first number : ");
    scanf("%d",&no1);

    printf("Enter the first number : ");
    scanf("%d",&no2);

    // switch ()
    // {
    // case 1:
    //     printf("enter your choice : ");
    //     break;
    
    // default:
    //     break;
    // }

    addition(no1,no2,sum);
    return 0;
}

int addition(int x,int y,int sum){
    sum = x + y;
    printf("sum of : %d",sum);
}

// int sub();

// int main (){

//     int no1,no2,sum;
//     printf("Enter the first number : ");
//     scanf("%d",&no1);

//     printf("Enter the first number : ");
//     scanf("%d",&no2);

//     sub(no1,no2,sum);
//     printf("sum of : %d",sub(no1,no2,sum));
//     return 0;
// }

// int sub(int x,int y,int sub){
//     sub = x - y;
//     // printf("sum of : %d",sub);
//     return sub;
// }

// int multiplication();

// int main (){

//     int no1,no2,mul;
//     printf("Enter the first number : ");
//     scanf("%d",&no1);

//     printf("Enter the first number : ");
//     scanf("%d",&no2);

//     multiplication(no1,no2,mul);
//     printf("sum of : %d",multiplication(no1,no2,mul));
//     return 0;
// }

// int multiplication(int x,int y,int mul){
//     mul = x * y;
//     // printf("sum of : %d",sub);
//     return mul;
// }


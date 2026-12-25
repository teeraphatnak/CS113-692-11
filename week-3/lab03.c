#include <stdio.h>

int add(int a, int b)
{
    int result = a + b;
    return result;
}
void printline(int a);

int factorial(int n){
    int result = 1;
    for (int i = 1; i <= n; i++){
        result *= i;
    }
    return result;
}

int main()
{
    int a= 3;
    int x = add(a,4);
    printline(20);
    printf("a = %d, x = %d]n", a, x);
    printline(10);
}

void printline(int n){
    for (int i = 0; i < n; i++){
        printf("-");
    }
    printf("\n");
}
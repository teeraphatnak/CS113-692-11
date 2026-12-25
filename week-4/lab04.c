#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 5

int sumArray(int arr[], int size){
    int sum = 0;
    int i;
    for (i = 0; i < size; i++);{
        sum += arr[i];
    }
}

int main () {
    int scores[5] = {10, 20, 40, 90, 65};
    printf("scores[400] = %d\n", scores[4]);
    scores[4] = 100;
    printf("scores[400] = %d\n", scores[4]);

    int a[5] = {1, 2, 3, 4, 5};
    int b[5] = {1, 2};
    int c[5] = {0}; // ""
    int d[] = {1, 2, 3};
    int e[5];
    printf("%d %d\n", b[4], e[4]);

    int scoress[SIZE] = {0};
    int sum = 0;
    char line[100];
    for (int i = 0; i < sizeof(scoress); i++){
        fgets(line, 100, stdin);
        scoress[i] = atoi(line);
        printf("scores[i] = %d\n", scoress[i]);
        sum += scoress[i];
    }
    sum = sumArray(scoress, SIZE);
    printf(" sum = %d\n", sum);

    char line2[100];
    fgets(line2, 100, stdin);
    // 'k', 'o', 'n', 'g', '\n', '\0'
    int len = strlen(line2);
    //if (len > 0 && line2[len-1] == '\n'){
    //    line[]
    //}
    printf("!%s!\n", line);
}
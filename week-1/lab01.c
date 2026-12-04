#include <stdio.h>
int main()
{
    //int a = 0;
    //int b = 0;
    //long c = 1000; //4 bytes
    //char d = 'a';
    //char name[] = "kong"; // {'k', 'o', 'n', 'g', '\0'} (\0 = terminate character)
    //float e = 10.0; //4 bytes
    //double f = 100.0; //8 bytes

    //0b base 2, 0x base 16, 0 base 8
    //first bit = sign bit (1:-,0:+)
    //unsigned remove the sign bit
    //unsigned long long g = 1000000;


    //printf("%d %d\n", a, b);
    //prinf("%d \n", (int)sizeof(long))
    //printf("%d %f %lf %ld %u %llu")
    //printf("%d\n", g);

    //long long sec = 365 * 24 * 60 * 60;
    //int multi = sec * 100;
    //printf("%d %lld\n",sec,  multi);



    int computer_time = 785;
  //-------------------
    int d = computer_time / 1440;
    int h = computer_time % 1440 / 60;
    int m = computer_time % 60;

    printf("It is %d days %d hours and %d minutes.", d, h, m);


  return 0;
}
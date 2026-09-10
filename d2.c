#include <stdio.h>// task first repara compilator 
#include <windows.h>// task two  to get anderstand every part ;


#define red 0
#define yellow 1
#define green 2

void showlight(int carlight, int forpieton)
{
    printf("car light: %d\nforpieton: %d\n", carlight, forpieton);
}

int main(void)
{
    char s;

    while (1) {
        printf("press 'S' to cross the road and wait for the light to turn green/N");
        scanf(" %c", &s);

        if (s == 'S' || s == 's') {
            showlight(yellow, red);
            Sleep(3000);
            showlight(red, red);
            Sleep(2000);
            showlight(red, green);
            Sleep(10000);
            showlight(red, red);
            Sleep(1000);
            showlight(green, red);
            Sleep(10000);
            return 0;
        }
    }

    return 0;
}
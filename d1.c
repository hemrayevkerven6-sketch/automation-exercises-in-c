#include <stdio.h>
#include <windows.h> //5000 mc = 5 sec
// do day project  will made simple svetafor/samafor //it is for sleep function 
int main(){
char s;
printf("Enter 's' to start the traffic light ");
scanf("%c", &s);
while(1){
printf("red light\n");
Sleep(5000);
printf("yellow light\n");
Sleep(2000);
printf("green light\n");
Sleep(5000);
}

 return 0;

}
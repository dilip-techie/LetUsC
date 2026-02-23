// Online C compiler to run C program online
#include <stdio.h>

/**The distance between two cities (in km.) is input through the
keyboard. Write a program to convert and print this distance
in meters, feet, inches and centimeters**/

// & address

int main() {
    // Write C code here
    float dist;
    float metre,feet,inch, cm;
    printf("Enter the distance between two cities in KM:");
    scanf("%f",&dist);
    printf("The distance entered is %.2f\n",dist);
    metre = dist*1000;
    printf("The distance in metres is %.2f\n",metre);
    cm = 100*metre;
    printf("The distance in cm is %.2f\n",cm);
    inch = cm*0.393701;
    feet = inch/12;
    printf("The distance in inch is %.2f\n",inch);
     printf("The distance in feet is %.2f\n",feet);

    return 0;
}
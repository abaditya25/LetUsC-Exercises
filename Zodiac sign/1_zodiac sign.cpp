#include <stdio.h>

int main() 
{
    int day,month;

    printf("Enter your birth month in number: ");
    scanf("%d",&month);

    printf("Enter your birthday date: ");
    scanf("%d",&day);

    if ((month==1 && day<= 19) || (month==12 && day>= 22))
        printf("Your Zodiac sign is Capricorn\n");
    else if ((month==1 && day>= 20) || (month==2 && day<= 17))
        printf("Your Zodiac sign is Aquarius\n");
    else if ((month==2 && day>= 18) || (month==3 && day<= 19))
        printf("Your Zodiac sign is Pisces\n");
    else if ((month==3 && day>= 20) || (month==4 && day<= 19))
        printf("Your Zodiac sign is Aries\n");
    else if ((month==4 && day>= 20) || (month==5 && day<= 20))
        printf("Your Zodiac sign is Taurus\n");
    else if ((month==5 && day>= 21) || (month==6 && day<=20))
        printf("Your Zodiac sign is Gemini\n");
    else if ((month==6 && day>= 21) || (month==7 && day<= 22))
        printf("Your Zodiac sign is Cancer\n");
    else if ((month==7 && day>= 23) || (month==8 && day<= 22))
        printf("Your Zodiac sign is Leo\n");
    else if ((month==8 && day>= 23) || (month==9 && day<= 22))
        printf("Your Zodiac sign is Virgo\n");
    else if ((month==9 && day>= 23) || (month==10 && day<= 22))
        printf("Your Zodiac sign is Libra\n");
    else if ((month==10 && day>=23) || (month==11 &&day<= 21))
        printf("Your Zodiac sign is Scorpio\n");
    else if ((month==11 && day>= 22) || (month==12&& day<= 21))
        printf("Your Zodiac sign is Sagittarius\n");
    else
        printf("Invalid date entered.\n");
}


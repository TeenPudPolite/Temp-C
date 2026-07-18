#include <stdio.h>

int main()
 {
    char choice = '\0';
    float fahrenheit = 0.0f;
    float celsius = 0.0f;


    printf("Temperature Conversion Program\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");
    printf("Is the temp in celsius (C) or Fahrenheit (F)?: ");
    scanf("%c", &choice);

    if(choice == 'C'){
        printf("Enter the temperature in Celsius: ");
        scanf("%f", &celsius);
        fahrenheit = (celsius * 9/5) + 32; // C to F
        printf("%1.f Celsius is equal to %1.f Fahrenheit\n", celsius, fahrenheit);
    }
    else if(choice == 'F'){
        printf("Enter the temperature in Fahrenheit: ");
        scanf("%f", &fahrenheit);
        fahrenheit = (fahrenheit - 32); // C to F
        printf("%1.f Fahrenheit is equal to %1.f Celsius\n", fahrenheit, celsius);
    }
    else{
        printf("Inavid choice! Please select C or F\n");

    }
    return 0;
}
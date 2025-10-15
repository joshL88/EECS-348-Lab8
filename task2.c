#include <stdio.h>
double celsius(double temp, char type){
    if (type == 'F'){
        temp -= 32;
        temp = temp * 5.0/9;
    }
    else if (type == 'K'){
        temp -= 273.15;
    }
    return temp;
}
double convertTemp(double temp, char type){
    if (type == 'F'){
        temp = temp * 9.0/5;
        temp += 32;
    }
    else if (type == 'K'){
        temp += 273.15;
    }
    return temp;
}
char getInput(const char *prompt){
    char output = '0';
    do{
        if (output != '0'){
            printf("\nInvalid Scale\n");
        }
        printf("%s", prompt);
        scanf(" %c", &output);
    } while (!(output == 'C' || output == 'K' || output == 'F'));
    return output;
}
void main(){
    int breakPoints[4] = {0, 10, 25, 35};
    char breakNames[5][20] = {"Freezing", "Cold", "Comfortable", "Hot", "Extreme Heat"};
    char breakMessage[5][30] = {"Below Freezing Cold!", "Sweather Weather", "T-shirt Weather", "Drink lots of water!", "Deathly Hot!"};
    double temp;
    char og;
    char convert;
    do{
        if (temp < -273.15){
            printf("\nInvalid Temperature\n");
        }
        printf("Enter the temperature value:");
        scanf("%lf", &temp);
        og = getInput("Enter the orginal scale (C, F, or K):");
        temp = celsius(temp, og);
    }while (temp < -273.15);
    convert = getInput("Enter the scale to convert to scale (C, F, or K):");

    printf("Converted temperature: %lf %c\n", convertTemp(temp, convert), convert);
    int i = 0;
    while (breakPoints[i] <= temp){
        i++;
        if (i == 5){
            break;
        }
    }
    printf("Temperature category: %s\n", breakNames[i]);
    printf("Temperature category: %s\n", breakMessage[i]);
}
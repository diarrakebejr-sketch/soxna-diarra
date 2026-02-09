#include<stdio.h>
main(){
int celcius;
float fahrenheit,kelvin;
printf("saisir une temperature en degres celcius:");
scanf("%d",&celcius);
fahrenheit=celcius*9/5+32;
kelvin=celcius+273.15;
printf("celcius*9/5+32=%.2f\n",fahrenheit);
printf("celcius+273.15=%.2f\n",kelvin);
}

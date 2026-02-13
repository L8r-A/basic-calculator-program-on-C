#include <stdio.h>
#include <math.h>
int main(int argc, char const *argv[]) 

 {
	char op;
	double a,b,sum;
	while (1) {
	/* code */printf("Select operator between (+,-,*,/,%%,choose (< or >)for bigger and smaller number): \n" );
	          printf("Select ( C ) for Celcius to Farhenite or ( F ) for Farhenite to celcious \n" );
	          printf("Select ( B ) for BMI calculator \n" );
	fflush(stdout);
	scanf(" %c",&op);
	if (op !='+' && op !='-' && op !='*' && op !='/' && op !='%' && op !='<' && op !='>' && op !='C' && op !='F' && op !='B') {
		printf("Operator is not valid");
		return 1;

	}
	if (op != 'C' && op != 'F' && op != 'B')
	{
		printf("Enter two numbers:\n" );
		fflush(stdout);
		if (scanf("%lf %lf", &a, &b) !=2){
 	printf("Characters are not accepted");
 	return 1;
    }
	}
	
    


 if (op=='+')
 {
 	sum= a + b;
 	printf("here's ur sum = %.3lf \n\n",sum);
 }else if (op=='-')
 {
 	sum= a - b;
 	printf("here's ur sum = %.3lf \n\n",sum);
 }else if (op=='*')
 {
 	sum= a * b;
 	printf("here's ur sum = %.3lf \n\n",sum);
 }else if (op=='/')
 {
 	sum= a / b;
 	printf("here's ur sum = %.3lf \n\n",sum);
 }else if (op=='%')
 { 
 	sum= fmod(a, b); /* you can't use % with %d or %fl */
 	printf("here's ur mod = %.3lf \n\n",sum);
 }else if (op=='<'|| op =='>')
 { 
 	if (a > b){
 		printf("%.3lf is bigger and %.3lf is smaller \n\n", a, b);
 	} else if (a < b){
 		printf("%.3lf is smaller and %.3lf is bigger \n\n", a, b);
 	} else {
 		printf("Both numbers are equal\n");
 	} 
 }
 	else if (op=='C')
 {
 	printf("Enter Temperature in Celcius\n" );
 	scanf("%lf", &a);
 	sum= (a * 9/5 ) +32;
 	printf("Fahrenheit = %.3lf \n\n",sum);
 }else if (op=='F')
  {
 	printf("Enter Temperature in Fahrenheit\n" );
    scanf("%lf", &a);
 	sum= (a -32)* 5/9 ;
 	printf("Celcius = %.3lf \n\n",sum);
  }else if (op=='B')
  {
 	printf("Enter Weight, Height,\n" );
    scanf("%lf %lf", &a, &b);
 	sum= a / (b * b) ;
 	printf("BMI = %.3lf \n\n",sum);
  }
 
                }
 	return 0;
}
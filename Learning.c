#include<stdio.h>


//Author: Andrew V Date: 1/29
//Creates a currency conversion table holding 6 different currencies
//Contains a single rate for every conversion pair, example it has usd  to eur but not eur to USD

int main() {
//base holds the starting amount, _sapace is simply used to  make things look nice   
	int base; 
	char _space = " ";

 //USD to every other currency rate
	double USDtoEUR = .8418;
	double USDtoINR = 91.71;
	double USDtoJPY = 154.1;
	double USDtoAUD = 1.445;
	double USDtoBRL = 5.281;
//EUR to every other currenc rate, not including inverse rates already listed
	double EURtoINR = 109.9;
	double EURtoJPY = 183.3;
	double EURtoAUD = 1.717;
	double EURtoBRL = 6.219;
//INR to every other currency rate, not including inverse rates already listed
	double INRtoJPY = 1.667;
	double INRtoAUD = .0155;
	double INRtoBRL = .0565;
//JPY to every other currency rate, not including inverse rates already listed
	double JPYtoAUD = .0093;
	double JPYtoBRL = .0339;
//AUD to every other currency rate, not including inverse rates already listed
	double AUDtoBRL = 3.642;

//Gets user input and saves it to base
	scanf("%d", &base);

//prints the table as asciiart
//first time a  unique pair is done multiples by the forward rate but divides when the inverted pair is done  
	printf("%5c|%5cUSD|%5cEUR|%5cINR|%5cJPY|%5cAUD|%5cBRL|\n" ,_space,_space,_space,_space,_space,_space);
	printf("-----------------------------------------------------\n");
	printf(" USD|%7c%d|   %.2lf| %.2lf| %.2lf|   %.2lf|  %.2lf|\n"  ,_space,base, base*USDtoEUR, base*USDtoINR , base*USDtoJPY, base*USDtoAUD, base*USDtoBRL);
	printf("-----------------------------------------------------\n");
	printf(" EUR|   %.2lf|%7c%d| %.2lf| %.2lf|   %.2lf|  %.2lf|\n", base/USDtoEUR,_space, base, base*EURtoINR, base*EURtoJPY, base*EURtoAUD, base*EURtoBRL);
	printf("-----------------------------------------------------\n");
	printf(" INR|   %.2lf|   %.2lf|%7c%d|   %.2lf|   %.2lf|   %.2lf|\n", base/USDtoINR, base/EURtoINR,_space, base, base*INRtoJPY, base*INRtoAUD, base*INRtoBRL);
	printf("-----------------------------------------------------\n");
	printf(" JPY|   %.2lf|   %.2lf|   %.2lf|%7c%d|   %.2lf|   %.2lf|\n", base/USDtoJPY, base/EURtoJPY, base/INRtoJPY,_space, base, base*JPYtoAUD, base*JPYtoBRL);
	printf("-----------------------------------------------------\n");
	printf(" AUD|   %.2lf|   %.2lf| %.2lf| %.2lf|%7c%d|  %.2lf|\n", base/USDtoAUD, base/EURtoAUD, base/INRtoAUD, base/JPYtoAUD,_space, base, base*AUDtoBRL);
	printf("-----------------------------------------------------\n");
	printf(" BRL|   %.2lf|   %.2lf|  %.2lf| %.2lf|   %.2lf|%7c%d|\n", base/USDtoBRL, base/EURtoBRL, base/INRtoBRL, base/JPYtoBRL, base/AUDtoBRL,_space, base);
	printf("-----------------------------------------------------\n");
}

//%c : char, %d :int, %f:float,%lf:double, %s:string             
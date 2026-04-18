#include<stdio.h>
#include<windows.h>
#include<time.h>

int suma(int sum);
int resta(int sum);


int main(){
	srand(time(NULL));
	int sum=0;
	char i;
	int num, intervalo,j;
	printf("Cuantas cartas sacamos?\nIntervalo entre cartas en segundos:\n");
	scanf("%d %d",&num,&intervalo);
	system("cls");
	for(num;num>0;num--){
	j=rand()%13+1;
	switch(j){
		case 1:
		printf("AS\n");
		sum=resta(sum);
		break;
		case 2:
		printf("DOS\n");
		sum=resta(sum);
		break;
		case 3:
		printf("TRES\n");
		sum=resta(sum);
		break;
		case 4:
		printf("CUATRO\n");
		sum=resta(sum);
		break;
		case 5:
		printf("CINCO\n");
		sum=resta(sum);
		break;
		case 6:
		printf("SEIS\n");
		break;
		case 7:
		printf("SIETE\n");
		break;
		case 8:
		printf("OCHO\n");
		break;
		case 9:
		printf("NUEVE\n");
		sum=suma(sum);
		break;
		case 10:
		printf("DIEZ\n");
		sum=suma(sum);
		break;
		case 11:
		printf("JOTA\n");
		sum=suma(sum);
		break;
		case 12:
		printf("REINA\n");
		sum=suma(sum);
		break;
		case 13:
		printf("REY\n");
		sum=suma(sum);	
	}
	Sleep(intervalo*1000);
	system("cls");
	}
	printf("Mostrar resultado?\n");
	scanf("%d",&i);
	printf("El total es %d",sum);
	return 0;
}

int suma(int sum){
	sum++;
	return(sum);
}

int resta(int sum){
	sum--;
	return(sum);
}



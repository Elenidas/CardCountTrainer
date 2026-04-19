#include<stdio.h>
#include<windows.h>
#include<time.h>
#define TAMANO 100

int suma(int sum);
int resta(int sum);


int main(){
	srand(time(NULL));
	int sum=0;
	char i;
	int num, intervalo,j;
	int carta[TAMANO]={0};
	int k=0;
	printf("Cuantas cartas sacamos?\nIntervalo entre cartas en segundos:\n");
	scanf("%d %d",&num,&intervalo);
	system("cls");
	for(num;num>0;num--){
	j=rand()%13+1;
	switch(j){
		case 1:
		printf("AS\n");
		sum=resta(sum);
		carta[k]=1;
		break;
		case 2:
		printf("DOS\n");
		sum=resta(sum);
		carta[k]=2;
		break;
		case 3:
		printf("TRES\n");
		sum=resta(sum);
		carta[k]=3;
		break;
		case 4:
		printf("CUATRO\n");
		sum=resta(sum);
		carta[k]=4;
		break;
		case 5:
		printf("CINCO\n");
		sum=resta(sum);
		carta[k]=5;
		break;
		case 6:
		printf("SEIS\n");
		carta[k]=6;
		break;
		case 7:
		printf("SIETE\n");
		carta[k]=7;
		break;
		case 8:
		printf("OCHO\n");
		carta[k]=8;
		break;
		case 9:
		printf("NUEVE\n");
		sum=suma(sum);
		carta[k]=9;
		break;
		case 10:
		printf("DIEZ\n");
		sum=suma(sum);
		carta[k]=10;
		break;
		case 11:
		printf("JOTA\n");
		sum=suma(sum);
		carta[k]=11;
		break;
		case 12:
		printf("REINA\n");
		sum=suma(sum);
		carta[k]=12;
		break;
		case 13:
		printf("REY\n");
		sum=suma(sum);
		carta[k]=13;
		break;	
	}
	k++;
	Sleep(intervalo*1000);
	system("cls");
	}
	printf("Mostrar resultado?\n");
	scanf("%d",&i);
	printf("El total es %d\n",sum);
	for(j=0;j<TAMANO;j++){
			switch(carta[j]){
			case 1:
			printf("AS\n");
			break;
			case 2:
			printf("DOS\n");
			break;
			case 3:
			printf("TRES\n");
			break;
			case 4:
			printf("CUATRO\n");
			break;
			case 5:
			printf("CINCO\n");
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
			break;
			case 10:
			printf("DIEZ\n");
			break;
			case 11:
			printf("JOTA\n");
			break;
			case 12:
			printf("REINA\n");
			break;
			case 13:
			printf("REY\n");
			break;
			default:
			break;	
		}
	}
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



#include <stdio.h>
#include <math.h>

int main(){
	
	int scelta;
	float latoQ, areaQ, perimetroQ, diagonaleQ;		// caso 1 Quadrato
	float raggioC, areaC, perimetroC;				// caso 2 Cerchio
	float c1, c2 , c3, hT, areaT, perimetroT;		// caso 3 Triangolo
	float diagR, DiagR, latoR ,areaR, perimetroR;	// caso 4 Rombo
	float baseZ, BaseZ, hZ, areaZ;					// caso 5 trapeZio
	
	do{
	
		printf("1. Quadrato\n");
		printf("2. Cerchio\n");
		printf("3. Triangolo\n");
		printf("4. Rombo\n");
		printf("5. Trapezio\n");
		printf("0. !! USCITA !!\n");
		
		scanf("%d",&scelta);
		fflush(stdin);
		
		switch(scelta){
		
			case 0:{
				break;
			}
			case 1:{ 
				printf("Inserire il lato: ");
				scanf("%f",&latoQ);
				fflush(stdin);
				
				areaQ= latoQ * latoQ;
				printf("Area: %f\n",areaQ);
				
				perimetroQ= latoQ * 4;
				printf("Perimetro: %f\n",perimetroQ);
				
				diagonaleQ= sqrt(2)*latoQ;
				printf("Diagonale: %f\n",diagonaleQ);
				
				break;
			}
			case 2:{
				printf("Inserire raggio: ");
				scanf("%f",&raggioC);
				fflush(stdin);
				
				areaQ= raggioC * raggioC * 3.14;
				printf("Area: %f\n",areaC);
				
				perimetroC: raggioC * 6.28;
				printf("Perimetro: %f\n",perimetroC);
				
				break;
			}
			case 3:{
				
				printf("\nInserire cateto 1");
				scanf("%f",&c1);
				fflush(stdin);
				printf("\nInserire cateto 2");
				scanf("%f",&c2);
				fflush(stdin);
				printf("\nInserire cateto 3");
				scanf("%f",&c3);
				fflush(stdin);
				
				if ( ( c1 == c2 ) || ( c2 == c3 ) || ( c1 == c3 ) ){
					printf("E' un triangolo isoscele.\n");
					if (  (c1 == c2) && ( c2 == c3 ) ){
						printf("E' un triangolo equilatero.\n");
						
						hT= sqrt(3) /2 * c1 ;
						areaT= c1 * hT /2 ;
						printf("Area: %f\n", areaR);
					}
					
					perimetroT= c1 + c2 + c3;
					printf("Perimetro: %f\n", perimetroT);
					
					
				}
				else{
					printf("Triangolo non riconosciuto.\n");
				}
				
				break;
			}
			case 4:{
				printf("\nInserire diagonale minore: ");
				scanf("%f",&diagR);
				fflush(stdin);
				printf("\nInserire diagonale maggiore: ");
				scanf("%f",&DiagR);
				fflush(stdin);
				
				areaR= (diagR * DiagR ) /2;
				printf("Area: %f",areaR);
				
				latoR: sqrt( ( diagR / 2 ) * ( diagR / 2 )  + ( DiagR / 2 ) * ( DiagR / 2 ) );
				perimetroR= latoR * 4;
				printf("Perimetro: %f",perimetroR);
				
				break;
			}
			case 5:{
				
				printf("\nInserire base minore: ");
				scanf("%f",&baseZ);
				fflush(stdin);
				printf("\nInserire base maggiore: ");
				scanf("%f",&BaseZ);
				fflush(stdin);
				printf("\nInserire l' altezza: ");
				scanf("%f",&hZ);
				fflush(stdin);
				
				areaZ= ( ( baseZ + BaseZ ) * hZ ) / 2;
				printf("\nArea: %f",areaZ);
				
				break;
			}
			default:{
				printf("\n !! SCELTA NON VALIDA !! \n\n");
				break;
			}
		}
	}while ( scelta !=0 );
	
	printf("\n\nGrazie per aver scelto questo programma. ");
	
	return 0;
}

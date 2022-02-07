/*
trova mcm e MCD
*/
int main(){
	int n1, n2;
	int i;
	int min;
	int mcm, MCD;
	
	// MASSIMO COMUNE DIVISORE
	
	printf("Inserisci un numero: ");
	scanf("%d",&n1 );
	printf("Inserisci un numero: ");
	scanf("%d",&n2 );
	
	
	min = n1;
	
	if ( n2 < min) min = n2;
		for (i =1; i <= min; i++){
			if(n1 % i == 0 && n2 % i == 0)
				MCD = i;
		}
				
	
	printf("\nIl MCD e': %d",MCD);
	
	// mINIMO cOMUNE mULTIPLO
	mcm = n1;
	if( n2 > mcm)
		mcm = n2;
	
		while( (mcm % n1 != 0)||(mcm % n2 != 0) )
			mcm++;
		printf("L' mcm e': %d",mcm);
	
	
	
	
	return 0;
}

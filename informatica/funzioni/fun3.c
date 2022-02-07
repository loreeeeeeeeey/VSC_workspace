//fare una funzione ch eritorna ad un intero e riceve due parametri interi,
//un numero basso ed uno alto 'l' 'R' e si ripete fino a quando non viene un numero nell'intervallo'

#include <stdio.h>
/*
int range( int l, int R, int n){
	do{
    printf("inserire un valore compreso tra %d e %d",l,R);
    scanf("%d",&n);
	}while( (l<n) && (R>n) );
  return n;
}
*/

int main(){
  int r= 90; //R
  int l= 2;  //l
  int n;
	
  do{
    printf("\nInserire un valore compreso tra %d e %d: ",l,r);
    scanf("%d",&n);
    printf("\n");
	}while ( l < n && r > n );


  return 0;
}

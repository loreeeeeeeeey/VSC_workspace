/*
	Example of a list with nodes containing a structure.
	utilizzo una rubrica telefonica
*/
#include <stdio.h>
#include <stdlib.h>

typedef struct{
	char n[20];
	char c[20];
	int a;	
}Persona;
typedef struct nodo{
	Persona p;
	struct nodo* next;
}Nodo;


/**
 * @brief Add a new node to the head of the list.
 * @param Nodo* Pointer to the head.
 * @param Persona the structure pre filled with values.
 * @return Nodo* Return the new head of the list.
*/
Nodo* addTesta(Nodo*, Persona);
/**
 * @brief Show all nodes of a list.
 * @param Nodo* Pointer to the head.
*/
void showLista(Nodo *);
/**
 * @brief Open a file and write the structures of the list in it.
 * @param Nodo* Pointer to the head.
 * @param char Name of the file.
*/
void writeToFile(Nodo*, char[]);
/**
 * @brief Open a file and read each structure and create a list with them.
 * @param Nodo* Pointer to the head.
 * @param char Name of the file.
*/
Nodo* loadFromFile(Nodo*, char[]);
/**
 * @brief Funzione che ordina gli elementi della lista per data di nascita.
 * @param Nodo* Pointer to the head.
*/
void orderListYear(Nodo*);
/**
 * @brief Funzione che ordina gli elementi della lista per cognome. L'utente pu� scegliere in ordine alfabetico oppure al contrario.
 * @param Nodo* Pointer to the head.
 * @param int flag per decidere se � in ordine alfabetico oppure in ordine alfabetico al contrario
*/
void orderListSurname(Nodo*, int);
/**
 * @brief Aggiunta alla lista in modo ordinato.
 * @param Nodo* Pointer to the head.
 * @param Persona passo una variabile di tipo persona.
*/
Nodo* addOrderList(Nodo*, Persona);

/*  
    senza return, doppio puntatore
    
    void addTesta(Nodo**, char [], char []);

    void showLista(Nodo*);
    
    void addCoda(Nodo**, char [], char []);

*/



int main(){



    //                  ESEMPIO
	Persona x;
	Nodo* t;
	Nodo* t2;
	t2 = NULL;
	t = NULL;
	
	strcpy(x.n, "Andrea");
	strcpy(x.c, "Bianchi");
	x.a = 1997;
	t = addTesta(t, x);
	
	strcpy(x.n, "Giulia");
	strcpy(x.c, "Rossi");
	x.a = 2001;
	t = addTesta(t, x);
	
	strcpy(x.n, "Chiara");
	strcpy(x.c, "Kizqy");
	x.a = 1995;
	t = addTesta(t, x);
	
	showLista(t);
	writeToFile(t, "lista.txt");
	
	t2 = loadFromFile(t2, "lista.txt");
	printf("\n\n");
	showLista(t2);
	
	return (0);
}

Nodo* addTesta(Nodo* _head, Persona _p){
	Nodo* nh;
	nh = malloc(sizeof(Nodo));		// allocate memory to the node
	nh->next = _head;
	nh->p = _p;
	return nh;
}
void showLista(Nodo *_testa){
    Nodo *tmp;
    tmp = _testa;
    while(tmp != NULL){
        printf("%s, %s, %d\n", tmp->p.n, tmp->p.c, tmp->p.a);			// print all the names
        tmp = tmp->next;
    }
}
void writeToFile(Nodo* _head, char _filename[]){
	
	FILE *f= fopen(_filename, "wb");
	
	while(_head != NULL){
		fwrite(&(_head->p),  sizeof(Persona), 1, f);		// write the content 
		_head=_head->next;					// go to the next node
	}
	fclose(f);
}
Nodo* loadFromFile(Nodo* _head, char _filename[]){
	FILE *f = fopen(_filename, "rb");
	
	int n;
	Persona tmp;
	
	while(!feof(f)){
		n= fread(&(_head->p),  sizeof(Persona), 1, f);
		if(n > 0 ){
			_head = addTesta(_head, tmp);
		}
		
	}
	
	return _head;
}
void orderListYear(Nodo *_testa){
	Persona tmp;
	Nodo* ind1;
	ind1 = _testa;
	Nodo* ind2;
	while(ind1 != NULL){
		ind2 = ind1->next;
		while(ind2 != NULL){
			if(ind1->p.a > ind2->p.a){
				tmp = ind1->p;
				ind1->p = ind2->p;
				ind2->p = tmp;
			}
			ind2 = ind2->next;
		}
		ind1 = ind1->next;
	}
}
void orderListSurname(Nodo *_testa, int _flag){
	Persona tmp;
	Nodo* ind1;
	ind1 = _testa;
	Nodo* ind2;
	
	if(_flag == 0){		//ordine alfabetico
		while(ind1 != NULL){
			ind2 = ind1->next;
			while(ind2 != NULL){
				if(strcmp(ind1->p.c, ind2->p.c) == +1){
					tmp = ind1->p;
					ind1->p = ind2->p;
					ind2->p = tmp;
				}
				ind2 = ind2->next;
			}
			ind1 = ind1->next;
		}
	}
	else{				//ordine alfabetico al contrario
		while(ind1 != NULL){
			ind2 = ind1->next;
			while(ind2 != NULL){
				if(strcmp(ind1->p.c, ind2->p.c) == -1){
					tmp = ind1->p;
					ind1->p = ind2->p;
					ind2->p = tmp;
				}
				ind2 = ind2->next;
			}
			ind1 = ind1->next;
		}
	}
}
Nodo* addOrderList(Nodo *_testa, Persona _p){
	Nodo* nn = malloc(sizeof(Nodo));
	nn->next = _testa;
	nn->p = _p;
	orderListSurname(nn, 0);
	return (nn);
}

/*      senza return, doppio puntatore

    void addTesta(Nodo** _head, char _v1[], char _v2[]){
        Nodo* nh = malloc(sizeof(Nodo));
        
        strcpy(nh->nome, _v1);
        strcpy(nh->cognome, _v2);
        nh->next = *_head;
        *_head = nh;
    }
    void showLista(Nodo *_head){
        Nodo *tmp;
        tmp = _head;
        while(tmp != NULL){
            printf("%s, %s\n", tmp->nome, tmp->cognome);
            tmp = tmp->next;
        }
    }
    void addCoda(Nodo** _head, char _v1[], char _v2[]){
        Nodo* nt = malloc(sizeof(Nodo));
        strcpy(nt->nome, _v1);
        strcpy(nt->cognome, _v2);
        nt->next = NULL;
        
        Nodo* tmp;
        tmp = *_head;
        if(tmp == NULL){	//se la lista � vuota
            *_head = tmp;
        }
        else{
            while(tmp->next != NULL){
                tmp = tmp->next;
            }
            tmp->next = nt;
        }
    }



*/



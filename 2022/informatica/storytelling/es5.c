
#include <stdio.h>

int main(){
    // dichiarazione delle variabili
    int n1, n2, choice;

    

    /*
    if(boolean condition)
        {block} or statement;
    
    */

    if ( n1 < 0 )
        n1 = -1 * n1;

    /*
    if(boolean condition)
        {block} or statement;
    else
        {block} or statement;
    
    

    */

    if ( n1 > n2)
        printf("The highest number is : &d",n1);
    else
        printf("The highest number is : &d",n2);


    /*
    switch{
        case 0:{
            printf("This is case 0");
            break;
        }
        case 1:{
            printf("This is case 1");
            break;
        }
        default:{
            printf("This is default case");
            break;
        }


    }
    
    */
    switch(choice){
		case 0:{
            printf("\nThis is case 0\n");
			break;
		}
		case 1:{ 
			printf("\nThis is case 1\n");
			break;
		}
		case 2:{
			printf("\nThis is case 2\n");
			break;
		}
		default:{
			printf("\nThis is defaul case\n");
			break;
		}
	}



    return 0;
}
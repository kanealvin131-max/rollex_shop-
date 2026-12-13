#include <stdio.h>

    #define rollex 2000;
    #define extraegg 500;
    #define packageing 200;
    #define discount 1000; 


    int main (void) {
int Rollex , Extraegg ;
char Packaging ;
int Totalcost ; 

printf ("enter number of rollex");
if (scanf("%d", &Rollex) != 1 || Rollex < 0) {
    printf ("invalid input \n ");
    return 1; 
}


printf ("enter number of extraeggs");
if (scanf("%d", &Extraegg) != 1 || Extraegg < 0){
    printf ("invalid input \n"); 
    return 1; 

}



printf (" Do you want Packaging ?  (y/n):" );
scanf ("%c", &Packaging) ;

Totalcost =  Rollex * rollex + Extraegg * extraegg ;

if (Packaging == 'y' || Packaging == 'Y') {
    Totalcost = Totalcost + packageing; 
}
    }  
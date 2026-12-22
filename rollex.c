#include <stdio.h>

    #define rollex 2000
    #define extraegg 500
    #define packageing 200
    #define discount 1000
    #define discountlimit 5000 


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
scanf (" %c", &Packaging) ;

Totalcost =  Rollex * rollex + Extraegg * extraegg ;

 if (Packaging == 'y' || Packaging == 'Y') { 
    Totalcost +=  packageing ; 

    if (Totalcost >= discountlimit){
        printf ("DISCOUNT APPLIED %dUGX  \n", discount);
        Totalcost -= discount ; 

    }

    
}
printf ("\n ----receipt----\n"); 
printf ("Rollex (%d x %d ) : %d \n " , Rollex, rollex, Rollex * rollex ); 
printf ("Extraegg (%d x %d ) : %d \n " , Extraegg, extraegg, Extraegg * extraegg );
printf ("packaging : %d \n ",
    (Packaging == 'y' || Packaging == 'Y') ? packageing : 0);
    printf("TOTAL: %dugx \n", Totalcost);
    return 0;
}  

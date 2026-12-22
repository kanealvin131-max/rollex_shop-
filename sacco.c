
#include <stdio.h> 
// days in bands 
#define minamount 10000 
#define maxamount 5000000

#define NO_DELAY_MIN 0 
#define NO_DELAY_MAX 0

#define BAND_1_MIN 1
#define BAND_1_MAX 7

#define BAND_2_MIN 8
#define BAND_2_MAX 30

#define BAND_3_MIN 31
#define BAND_3_MAX 90

#define BAND_4_MIN 91
#define BAND_4_MAX 365

//RATES 
#define NO_DELAY_ 0
#define BAND_1    2
#define BAND_2    5
#define BAND_3    10
#define BAND_4    20

int main (){
        printf ("programe name ");
        printf("\nprograme name");
        printf("\nclinet name\n  "); 


    int Amount , NUMBER_OF_DAYS ;


        printf("\n     PLEASE ENTER INSTALMENT DUE : ");
       if(scanf("%d", & Amount) != 1 ){
            printf("\n invalid input\n ");
            printf("PLEASE ENTER NUMERIAL VALUES BETWEEN 1 TO 9\n\n");
          return 1; 
     }


        if (Amount <=minamount || Amount >=maxamount ){
            printf ("     ENTER AMOUNT BETWEEN 10,000 UGX TO 5,000,000 UGX \n  ");
          return 1 ;
        }



           printf("\n ENTER NUMBER OF DAYS LATE \n"); 
       if(scanf ("%d" ,&NUMBER_OF_DAYS )!= 1 ) {
            printf("\n   5PLEASE ENTER NUMERIAL VALUES 0 TO 9\n\n");
            return 1; 
     }
         if (NUMBER_OF_DAYS <= NO_DELAY_ || NUMBER_OF_DAYS >=BAND_4_MAX )
        printf("PLEASE ENTER OF DAYS BETWEEN 1 TO 365 ");
        return 1; 
         


} 
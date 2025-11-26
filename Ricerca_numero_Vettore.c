#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>



int Stampa_vettore(int mio_vettore[])
    {
        int i=0;
        const int max=25;
        const int minimo=5;
        
        srand(time(NULL));
    for(int i=0;i<10;i++)
    {
        mio_vettore[i]=minimo+rand()%(max-minimo+1);
        
    }
    
 
for(int i=0;i<10;i++)
    {
        printf("primo vettore [%d]=%d\n",i,mio_vettore[i]);
    }
    
return mio_vettore[i];
    
    }


void Check(int mio_vettore[],int numero_utente)
{
    int a;
    for(int i=0;i<10;i++)    
    {
        if(mio_vettore[i]==numero_utente)
        {
            a=i;
            i=10;
            printf("il numero inserito si trova alla posizione %d\n",a);
        }
        
    }
    
    
    
}

    






int main()
{
int numero_utente;
int mio_vettore[10];
printf("inserisci un numero compreso tra 5 e 25 che verrà cercato in un vettore di 10 numeri\n");
scanf("%d",&numero_utente);
Stampa_vettore(mio_vettore);
Check(mio_vettore,numero_utente);

        
        
        
        
        
        
        
        
        
    return 0;
}
















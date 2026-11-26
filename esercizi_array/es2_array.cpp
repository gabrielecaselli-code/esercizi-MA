/*gabriele caselli
3EINF
26/11/2026
Un camionista deve percorrere 900 km di autostrada. Per trascorrere il tempo, decide di contare quanti ponti e quante gallerie attraverserà. Scrivi un programma che, partendo dal km 0, 
consenta di inserire ripetutamente il numero di kilometri di un tratto percorso, alla fine del quale il camionista trova un ponte o una galleria (indicati dal programma con p o g).
 Quando il camionista sarà arrivato a destinazione,
 il programma deve visualizzare il numero di ponti e il numero di gallerie contati. Calcola anche ogni quanti km si incontra mediamente un ponte.
*/

#include <iostream>
using namespace std;

int main(){

    //dichiaro le variabili
    const int km=900;
    int km_d;
    int p=0;
    int g=0;
    int scelta;

    //chiedo i km per far entrare nel ciclo 
    cout<<"inserire i km fatti attualmente:\n";
    cin>>km_d;

    //faccio il primo controllo che non sia 0
    if(km_d<0){

        cout<<"since non devi farlo";

        return 0;

    }

    //creo il ciclo
    while(km_d<km){

        //chiedo gli stessi dati cosi che non vada all'infinito
        cout<<"inserire i km fatti attualmente:\n";
        cin>>km_d;
         if(km_d<0){

        cout<<"since non devi farlo";

        return 0;

    }
        //chiedo la scelta se ponte o galleria
        cout<<"inserire 1 se hai visto un ponte 2 se hai visto una galleria:\n";
        cin>>scelta;

        //guardo a quale condizione appartiene la risposta
        if(scelta==1)
            p++;

        if(scelta==2)
            g++;
    }

    //stampo la risposta
    cout<<"ponti:\n"<<p<<endl<<"gallerie:\n"<<g;

    return 0;

}
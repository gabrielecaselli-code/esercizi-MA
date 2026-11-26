/*gabriele caselli
3EINF
26/11/2026
un autobus percorre una linea con 13 fermate. Realizza un programma che chieda in input il numero
di passeggeri che salgono e che scendono a ciascuna fermata, calcolando al termine il massimo numero di
passeggeri presenti contemporaneamente sul mezzo.*/

#include <iostream>
using namespace std;

int main(){

    const int fermate=13;
    int saliti[13];
    int scesi[13];
    int a_bordo[13];
    int max_passegeri=0;
    int precedenti=0;

    for(int i=0;i<fermate;i++){

        cout<<"inserici i passeggeri saliti:\n";
        cin>>saliti[i];

        cout<<"inserisci i passeggeri scesi:\n";
        cin>>scesi[i];

        if(saliti[i]<0)
            saliti[i]=0;

        if(scesi[i]<0)
            scesi[i]=0;

    }

    for(int i=0;i<fermate;i++){

        if(i==0){
            precedenti=0;
        }
        else{
            precedenti=a_bordo[i-1];
        }

        a_bordo[i] =precedenti+saliti[i]-scesi[i];

        if(a_bordo[i]<0)
            a_bordo[i]=0;

        if(a_bordo[i]>max_passegeri)
            max_passegeri=a_bordo[i];
    }

    cout<<"il massimo dei passeggeri e stato:\n"<<max_passegeri<<endl;

    return 0;

}
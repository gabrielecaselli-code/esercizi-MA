/*gabriele caselli
3EINF
26/11/2026
fare il quadrato di un numero fornito da tastiera*/

#include <iostream>
#include <cmath>
using namespace std;

int main(){

    //dichiaro le variabili
    double numero_utente;
    double quadrato;

    //chiedo il numero in input
    cout<<"inserisci un numero:\n";
    cin>>numero_utente;

    //faccio il quadrato del numero input
    quadrato = pow(numero_utente, 2);

    //stampo il numero
    cout<<"ecco il numero al quadrato:\n"<<quadrato<<endl;

    return 0;

}
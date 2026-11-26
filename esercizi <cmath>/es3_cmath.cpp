/*gabriele caselli
3EINF
26/11/2026
data la misuara della circonferenza misura l'area del cerchio*/

#include <iostream>
#include <cmath>
//dichiaro la variabile numbers perchè siccome mi stava fatica scrivere ogni valore di p greco o cercato la libreria su w3school-_-
#include <numbers>
using namespace std;
//uso using namespace numbers perche la libreria numbers non e una libreria standard quindi con std non sarebbe andata
using namespace numbers;

int main(){

    //dichiaro le variabili
    double circonferenza;
    double area=0;

    //chiedo la circonferenza in input
    cout<<"inserire la circonferenza del cerchio:\n";
    cin>>circonferenza;

    //calcolo l'area 
    area=pow(circonferenza, 2)/(4*pi);

    //stampo l'area
    cout<<"ecco l'area del cerchio:"<<area<<endl;

    return 0;

}
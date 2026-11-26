/*gabriele caselli
3EINF
26/11/2026
data la diagonale,calcola il perimetro e area di un quadrato*/

#include <iostream>
#include <cmath>
using namespace std;

int main(){

    double diagonale;
    double lato=0;
    double area=0;
    double perimetro=0;

    cout<<"inserire la diagonale del quadrato:\n";
    cin>>diagonale;

    area=pow(diagonale, 2)/2;
    lato=diagonale/sqrt(2);
    perimetro=lato*4;

    cout<<"questo e il perimetro:\n"<<perimetro<<endl<<"questa è l'area:\n"<<area<<endl;

}
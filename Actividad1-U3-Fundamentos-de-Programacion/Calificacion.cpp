#include <iostream>
using namespace std;
int main(){
    int num,pos=0,neg=0,ceros=0,mayor,menor,suma=0;
    for(int i=1;i<=10;i++){
        cout<<"Numero "<<i<<": "; cin>>num;
        suma+=num;
        if(i==1){mayor=num; menor=num;}
        if(num>mayor) mayor=num;
        if(num<menor) menor=num;
        if(num>0) pos++; else if(num<0) neg++; else ceros++;
    }
    cout<<"\nPositivos: "<<pos<<"\nNegativos: "<<neg<<"\nCeros: "<<ceros;
    cout<<"\nMayor: "<<mayor<<"\nMenor: "<<menor<<"\nPromedio: "<<(float)suma/10;
    return 0;
}



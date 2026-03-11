#include <iostream>
using namespace std;
main(){

    int codigo=0;
    cout<<"Ingrese codigo de area:";
    cin>>codigo;
    switch(codigo){
        case 502 :
            cout<<"Guatemala";
            break;
        default :
            cout<<"Este codigo no es de centroamerica"<<endl;
    }
}

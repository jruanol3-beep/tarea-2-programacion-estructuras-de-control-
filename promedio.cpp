#include <iostream>
#include <string>
using namespace std;
main(){
    float n1,n2,n3,n4,promedio;
    cout<<"Ingrese Nota 1:";
    cin>>n1;
    cout<<"Ingrese Nota 2:";
    cin>>n2;
    cout<<"Ingrese Nota 3:";
    cin>>n3;
    cout<<"Ingrese Nota 4:";
    cin>>n4;
    promedio = (n1+n2+n3+n4) / 4;
    string mensaje="";
    mensaje = promedio>=61 ? "Aprobado" : "Reprobado";
    cout<<"Su promedio es de "<<promedio<<" Por lo tanto "<<mensaje<<endl;

    if(promedio>=0 && promedio<61){
        cout<<"Mala nota"<<endl;
    }
    if(promedio>=61 && promedio<81){
        cout<<"Buena nota"<<endl;
    }
    if(promedio>=81){
        cout<<"Excelente nota"<<endl;
    }
}

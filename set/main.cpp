#include <iostream>
#include <set>
using namespace std;

// Menu principal
void menu(){
    
    cout << "\n== MENU ==";
    
    cout << "\n\n1.Registro de números";
    cout << "\n2.Control de participantes";
    cout << "\n3.Reto de lógica";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

// Menu Registrar Numeros
void menuRegistrarNumeros(){
    
    cout << "\n== Menu Registar Numeros ==";
    
    cout << "\n\n1.Insertar numeros";
    cout << "\n2.Mostrar informacion";
    cout << "\n3.Consultar numero especifico";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

// Menu Control de participantes
void menuControlDeParticipantes(){
    
    cout << "\n== Menu Registar Numeros ==";
    
    cout << "\n\n1.Registrar códigos de participantes";
    cout << "\n2.Consultar si un código está registrado";
    cout << "\n3.Eliminar un participante por su código";
    cout << "\n4.Mostrar todos los participantes";
    cout << "\n5.Mostrar la cantidad de participantes registrados";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

// Menu Reto de lógica
void menuRetoDeLogica(){
    
    cout << "\n== Menu Reto de Logica ==";
    
    cout << "\n\n1.Registrar numeros grupo A";
    cout << "\n2.Registrar numeros grupo B";
    cout << "\n3.Numeros que aparecen en el mismo conjunto";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

int main()
{
    int opcion; 
    
    do{
        
        menu();
        cin >> opcion;
        cout << endl;
        
        switch(opcion){
            
            // Opcion 0 salir
            case 0:{
                
                cout << "Saliendo...";
                
            }break;
            
            //  Opicon 1 Registro de números
            case 1:{
                
                /*Crea un programa que almacene números enteros utilizando:
                set<int> numeros;
                
                
                Requisitos:
                1. Insertar 6 números ingresados por el usuario.
                2. Mostrar todos los números almacenados.
                3. Mostrar cuántos números diferentes quedaron registrados.
                4. Consultar si un número específico existe.
                Condición: utiliza insert(), count() y un ciclo for.
                
                Pista: el usuario puede ingresar números repetidos. 
                No debes eliminarlos manualmente.*/
                
                set<int> numeros;
                int menu;
                
                do{
                    
                    menuRegistrarNumeros();
                    cin >> menu;
                    cout << endl;
                    
                    switch(menu){
                        
                        case 0:{
                            
                            cout << "Saliendo...";
                            
                        }break;
                        
                        case 1:{
                            
                            int cantidad = 6;
                
                            for(int i = 0; i < cantidad; i ++){
                                
                                int numero; 
                                cout << "Ingrese el numero " << i+1 << ": ";
                                cin >> numero;
                                
                                numeros.insert(numero);
                            }
                            
                            cout << endl;
                            
                        }break;
                        
                        case 2:{
                            
                            cout << "Numeros almacenados: ";
                            
                            for(auto elemento : numeros){
                                
                                cout << elemento << " ";
                                
                            }
                            
                            cout << "\nCantidad de numeros diferentes: " << numeros.size() << endl;
                            
                        }break;
                        
                        case 3:{
                            int numero;
                            
                            cout << "Escribe el numero que deseas buscar: ";
                            cin >> numero;
                            
                            if(numeros.count(numero)){
                                
                                cout << "El numero " << numero << " se encuentra en el set. \n";
                                
                            }
                            else{
                                
                                cout << "El numero " << numero << " no se encuentra en el set. \n";
                                
                            }
                            
                        }break;
                        
                        default:{
                
                            cout << "Opcion invalida.\n";
                            
                        }
            
                    }
                    
                }while(menu != 0);
                
                
                
            }break;
            
            // Opcion 2 Control de participantes
            
            case 2:{
             
                /*Una competencia necesita registrar los códigos de sus 
                participantes sin repetirlos.
                Utiliza:
                set<int> participantes;
                
                
                Requisitos:
                1. Registrar códigos de participantes.
                2. Consultar si un código está registrado.
                3. Eliminar un participante por su código.
                4. Mostrar todos los participantes.
                5. Mostrar la cantidad de participantes registrados.
                Condición especial: si intentan eliminar un código que no existe, 
                muestra un mensaje informativo.
                
                Pista: piensa qué método te permite saber si un código 
                existe antes de eliminarlo.*/
                
                set<int> participantes;
                int menu;
                
                do{
                    
                    menuControlDeParticipantes();
                    cin >> menu;
                    cout << endl;
                    
                    switch(menu){
                        
                        case 0:{
                            
                            cout << "Saliendo...";
                            
                        }break;
                        
                        case 1:{
                            
                            int registrar; 
                            bool existente = false;
                            
                            do{
                                
                                cout << "Escribe el codico del participante: ";
                                cin >> registrar;
                                
                                if(registrar <= 0){
                                    
                                    cout << "\nEl numero no puede ser negativo.\n";
                                    
                                }
                                
                                else if(participantes.count(registrar)){
                                    
                                    cout << "\nYa existe un participante con este codigo.\n";
                                    existente = true;
                                }
                                
                                else{
                                    
                                    participantes.insert(registrar);
                                    existente = false;
                                    
                                }
                                    
                            }while(registrar <= 0 or existente == true);
                            
                        }break;
                        
                        case 2:{
                            
                            int buscar;
                            
                            cout << "Escribe el numero del participante que deseas buscar: ";
                            cin >> buscar;
                            
                            if(participantes.count(buscar)){
                                
                                cout << "Hay un participante registrado con el codigo " << buscar << ".\n";
                                
                            }
                            else{
                                
                                cout << "No hay un participante registrado con el codigo " << buscar << ".\n";
                                
                            }
                            
                        }break;
                        
                        case 3:{
                            
                            int eliminar;
                            
                            cout << "Escribe el codigo de participante que deseas eliminar: ";
                            cin >> eliminar;
                            
                            if(participantes.count(eliminar)){
                                
                                int confirmacion;
                                
                                do{
                                    
                                    cout << "\nEstas seguro que deseas eliminar el codigo " << eliminar << "? \n1.Si \n2.No \n\nRespuesta: ";
                                    cin >> confirmacion;
                                    
                                    if(confirmacion != 1 and confirmacion != 2){
                                        
                                        cout << "\nOpcion invalida.\n";
                                        
                                    }
                                    else if(confirmacion == 1){
                                        
                                        participantes.erase(eliminar);
                                        
                                        cout << "\nEliminado correctamente.\n";
                                        
                                    }
                                    
                                    else{
                                        
                                        cout << "\nEliminacion cancelada.\n";
                                        
                                    }
                                    
                                }while(confirmacion != 1 and confirmacion != 2); 
                            }
                            else{
                                
                                cout << "\nCodigo no encontrado.\n";
                                
                            }
                            
                        }break;
                        
                        case 4:{
                            
                            cout << "Participantes: ";
                            
                            for(auto elemento : participantes){
                                
                                cout << elemento << " ";
                                
                            }
                            
                            cout << endl;
                            
                        }break;
                        
                        case 5:{
                            
                            cout << "Cantidad de participantes registrados: " <<  participantes.size() << endl;
                            
                        }break;
                        
                        default:{
                
                            cout << "Opcion invalida.\n";
                            
                        }
                        
                    }
                    
                }while(menu != 0);
                
                
                
            }break;
            
            // Opcion 3 Reto de lógica
            
            case 3:{
                
                /*Tienes dos conjuntos de números:
                set<int> grupoA;
                set<int> grupoB;
                
                
                Reto: mostrar únicamente los números que aparecen 
                en ambos conjuntos.
                
                Ejemplo:
                - Grupo A: {1, 2, 3, 5}
                - Grupo B: {2, 3, 4, 6}
                Resultado:
                2
                3
                
                Pista: puedes recorrer un conjunto y consultar si cada 
                elemento existe en el otro mediante count().*/
                
                set<int> grupoA;
                set<int> grupoB;
                
                int menu;
                
                do{
                    
                    menuRetoDeLogica();
                    cin >> menu;
                    cout << endl;
                    
                    switch(menu){
                        
                        case 0:{
                            
                            cout << "Saliendo...";
                            
                        }break;
                        
                        case 1:{
                            
                            int numeroA;
                            cout << "Ingrese un numero para el grupo A: ";
                            cin >> numeroA;
                            
                            grupoA.insert(numeroA);
                            
                            cout << endl;
                            
                            
                        }break;
                        
                        case 2:{
                            
                            int numeroB;
                            cout << "Ingrese un numero para el grupo B: ";
                            cin >> numeroB;
                            
                            grupoB.insert(numeroB);
                            
                            cout << endl;
                            
                        }break;
                        
                        case 3:{
                            
                            cout << "Numeros en ambos sets: ";
                            
                            for(auto elemento : grupoA){
                                
                                if(grupoB.count(elemento)){
                                    
                                    cout << elemento << " ";
                                    
                                }
                                
                            }
                            
                            cout << endl;
                            
                        }break;
                        
                        default:{
                
                            cout << "Opcion invalida.\n";
                            
                        }
                        
                    }
                    
                }while(menu != 0);
                
            }break;
            
            default:{
                
                cout << "Opcion invalida.\n";
                
            }
            
        }
        
    }while(opcion != 0);

    return 0;
}
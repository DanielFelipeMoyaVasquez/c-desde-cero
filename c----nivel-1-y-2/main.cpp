#include <iostream>
using namespace std;

void menu(){
    
    cout << "\n== MENU PRINCIPAL ==";
    cout << "\n\n1. Sistema de calificaciones";
    cout << "\n2. Administrador de inventario";
    cout << "\n0. Salir";
    cout << "\n\nRespuesta: ";
    
}

double promedio(double suma){
    
    suma = suma / 3;
    
    return suma;
    
}

bool aprobado(double promedio){
    
    if(promedio < 3){
        
        return false;
        
    }  
    
    else{
        
        return true;
        
    }
    
}

struct Productos{
                    
    string nombre;
    double precio;
    int cantidad;
    
};

double inventarioTotal(const Productos productos[]){
    
    double suma = 0;
                            
    for(int i = 0; i < 5; i++){
        
        suma = suma + (productos[i].precio * productos[i].cantidad);
        
    }
    
    return suma;
    
}

int main()
{
    
    int opcion;
    do{
        
        menu();
        
        cin >> opcion;
        cout << endl;
        
        switch(opcion){
            
            case 0:{
                            
                cout << "Saliendo...";
                
            }break;
            
            case 1:{
                
                /*Crea un programa que permita registrar los datos de un estudiante
                y calcular su rendimiento académico.
                Requisitos:
                
                1. Solicitar el nombre del estudiante.
                2. Solicitar tres calificaciones.
                3. Calcular el promedio.
                4. Mostrar el nombre, las tres notas y el promedio.
                5. Determinar si aprobó o reprobó:
                   - Promedio mayor o igual a 3.0: aprobado.
                   - Promedio menor a 3.0: reprobado.
                6. Crear una función para calcular el promedio.
                7. Crear una función para determinar si aprobó.
                8. Implementar un menú con switch que permita consultar los resultados o salir.
                
                Temas que debes aplicar:
                - cin y cout.
                - Variables y tipos de datos.
                - Operadores aritméticos y relacionales.
                - if / else.
                - switch.
                - do while.
                - Funciones.
                - string.*/
                
                string nombre;
                double array[3];
                double suma = 0;
                
                cout << "Nombre del estudiante: ";
                cin >> ws;
                getline(cin, nombre);
                
                
                for (int i = 0; i < 3; i++){
                    
                    cout << "Escribe la nota " << i+1 << " de " << nombre << " : "; 
                    
                    cin >> array[i];
                    suma = suma + array[i];
                    
                } 
                
                int menu;
                
                do{
                    
                    cout << "\n== MENU Promedio ==";
                    
                    cout << "\n\n1.Resultados";
                    cout << "\n0.Salir";
                    cout << "\n\nRespuesta: ";
                    
                    cin >> menu;
                    
                    switch(menu){
                        
                        case 0:{
                            
                            cout << "\nSaliendo...";
                            cout << endl;
                            
                        }break;
                        
                        case 1:{
                            
                            cout << "\nNombre: " << nombre;
                            cout << "\nNotas: ";
                            for(int i = 0 ; i < 3; i++){
                                
                                cout << " " << array[i];
                                
                            }
                            cout << "\nPromedio: " << promedio(suma);
                            cout << "\nEstado : ";
                            
                            if(aprobado(promedio(suma))){
                                
                                cout << "Aprobado";
                                
                            }
                            
                            else{
                                
                                cout << "Desaprobado";
                                
                            }
                            
                            cout << endl;
                            
                        }break;
                        
                        default:{
                            
                            cout << "\nOpcion invalida. \n";
                            
                        }
                    }
                    
                }while(menu != 0);
                
            }break;
            
            case 2:{
                
                /*Crea un programa para administrar un inventario de 5 productos.

                Cada producto debe tener:
                - Nombre.
                - Precio.
                - Cantidad disponible.
                Requisitos:
                1. Registrar los 5 productos utilizando un array.
                2. Mostrar todos los productos registrados.
                3. Calcular el valor total del inventario (precio × cantidad).
                4. Identificar el producto más costoso.
                5. Contar cuántos productos tienen existencias iguales a cero.
                6. Crear una función que reciba un array y calcule el valor total del inventario.
                7. Utilizar una referencia para modificar la cantidad disponible de un producto.
                8. Utilizar un puntero para acceder a los datos de un producto.
                9. Crear un menú con las opciones anteriores y una opción para salir.
                Temas que debes aplicar:
                - Arrays.
                - Ciclos for y while.
                - Funciones.
                - Referencias &.
                - Punteros *.
                - Operadores.
                - Condicionales.*/
                
                
                Productos productos[5];
                
                for(int i = 0; i < 5; i++){
                    
                    cout << "Nombre del producto " << i+1 << " : ";
                    cin >> productos[i].nombre;
                    
                    cout << "\nPrecio del producto " << i+1 << " : ";
                    cin >> productos[i].precio;
                    
                    cout << "\nCantidad del producto " << i+1 << " : ";
                    cin >> productos[i].cantidad;
                    
                    cout << endl;
                }
                
                int menu;
                
                do{
                    
                    cout << "\n == MENU PRODUCTOS ==";
                
                    cout << "\n\n1.Mostrar los productos registrados";
                    cout << "\n2.Calcular valor total del inventario";
                    cout << "\n3.Identificar el producto mas costoso";
                    cout << "\n4.Contar cuantos productos tienen existencia igual a 0";
                    cout << "\n5.Modificar la cantidad disponible de un producto";
                    cout << "\n0.Salir";
                    
                    cout << "\n\nRespuesta: ";
                    
                    cin >> menu;
                    
                    switch(menu){
                        
                        case 0:{
                            
                            cout << "Saliendo...";
                            
                        }break;
                        
                        case 1:{
                            
                            for(int i = 0; i < 5; i++){
                                
                                string *puntero_Nombre = &productos[i].nombre;
                                double *puntero_Precio = &productos[i].precio;
                                int *puntero_Cantidad = &productos[i].cantidad;
                                
                                cout << endl << "Nombre: " << *puntero_Nombre << " | Precio: " << *puntero_Precio << " | Cantidad: " << *puntero_Cantidad;
                                
                            }
                            
                        }break;
                        
                        case 2:{
                            
                            cout << "\nEl total del inventario es de: " << inventarioTotal(productos) << endl;
                            
                        }break;
                        
                        case 3:{
                            
                            double costoso = productos[0].precio;
                            int numero = 0;
                            
                            for(int i = 0; i < 5; i++){
                                
                                if(costoso < productos[i].precio){
                                    
                                    costoso = productos[i].precio;
                                    numero = i;
                                    
                                }
                                
                            }
                            
                            cout << "\nProducto mas costoso: " << productos[numero].nombre << " | precio: " << productos[numero].precio << endl;
                            
                        }break;
                        
                        case 4:{
                            
                            int contador = 0;
                            
                            for(int i = 0; i < 5; i++){
                                
                                if(productos[i].cantidad == 0){
                                    
                                    contador ++;
                                    
                                }
                                
                            }
                            
                            cout << "\nCantidad de productos con existencia igual a cero: " << contador << endl;
                            
                        }break;
                        
                        case 5:{
                            
                            int modificar;
                            
                            cout << "\n== MENU MODIFICAR ==\n\n";
                            for(int i = 0; i < 5; i++){
                                
                                cout << i+1 << "." << productos[i].nombre << endl;
                                
                            }
                            
                            cout << "\nCual deseas modificar?: ";
                            cin >> modificar;
                            cout << endl;
                            
                            if(modificar >= 1 and modificar <= 5){
                                
                                int &ref = productos[modificar-1].cantidad;
                                
                                cout << "Cual es la nuva cantidad para " << productos[modificar-1].nombre << " : ";
                                cin >> ref;
                                
                            }
                            else{
                                
                                cout << "Opcion invalida..";
                                
                            }
                            
                        }break;
                        
                        default:{
                            
                            cout << "Opcion invalida.\n";
                            
                        }
                        
                    }
                    
                }while(menu != 0);
            }break;
            
            default:{
                            
                cout << "\nOpcion invalida. \n";
                
            }
            
        }
        
    }while(opcion != 0);
    
    return 0;
}
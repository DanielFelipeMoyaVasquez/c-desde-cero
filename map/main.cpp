#include <iostream>
#include <map>
using namespace std;

void menu(){
    
    cout << "\n== MENU ==";
    
    cout << "\n\n1.Fácil — Registro de estudiantes";
    cout << "\n2.Medio — Inventario de productos";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

void menuFacil(){
    
    cout << "\n== MENU ==";
    
    cout << "\n\n1.Registrar estudiantes y notas";
    cout << "\n2.Mostrar estudiantes y notas";
    cout << "\n3.Consultar notas por nombre";
    cout << "\n4.Consultar la cantidad de estudiantes registrados";
    cout << "\n5.Comprobar si hay estudiantes registrados";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

void menuMedio(){
    
    cout << "\n== MENU ==";
    
    cout << "\n\n1.Registrar productos.";
    cout << "\n2.Consultar el precio de un producto.";
    cout << "\n3.Modificar el precio de un producto.";
    cout << "\n4.Eliminar un producto.";
    cout << "\n5.Mostrar todos los productos.";
    cout << "\n6.Calcular el promedio de los precios.";
    cout << "\n7.Mostrar cuántos productos están registrados.";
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
            
            case 0:{
                
                cout << "Saliendo...";
                
            }break;
            
            case 1:{
                
                /*Crea un programa que almacene estudiantes y sus respectivas notas utilizando:
                map<string, double> notas;
                
                Requisitos:
                1. Registrar 5 estudiantes y sus notas.
                2. Mostrar todos los estudiantes y sus notas.
                3. Consultar la nota de un estudiante por su nombre.
                4. Mostrar la cantidad de estudiantes registrados.
                5. Comprobar si el mapa está vacío.
                Condición: utiliza un ciclo for para recorrer el mapa.*/
                
                int cantidad = 5;
                int menu;
                map<string, double>notas;
                
                do{
                    
                    menuFacil();
                    cin >> menu;
                    cout << endl;
                    
                    switch(menu){
                        
                        // Opcion 1
                        case 0:{
                            
                            cout << "Saliendo...";
                            
                        }break;
                        
                        // Opcion 2
                        case 1:{
                            
                            for(int i = 0; i < cantidad; i++){
                    
                                string nombre;
                                bool encontrado;
                                
                                do{
                                    encontrado = false;
                                    cout << "Ingresa el nombre " << i+1 << " : ";
                                    getline(cin >> ws, nombre);
                                    
                                    if(notas.count(nombre)){
                                        
                                        cout << "\nEl nombre ya existe, escribe otro.\n";
                                        encontrado = true;
                                        
                                    }
                                    
                                }while(encontrado);
                                
                                double nota;
                                do{
                                    
                                    cout << "Ingresa la nota: "; 
                                    cin >> nota;
                                    
                                    if(nota < 0){
                                        
                                        cout << "\nLa nota no puede ser negativa.\n";
                                        
                                    }
                                    
                                }while(nota < 0);
                                
                                notas[nombre] = nota;
                            }    
                            
                        }break;
                        
                        case 2:{
                            
                            int i = 1;
                            
                            for(auto elemento : notas){
                                
                                cout << i << ".Nombre: " << elemento.first << " | Nota: " << elemento.second << endl;
                                
                                i++;
                            }
                            
                        }break;
                        
                        case 3:{
                            
                            string nombre;
                            
                            cout << "Escribe el nombre del estudiante: ";
                            getline(cin >> ws, nombre);
                            cout << endl;
                            
                            if(notas.count(nombre)){
                                
                                cout << "Nombre: " << nombre << " | Nota: " << notas[nombre] << endl;
                                
                            }
                            else{
                                
                                cout << "Nombre no encontrado." << endl;
                                
                            }
                            
                        }break;
                        
                        case 4:{
                            
                            cout << "Estudiantes registrados: " << notas.size() << endl;
                            
                        }break;
                        
                        case 5:{
                            
                            if(notas.empty()){
                                
                                cout << "Esta vacio.\n";
                                
                            }
                            else{
                                
                                cout << "No esta vacio.\n";
                                
                            }
                            
                        }break;
                        
                        default:{
                
                            cout << "Opcion invalida.\n";
                            
                        }
            
                    }  
                    
                }while(menu != 0);
                
                
            }break;
            
            // Opcion 2
                        
            case 2:{
                
                /*Crea un programa que almacene productos y sus precios.

                Utiliza:
                map<string, double> productos;
                
                
                El programa debe permitir:
                1. Registrar productos.
                2. Consultar el precio de un producto.
                3. Modificar el precio de un producto.
                4. Eliminar un producto.
                5. Mostrar todos los productos.
                6. Calcular el promedio de los precios.
                7. Mostrar cuántos productos están registrados.
                Condiciones:
                - Implementar un menú con switch y do while.
                - Validar las búsquedas.
                - Evitar nombres de productos repetidos.*/
                
                map<string, double>productos;
                int menuPrincipal;
                
                do{
                    
                    menuMedio();
                    cin >> menuPrincipal;
                    cout << endl;
                    
                    switch(menuPrincipal){
                        
                        case 0:{
                            
                            cout << "Saliendo...";
                            
                        }break;
                        
                        case 1:{
                            
                            string nombre;
                            bool encontrado;
                            
                            do{
                                encontrado = false;
                                cout << "Ingresa el nombre del producto: ";
                                getline(cin >> ws, nombre);
                                
                                if(productos.count(nombre)){
                                    
                                    cout << "\nEl nombre ya existe, escribe otro.\n";
                                    encontrado = true;
                                    
                                }
                                
                            }while(encontrado);
                            
                            double precio;
                            do{
                                
                                cout << "Ingresa el precio del producto: "; 
                                cin >> precio;
                                
                                if(precio < 0){
                                    
                                    cout << "\nEl precio no puede ser negativa.\n";
                                    
                                }
                                
                            }while(precio < 0);
                            
                            productos[nombre] = precio;   
                            
                        }break;
                        
                        case 2:{
                            
                            string producto;
                            
                            cout << "Escribe el nombre del producto: ";
                            getline(cin >> ws, producto);
                            cout << endl;
                            
                            if(productos.count(producto)){
                                
                                cout << "Nombre: " << producto << " | Precio: " << productos[producto] << endl;
                                
                            }
                            else{
                                
                                cout << "Nombre no encontrado." << endl;
                                
                            }
                            
                        }break;
                        
                        case 3:{
                            
                            string producto;
                            
                            cout << "Escribe el nombre del producto: ";
                            getline(cin >> ws, producto);
                            cout << endl;
                            
                            if(productos.count(producto)){
                                
                                double nuevoPrecio;
                                
                                do{
                                    
                                    cout << "Cual es el nuevo precio?: ";
                                    cin >> nuevoPrecio;
                                    cout << endl;
                                    
                                    if(nuevoPrecio < 0){
                                        
                                        cout << "\nEl nuevo precio tiene que ser mayor a 0.\n";
                                        
                                    }
                                    
                                }while(nuevoPrecio < 0);
                                
                                productos[producto] = nuevoPrecio;
                                
                            }
                            else{
                                
                                cout << "Nombre no encontrado." << endl;
                                
                            }
                            
                        }break;
                        
                        case 4:{
                            
                            string producto;
                            
                            cout << "Escribe el nombre del producto: ";
                            getline(cin >> ws, producto);
                            cout << endl;
                            
                            if(productos.count(producto)){
                                
                                int confirmacion;
                                
                                do{
                                    
                                    cout << "Seguro que desea eliminar el producto " << producto << "?\n1.Si\n2.No\n\nRespuesta: ";
                                    cin >> confirmacion;
                                    cout << endl;
                                    
                                    if(confirmacion !=1 and confirmacion != 2){
                                        
                                        cout << "\nOpcion invalida.\n";
                                        
                                    }
                                    
                                }while(confirmacion !=1 and confirmacion != 2);
                                
                                if(confirmacion == 1){
                                    
                                    productos.erase(producto);
                                    cout << "\nEliminado exitosamente.\n";
                                    
                                }
                                
                                else{
                                    
                                    cout << "\nSe cancelo la eliminacion.\n";
                                    
                                }
                                
                            }
                            else{
                                
                                cout << "Nombre no encontrado." << endl;
                                
                            }
                            
                        }break;
                        
                        case 5:{
                            
                            if(productos.empty()) {
                                cout << "No hay productos registrados.";
                            }
                            else {
                                int i = 1;
                            
                                for(auto elemento : productos){
                                    
                                    cout << i << ".Nombre: " << elemento.first << " | Precio: " << elemento.second << endl;
                                    i++;
                                    
                                }
                            }
                            
                        }break;
                        
                        default:{
    
                            cout << "Opcion invalida.\n";
                            
                        }
                        
                        case 6:{
                            
                            double suma = 0;
                            
                            for(auto elemento : productos){
                                
                                suma = suma + elemento.second;
                                
                            }
                            
                            if(productos.empty()) {
                                cout << "No hay productos registrados.";
                            }
                            else {
                                cout << "Promedio: " << suma/productos.size();
                            }
                            
                        }break;
                        
                        case 7:{
                            
                            if(productos.empty()){
                                
                                cout << "Eesta vacio.\n";
                                
                            }
                            
                            else{
                                
                                cout << "Cantidad de productos registrados: " << productos.size() << endl;
                                
                            }
                            
                        }break;
                        
                    }
                    
                    
                }while(menuPrincipal != 0);
                
                
                
            }break;
            
            default:{
    
                cout << "Opcion invalida.\n";
                
            }
            
        }
        
    }while(opcion != 0);
    
    return 0;
}
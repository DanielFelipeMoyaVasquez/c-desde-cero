#include <iostream>
#include <fstream>
using namespace std;

// Menu principal
void menu(){
    
    cout << "\n==== MENU ====";
    
    cout << "\n\n1.Mi primer archivo";
    cout << "\n2.Registro de estudiantes";
    cout << "\n3.Sistema de inventario";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

// Menu Opcion dos
void menuRegistroEstudiantes(){
    
    cout << "\n==== MENU REGISTRO DE ESTUDIANTES ====";
    
    cout << "\n\n1.Registrar estudiante";
    cout << "\n2.Mostrar estudiantes registrados";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

// Menu Opcion tres
void menuSistemaDeInventario(){
    
    cout << "\n==== MENU SISTEMA DE INVENTARIO ====";
    
    cout << "\n\n1.Registrar producto";
    cout << "\n2.Mostrar inventario";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

// Struct opcion tres
struct Productos{
    
   string nombre;
   int codigo;
   double precio;
    
};

int main()
{
    
    int opcion;
    int i = 0;
    
    do{
        
        menu();
        
        cin >> opcion;
        cout << endl;
        
        switch(opcion){
            
            // Opcion cero salir
            case 0:{
                
                cout << "Saliendo...";
                
            }break;
            
            // Opcion uno mi primer archivo
            
            case 1:{
                
                /*Crea un programa que permita:
                1. Solicitar al usuario su nombre.
                2. Guardar el nombre en un archivo llamado usuario.txt.
                3. Cerrar el archivo.
                4. Abrir nuevamente el archivo, pero esta vez para leerlo.
                5. Mostrar en pantalla el nombre guardado.
                Condiciones:
                - Utiliza ofstream e ifstream.
                - Utiliza getline().
                - Cierra los archivos correctamente.*/
                
                string nombre;
                
                cout << "Cual es tu nombre?: ";
                
                getline(cin >> ws , nombre);
                
                ofstream archivoEntrada("usuario.txt", ios::app);
                archivoEntrada << nombre;
                archivoEntrada.close();
                
                ifstream archivoSalida("usuario.txt");
                string texto;
                getline(archivoSalida, texto);
                cout << endl << texto;
                archivoSalida.close();
                
                cout << endl;
                
            }break;
            
            // Opcion 2 Registro de estudiantes
            case 2:{
                
                /*Crea un programa que permita registrar estudiantes en un archivo llamado estudiantes.txt.

                El programa debe tener un menú:
                1. Registrar estudiante.
                2. Mostrar estudiantes registrados.
                3. Salir.
                Al registrar:
                - Solicitar nombre y edad.
                - Guardar ambos datos en el archivo.
                - Cada estudiante debe quedar en una línea diferente.
                - No debes borrar los registros anteriores.
                Al mostrar:
                - Leer el archivo.
                - Mostrar todos los estudiantes registrados.
                Condiciones:
                - Utiliza ios::app.
                - Utiliza getline().
                - Utiliza while para leer todos los registros.*/
                
                int menu;
                
                do{
                    
                    menuRegistroEstudiantes();
                    cin >> menu;
                    cout << endl;
                    
                    switch(menu){
                        
                        case 0:{
                            
                            cout << "Saliendo...\n";
                            
                        }break;
                        
                        case 1:{
                            
                            ofstream archivoEscritura("estudiantes.txt", ios::app);
                            
                            if(archivoEscritura.is_open()){
                                
                                string nombre;
                                
                                cout << "Escribe el nombre del usuario: ";
                                
                                getline(cin >> ws, nombre);
                                
                                int edad;
                                
                                do{
                                    
                                    cout << "Escribe la edad: ";
                                    cin >> edad;
                                    
                                    if(edad < 0){
                                        
                                        cout << "\nLa edad no puede ser menor a cero.\n";
                                        
                                    }
                                    
                                }while(edad < 0);
                                
                                i++;

                                archivoEscritura << i << ".Nombre: " << nombre << " | Edad: " << edad << endl;
                                
                                archivoEscritura.close();
                                
                            }
                            
                            else{
                                
                                cout << "El archivo no se pudo abrir.";
                                
                            }
                            
                            cout << endl;
                            
                        }break;
                        
                        case 2:{
                            
                            ifstream archivoLeer("estudiantes.txt");
                            
                            if(archivoLeer.is_open()){
                                
                                string texto;
                                
                                while(getline(archivoLeer, texto)){
                                    
                                    cout << texto << endl;
                                    
                                }
                                
                                archivoLeer.close();

                            }
                            
                            else{
                                
                                cout << "El archivo no se pudo abrir.\n"; 
                                
                            };
                            
                            
                        }break;
                        
                        default:{
                
                            cout << "Opcion invalida.\n";
                            
                        }
                    }
                    
                }while(menu != 0);
                
            }break;
            
            // Opcion tres Sistema de inventario
            case 3:{
                
                /*Crea un pequeño sistema de inventario que guarde productos en inventario.txt.

                Cada producto tendrá:
                - Nombre.
                - Código.
                - Precio.
                Menú:
                1. Registrar producto.
                2. Mostrar inventario.
                3. Buscar producto por código.
                4. Salir.
                Condiciones:
                - Los registros deben permanecer guardados al cerrar el programa.
                - No debes sobrescribir los registros anteriores.
                - Debes comprobar si el archivo se abrió correctamente.
                - Para buscar, tendrás que leer los registros y comparar los códigos.
                
                Recomendaciones
                - Puedes utilizar struct para organizar los datos del estudiante y del producto.
                - Puedes utilizar do while y switch para construir los menús.
                - No necesitas resolver todo de una vez: empieza por el ejercicio fácil.*/
                
                int menu;
                Productos producto;
                
                do{
                    
                    menuSistemaDeInventario();
                    cin >> menu;
                    cout << endl;
                    
                    switch(menu){
                        
                        case 0:{
                            
                            cout << "Saliendo...\n";
                            
                        }break;
                        
                        case 1:{
                            
                            ofstream archivoEscritura("inventario.txt", ios::app);
                            
                            if(archivoEscritura.is_open()){
                                
                                string nombre;
                                
                                cout << "Escribe el nombre del producto: ";
                                getline(cin >> ws, nombre);
                                
                                producto.nombre = nombre;
                                
                                int codigo;
                                
                                do{
                                    
                                    cout << "Escribe el codigo del producto: ";
                                    cin >> codigo;
                                    
                                    if(codigo < 0){
                                        
                                        cout << "\nEl codigo no puede ser negativo.\n";
                                        
                                    }
                                    else{
                                        
                                        producto.codigo = codigo;
                                        
                                    }
                                    
                                }while(codigo < 0);
                                
                                double precio;
                                
                                do{
                                    
                                    cout << "Escribe el precio del producto: ";
                                    cin >> precio;
                                    
                                    if(precio <= 0){
                                        
                                        cout << "\nEl precio tiene que ser mayor a cero.\n";
                                        
                                    }
                                    else{
                                        
                                        producto.precio = precio;
                                        
                                    }
                                    
                                }while(precio <= 0);
                                
                                archivoEscritura << "Nombre: " << producto.nombre << " | Precio: " << producto.precio << " | Codigo: " << producto.codigo << endl;
                                archivoEscritura.close();
                                cout << endl;
                                
                            }
                            
                            else{
                                
                                cout << "El archivo no se pudo abrir.\n";
                                
                            }
                            
                        }break;
                        
                        case 2:{
                            
                            ifstream archivoLeer("inventario.txt");
                            
                            if(archivoLeer.is_open()){
                                
                                string texto;
                                
                                while(getline(archivoLeer, texto)){
                                    
                                    cout << texto << endl;
                                    
                                }
                                
                                archivoLeer.close();
                                
                            }
                            
                            else{
                                
                                cout << "El archivo no se pudo abrir.\n";
                                
                            }
                            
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
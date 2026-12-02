#include <iostream>
#include <vector>
using namespace std;

void menu(){
    
    cout << "\n== MENU ==";
    
    cout << "\n\n1.Fácil: Administrador de números";
    cout << "\n2.Medio: Analizador de números";
    cout << "\n3.Difícil: Sistema de inventario";
    cout << "\n0.Salir";
    
    cout << "\n\nRespuesta: ";
    
}

int suma(vector <int> numeros){
    
    int sumaFinal = 0;
    
    for(int i = 0; i < numeros.size(); i++){
        
        sumaFinal = sumaFinal + numeros[i];
        
    }
    
    return sumaFinal;
    
}

int numeroMayor(vector <int> numeros){
    
    int mayor = numeros[0];
    
    for (int i = 0; i < numeros.size(); i ++){
        
        if(mayor < numeros[i]){
            
            mayor = numeros[i];
            
        }
        
    }
    
    return mayor;
    
}

int numeroMenor(vector <int> numeros){
    
    int menor = numeros[0];
    
    for (int i = 0; i < numeros.size(); i ++){
        
        if(menor > numeros[i]){
            
            menor = numeros[i];
            
        }
        
    }
    
    return menor;
    
}

int numerosPares(vector<int>numeros){
    
    int pares = 0;
    
    for (int i = 0; i < numeros.size(); i++){
        
        if(numeros[i] % 2 == 0){
            
            pares ++;
            
        }
        
    }
    
    return pares;
    
}

struct Producto {
    string nombre;
    double precio;
    int cantidad;
};

void menuProductos(){
    
    cout << "\n== MENU PRODUCTOS ==";
    
    cout << "\n\n1.Registrar productos";
    cout << "\n2.Mostrar todos los productos";
    cout << "\n3.Buscar producto por su nombre";
    cout << "\n4.Valor total del inventario";
    cout << "\n5.Mostrar el producto con el precio mas alto";
    cout << "\n6.Modificar la cantidad de un producto";
    cout << "\n7.Eliminar un producto";
    cout << "\n8.Mostrar cuantos productos estan registrados";
    cout << "\n0.Salir";
    
    cout <<"\n\nRespuesta: ";
    
    
}

int main()
{
    int opcion;
    
    do{
        
        menu();
        cin >> opcion;
        cout << endl;
        
        // Opciones del menu
        switch(opcion){
            
            // Opcion 0
            case 0:{
                
                cout << "Saliendo...";
                
            }break;  
            
            // Opcion 1
            case 1:{
                
                /*Objetivo: practicar los métodos básicos de vector.

                Crea un programa que:
                1. Declare un vector<int> llamado numeros.
                2. Solicite al usuario cinco números y los agregue utilizando push_back().
                3. Muestre todos los números utilizando un ciclo for.
                4. Muestre cuántos elementos tiene con size().
                5. Compruebe si el vector está vacío utilizando empty().
                6. Elimine el último elemento con pop_back().
                7. Muestre nuevamente el vector actualizado.
                Restricciones:
                - No puedes utilizar arrays tradicionales.
                - Debes utilizar los métodos estudiados.
                - Puedes organizar el programa con funciones si lo deseas.*/
                
                vector <int> numeros;
                
                for(int i = 0; i < 5; i++){
                    
                    int numero;
                    
                    cout << "Escribe el numero " << i+1 << " : ";
                    cin >> numero;
                    
                    numeros.push_back(numero);
                    
                }
                
                cout << "\nNumeros: ";
                
                for(int i = 0; i < numeros.size(); i++){
                    
                    cout << numeros[i] << " ";
                    
                }
                
                cout << "\nCantidad de numeros: " << numeros.size();
                
                cout << "\nEstado: ";
                
                if(numeros.empty()){
                    
                    cout << " El vector esta vacio";
                    
                }
                else{
                    
                    cout << " El vector no esta vacio";
                    
                }
                
                numeros.pop_back();
                
                cout << "\nNumeros actualizados: ";
                
                for(int i = 0; i < numeros.size(); i++){
                    
                    cout << numeros[i] << " ";
                    
                }
                
                cout << endl;
                
            }break;
            
            // Opcion 2
            
            case 2:{
                
                /*Crea un programa que:
                1. Pregunte cuántos números desea registrar el usuario.
                2. Guarde esos números en un vector<int>.
                3. Calcule y muestre:
                   - La suma.
                   - El promedio.
                   - El número mayor.
                   - El número menor.
                   - La cantidad de números pares.
                   - La cantidad de números impares.
                4. Muestre el tamaño del vector.
                Restricciones:
                - No utilizar arrays tradicionales.
                - Validar que la cantidad de números sea mayor que cero.
                - Utilizar ciclos y métodos de vector.*/
                
                int cantidad;
                vector <int> numeros;
                
                do{
                    
                    cout << "Cuantos numeros deseas registrar?: ";
                    cin >> cantidad;
                    cout << endl;
                    
                    if(cantidad <= 0){
                        
                        cout << "El numero tiene que ser mayor a 0" << endl;
                        
                    }
                    
                }while(cantidad <= 0);
                
                for(int i = 0; i < cantidad;  i++){
                    
                    int numero;
                    
                    cout << "Escribe el numero " << i+1 << " : ";
                    cin >> numero;
                    
                    numeros.push_back(numero);
                    
                }
                
                cout << "\nSuma: " << suma(numeros);
                cout << "\nPromedio: " << suma(numeros)/cantidad;
                cout << "\nNumero Mayor: " << numeroMayor(numeros);
                cout << "\nNumero Menor: " << numeroMenor(numeros);
                cout << "\nNumeros Pares: " << numerosPares(numeros);
                cout << "\nNumeros Impares: " << cantidad - numerosPares(numeros);
                cout << "\nTamaño del vector: " << numeros.size();
                cout << endl;
                
            }break;
            
            // Opcion 3
            case 3:{
                
                /*Construye un pequeño sistema de inventario utilizando struct y vector.

                Cada producto tendrá:
                struct Producto {
                    string nombre;
                    double precio;
                    int cantidad;
                };
                
                
                Tu programa debe permitir:
                1. Registrar productos.
                2. Mostrar todos los productos.
                3. Buscar un producto por su nombre.
                4. Calcular el valor total del inventario (precio * cantidad).
                5. Mostrar el producto con el precio más alto.
                6. Modificar la cantidad de un producto.
                7. Eliminar un producto utilizando erase().
                8. Mostrar cuántos productos están registrados.
                Restricciones:
                - Utilizar vector<Producto>.
                - Utilizar funciones.
                - Implementar un menú con switch y do while.
                - Validar las opciones del menú y las búsquedas.*/
                
                int menu;
                vector<Producto>productos;
                int cantidad;
                
                do{
                    
                    menuProductos();
                    cin >> menu;
                    cout << endl;
                    
                    switch(menu){
                        
                        case 0:{
                            
                            cout << "Saliendo...";
                            cout << endl;
                            
                        }break;
                        
                        case 1:{
                            
                            
                            do{
                                
                                cout << "Cuantos productos quieres registrar?: ";
                                cin >> cantidad;
                                
                                if(cantidad <= 0){
                                    
                                    cout << "\nEl numero tiene que ser mayor a cero.\n";
                                    
                                }
                                
                            }while(cantidad <= 0);
                            
                            cout << endl;
                            
                            for(int i = 0; i < cantidad; i++){
                                
                                string nombre;
                                bool nombreRepetido = false;
                                
                                do{
                                    
                                    nombreRepetido = false;
                                    
                                    cout << "Escribe el nombre del producto " << i+1 << " : ";
                                    cin >> ws;
                                    getline(cin, nombre);
                                    
                                    for(int j = 0; j < productos.size(); j++){
                                        
                                        if(nombre == productos[j].nombre){
                                            
                                            cout << "\nEl nombre ya esta en uso, usa otro.\n\n";
                                            
                                            nombreRepetido = true;
                                            
                                        }
                                    
                                        
                                    }
                                    
                                }while(nombreRepetido);
                                
                                
                                double precio;
                                do{
                                    
                                    cout << "Escribe el precio del producto " << i+1 << " : ";
                                    cin >> precio;
                                    
                                    if(precio <= 0){
                                        
                                        cout << "\nEl precio tiene que ser mayor a cero.\n";
                                        
                                    }
                                    
                                }while(precio <=0);
                                
                                int unidades;
                                do{
                                    
                                    cout << "Escribe la cantidad del producto " << i+1 << " : ";
                                    cin >> unidades;
                                    
                                    if(unidades < 0){
                                        
                                        cout << "\nla cantidad no puede ser negativa.\n";
                                        
                                    }
                                    
                                }while(unidades < 0);
                                
                                productos.push_back({nombre, precio, unidades});
                                
                                cout << endl;
                                
                            }
                            
                        }break;
                        
                        case 2:{
                            
                            if(productos.empty()){
                                
                                cout << "No hay productos registrados.";
                                cout << endl;
                                
                            }
                            else{
                                
                                for(int i = 0; i < productos.size(); i++){
                                
                                    cout <<  i+1 << ". Nombre: " << productos[i].nombre << " | Precio: " << productos[i].precio << " | Cantidad: " << productos[i].cantidad;
                                    cout << endl;
                                    
                                }
                            }
                            
                        }break;
                        
                        case 3:{
                            
                            string buscarNombre;
                            bool encontrado = false;
                            
                            cout << "Escribe el nombre del producto que deseas buscar: ";
                            cin >> ws;
                            getline(cin, buscarNombre);
                            
                            for(int i = 0; i < productos.size(); i ++){
                                
                                if(buscarNombre == productos[i].nombre){
                                    
                                    cout << "\nNombre: " << productos[i].nombre << " | Precio: " << productos[i].precio << " | Cantidad: " << productos[i].cantidad;
                                    cout << endl;
                                    
                                    encontrado = true;
                                    
                                }
                                
                            }
                            
                            if(!encontrado){
                                
                                cout << "\nNo se ha encontrado al producto.\n";
                                
                            }
                            
                            
                        }break;
                        
                        case 4:{
                            
                            double valorProductos = 0;
                            
                            for(int i = 0; i < productos.size(); i++){
                                
                                valorProductos = valorProductos + (productos[i].precio * productos[i].cantidad);
                                
                            }
                            
                            cout << "El valor total del inventario es de : " << valorProductos;
                            
                        }break;
                        
                        case 5:{
                            
                            if(productos.empty()){
                                
                                cout << "No hay productos registrados.";
                                cout << endl;
                                
                            }
                            else{
                                
                                double mayor = productos[0].precio;
                                int mayorIndice = 0;
    
                                for (int i = 0; i < productos.size(); i ++){
                                    
                                    if(mayor < productos[i].precio){
                                        
                                        mayor = productos[i].precio;
                                        mayorIndice = i;
                                    }
                                    
                                }
                                
                                cout << "El producto con mayor valor es: " << productos[mayorIndice].nombre << " | Precio: " << productos[mayorIndice].precio;
                                cout << endl;
                            }
                            
                        }break;
                        
                        case 6:{
                            
                            string buscarNombre;
                            bool encontrado = false;
                            int indice;
                            int nuevaCantidad;
                            
                            cout << "Escribe el nombre del producto cambiar la cantidad: ";
                            cin >> ws;
                            getline(cin, buscarNombre);
                            
                            for(int i = 0; i < productos.size(); i ++){
                                
                                if(buscarNombre == productos[i].nombre){
                                    
                                    indice = i;
                                    
                                    encontrado = true;
                                    
                                }
                                
                            }
                            
                            if(!encontrado){
                                
                                cout << "\nNo se ha encontrado al producto.\n";
                                
                            }
                            
                            else{
                                
                                do{
                                    
                                    cout << "\nCual es la nuve cantidad?: ";
                                    cin >> nuevaCantidad;
                                    
                                    if(nuevaCantidad < 0){
                                        
                                        cout << "\nla cantidad no puede ser negativa.\n";
                                        
                                    }
                                    
                                }while(nuevaCantidad < 0);
                                
                                productos[indice].cantidad = nuevaCantidad;
                                cout << endl;
                                
                            }
                            
                        }break;
                        
                        case 7:{
                            
                            string buscarNombre;
                            bool encontrado = false;
                            int indice;
                            int eliminar;
                            
                            cout << "Escribe el nombre del producto que deseas elimiar: ";
                            cin >> buscarNombre;
                            
                            for(int i = 0; i < productos.size(); i ++){
                                
                                if(buscarNombre == productos[i].nombre){
                                    
                                    indice = i;
                                    
                                    encontrado = true;
                                    
                                }
                                
                            }
                            
                            if(!encontrado){
                                
                                cout << "\nNo se ha encontrado al producto.\n";
                                
                            }
                            
                            else{
                                
                                do{
                                    
                                    cout << "\nEstas seguro que deseas eliminar a " << productos[indice].nombre << "?";
                                    cout << "\n1.Si \n2.No \n\nRespuesta: ";
                                    cin >> eliminar;
                                    
                                    if(eliminar != 1 and eliminar != 2){
                                        
                                        cout << "\nOpcion invalida.\n";
                                        
                                    }
                                    
                                }while(eliminar != 1 and eliminar != 2);
                                
                                if(eliminar == 1){
                                    
                                    productos.erase(productos.begin() + indice);
                                    
                                    cout << "\nEliminacion exitosa.\n";
                                }
                                
                                else{
                                    
                                    cout << "\nEliminacion cancelada.\n";
                                    
                                }
                                
                            }
                            
                        }break;
                        
                        case 8:{
                            
                            cout << "Cantidad de productos registrados: " << productos.size() << endl;
                            
                        }break;
                        
                        default:{
                            
                            cout << "Opcion invalida." << endl;
                            
                        }
                    }
                    
                }while(menu != 0);
                
                
                
            }break;
            
            default:{
                
                cout << "Opcion invalida.";
                cout << endl;
            }
            
        }
        
    }while(opcion != 0);

    return 0;
}
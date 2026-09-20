#include <iostream>
#include <string>

using namespace std;

// CLASE FECHA

class Fecha
{
private:
    int dia;
    int mes;
    int anio;

public:

    // el constructor
    Fecha()
    {
        dia = 0;
        mes = 0;
        anio = 0;
    }

    // SETTERS

    void setDia(int d)
    {
        dia = d;
    }

    void setMes(int m)
    {
        mes = m;
    }

    void setAnio(int a)
    {
        anio = a;
    }

    // GETTERS

    int getDia()
    {
        return dia;
    }

    int getMes()
    {
        return mes;
    }

    int getAnio()
    {
        return anio;
    }

    // MOSTRAR FECHA

    void Imprimir()
    {
        cout << dia << "/" << mes << "/" << anio;
    }
};

// CLASE CONTACTO

class Contacto
{
private:

    // Array para guardar hasta 3 numeros
    string numeros[3];

    string nombre;
    string correoElectronico;
    string direccion;

    bool estaBloqueado;
    bool eliminado;

    // Objeto de la clase Fecha
    Fecha fechaNacimiento;

public:

    // el constructor
    Contacto()
    {
        nombre = "";
        correoElectronico = "";
        direccion = "";

        estaBloqueado = false;
        eliminado = true;

        for (int i = 0; i < 3; i++)
        {
            numeros[i] = "";
        }
    }

    // GETTERS

    string getNombre()
    {
        return nombre;
    }

    string getCorreo()
    {
        return correoElectronico;
    }

    string getDireccion()
    {
        return direccion;
    }

    string getNumero(int posicion)
    {
        return numeros[posicion];
    }

    bool getBloqueado()
    {
        return estaBloqueado;
    }

    bool getEliminado()
    {
        return eliminado;
    }

    Fecha getFechaNacimiento()
    {
        return fechaNacimiento;
    }

    // SETTERS

    void setNombre(string n)
    {
        nombre = n;
    }

    void setCorreo(string c)
    {
        correoElectronico = c;
    }

    void setDireccion(string d)
    {
        direccion = d;
    }

    void setNumero(int posicion, string numero)
    {
        numeros[posicion] = numero;
    }

    void setFechaNacimiento(Fecha fecha)
    {
        fechaNacimiento = fecha;
    }

    // REGISTRAR

    void Registrar()
    {
        eliminado = false;
        estaBloqueado = false;

        cout << endl;
        cout << "Contacto registrado correctamente." << endl;
    }

    // ELIMINAR

    void Eliminar()
    {
        eliminado = true;

        cout << "Contacto eliminado correctamente." << endl;
    }

    // BLOQUEAR

    void Bloquear()
    {
        estaBloqueado = true;

        cout << "Contacto bloqueado correctamente." << endl;
    }

    // DESBLOQUEAR
  
    void Desbloquear()
    {
        estaBloqueado = false;

        cout << "Contacto desbloqueado correctamente." << endl;
    }

    // MOSTRAR

    void Mostrar()
    {
        cout << endl;
        cout << "====================================" << endl;

        cout << "Nombre: " << nombre << endl;

        cout << "Numeros:" << endl;

        for (int i = 0; i < 3; i++)
        {
            if (numeros[i] != "")
            {
                cout << "  " << numeros[i] << endl;
            }
        }

        cout << "Correo electronico: "
             << correoElectronico << endl;

        cout << "Direccion: "
             << direccion << endl;

        cout << "Fecha de nacimiento: ";

        fechaNacimiento.Imprimir();

        cout << endl;

        if (estaBloqueado == true)
        {
            cout << "Estado: BLOQUEADO" << endl;
        }
        else
        {
            cout << "Estado: ACTIVO" << endl;
        }

        cout << "====================================" << endl;
    }

    // BUSCAR

    bool Buscar(string texto)
    {
        if (nombre == texto)
        {
            return true;
        }

        return false;
    }

    // LISTAR

    void Listar()
    {
        if (eliminado == false)
        {
            cout << "- " << nombre << endl;
        }
    }
};

// PROGRAMA PRINCIPAL

int main()
{
    // Array de objetos
    Contacto contactos[100];

    int opcion;
    int cantidad = 0;

    // MENU PRINCIPAL

    do
    {
        cout << endl;
        cout << "====================================" << endl;
        cout << "          AGENDA DE CONTACTOS       " << endl;
        cout << "====================================" << endl;

        cout << "1) Registrar nuevo contacto" << endl;
        cout << "2) Editar contacto" << endl;
        cout << "3) Listar contactos" << endl;
        cout << "4) Eliminar contacto" << endl;
        cout << "5) Bloquear contacto" << endl;
        cout << "6) Buscar contacto" << endl;
        cout << "7) Cumpleanos de hoy" << endl;
        cout << "8) Salir" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;


        switch (opcion)
        {

        // 1. REGISTRAR CONTACTO

        case 1:
        {
            if (cantidad >= 100)
            {
                cout << "La agenda esta llena." << endl;
                break;
            }

            string dato;

            Fecha fecha;

            cout << endl;
            cout << "====================================" << endl;
            cout << "        REGISTRAR CONTACTO          " << endl;
            cout << "====================================" << endl;


            // Limpiar el ENTER anterior
            cin.ignore();

            cout << "Nombre: ";
            getline(cin, dato);

            contactos[cantidad].setNombre(dato);


            cout << "Correo electronico: ";
            getline(cin, dato);

            contactos[cantidad].setCorreo(dato);


            cout << "Direccion: ";
            getline(cin, dato);

            contactos[cantidad].setDireccion(dato);

            // NUMEROS TELEFONICOS

            cout << endl;
            cout << "Numeros telefonicos" << endl;
            cout << "Formato: +51 999 999 999" << endl;


            cout << "Numero 1: ";
            getline(cin, dato);

            contactos[cantidad].setNumero(0, dato);


            cout << "Numero 2 (0 para no agregar): ";
            getline(cin, dato);

            if (dato != "0")
            {
                contactos[cantidad].setNumero(1, dato);
            }


            cout << "Numero 3 (0 para no agregar): ";
            getline(cin, dato);

            if (dato != "0")
            {
                contactos[cantidad].setNumero(2, dato);
            }

            // FECHA DE NACIMIENTO

            int dia;
            int mes;
            int anio;

            cout << endl;
            cout << "Fecha de nacimiento" << endl;

            cout << "Dia: ";
            cin >> dia;

            cout << "Mes: ";
            cin >> mes;

            cout << "Anio: ";
            cin >> anio;


            fecha.setDia(dia);
            fecha.setMes(mes);
            fecha.setAnio(anio);


            contactos[cantidad].setFechaNacimiento(fecha);


            // Registrar contacto
            contactos[cantidad].Registrar();


            // Aumentamos la cantidad
            cantidad++;

            break;
        }

        // 2. EDITAR CONTACTO

        case 2:
        {
            string nombre;

            bool encontrado = false;

            cout << endl;
            cout << "EDITAR CONTACTO" << endl;

            cin.ignore();

            cout << "Ingrese el nombre del contacto: ";
            getline(cin, nombre);


            for (int i = 0; i < cantidad; i++)
            {
                if (contactos[i].getEliminado() == false &&
                    contactos[i].Buscar(nombre) == true)
                {
                    string nuevoNombre;
                    string nuevoCorreo;
                    string nuevaDireccion;

                    cout << endl;
                    cout << "Contacto encontrado." << endl;


                    cout << "Nuevo nombre: ";
                    getline(cin, nuevoNombre);

                    contactos[i].setNombre(nuevoNombre);


                    cout << "Nuevo correo: ";
                    getline(cin, nuevoCorreo);

                    contactos[i].setCorreo(nuevoCorreo);


                    cout << "Nueva direccion: ";
                    getline(cin, nuevaDireccion);

                    contactos[i].setDireccion(nuevaDireccion);


                    cout << endl;
                    cout << "Contacto editado correctamente." << endl;

                    encontrado = true;

                    break;
                }
            }


            if (encontrado == false)
            {
                cout << "Contacto no encontrado." << endl;
            }

            break;
        }

        // 3. LISTAR CONTACTOS

        case 3:
        {
            cout << endl;
            cout << "====================================" << endl;
            cout << "          LISTA DE CONTACTOS        " << endl;
            cout << "====================================" << endl;

            bool hayContactos = false;


            for (int i = 0; i < cantidad; i++)
            {
                if (contactos[i].getEliminado() == false)
                {
                    contactos[i].Mostrar();

                    hayContactos = true;
                }
            }


            if (hayContactos == false)
            {
                cout << "No hay contactos registrados." << endl;
            }

            break;
        }

        // 4. ELIMINAR CONTACTO

        case 4:
        {
            string nombre;

            bool encontrado = false;

            cout << endl;
            cout << "ELIMINAR CONTACTO" << endl;

            cin.ignore();

            cout << "Nombre del contacto: ";
            getline(cin, nombre);


            for (int i = 0; i < cantidad; i++)
            {
                if (contactos[i].getEliminado() == false &&
                    contactos[i].Buscar(nombre) == true)
                {
                    contactos[i].Eliminar();

                    encontrado = true;

                    break;
                }
            }


            if (encontrado == false)
            {
                cout << "Contacto no encontrado." << endl;
            }

            break;
        }

        // 5. BLOQUEAR CONTACTO

        case 5:
        {
            string nombre;

            bool encontrado = false;

            cout << endl;
            cout << "BLOQUEAR CONTACTO" << endl;

            cin.ignore();

            cout << "Nombre del contacto: ";
            getline(cin, nombre);


            for (int i = 0; i < cantidad; i++)
            {
                if (contactos[i].getEliminado() == false &&
                    contactos[i].Buscar(nombre) == true)
                {
                    contactos[i].Bloquear();

                    encontrado = true;

                    break;
                }
            }


            if (encontrado == false)
            {
                cout << "Contacto no encontrado." << endl;
            }

            break;
        }

        // 6. BUSCAR CONTACTO

        case 6:
        {
            string nombre;

            bool encontrado = false;

            cout << endl;
            cout << "BUSCAR CONTACTO" << endl;

            cin.ignore();

            cout << "Ingrese el nombre: ";
            getline(cin, nombre);


            for (int i = 0; i < cantidad; i++)
            {
                if (contactos[i].getEliminado() == false &&
                    contactos[i].Buscar(nombre) == true)
                {
                    contactos[i].Mostrar();

                    encontrado = true;

                    break;
                }
            }


            if (encontrado == false)
            {
                cout << "Contacto no encontrado." << endl;
            }

            break;
        }

        // 7. CUMPLEAÑOS DE HOY

        case 7:
        {
            int dia;
            int mes;

            bool encontrado = false;

            cout << endl;
            cout << "====================================" << endl;
            cout << "         CUMPLEANOS DE HOY          " << endl;
            cout << "====================================" << endl;


            cout << "Ingrese el dia de hoy: ";
            cin >> dia;

            cout << "Ingrese el mes actual: ";
            cin >> mes;


            for (int i = 0; i < cantidad; i++)
            {
                Fecha fecha;

                fecha = contactos[i].getFechaNacimiento();


                if (contactos[i].getEliminado() == false &&
                    fecha.getDia() == dia &&
                    fecha.getMes() == mes)
                {
                    cout << "- "
                         << contactos[i].getNombre()
                         << endl;

                    encontrado = true;
                }
            }


            if (encontrado == false)
            {
                cout << "No hay cumpleanos hoy." << endl;
            }

            break;
        }

        // 8. SALIR

        case 8:
        {
            cout << endl;
            cout << "Saliendo de la agenda..." << endl;

            break;
        }

        // OPCION INCORRECTA

        default:
        {
            cout << endl;
            cout << "Opcion incorrecta." << endl;

            break;
        }

        }

    } while (opcion != 8);


    return 0;
}
#include<iostream>
#include <vector>
#include <Windows.h>
#include"Usuario.h"
#include"Menu.h"
#include"AdministradorDeSesion.h"
#include "Admin.h"
#include "Cliente.h"


using namespace std;

class SistemaPrincipal
{
public:
	SistemaPrincipal()
	{
		mostrarMenuInicial();
	}

private:
	void mostrarMenuInicial()
	{
		int opcion;
		cout << "---------¿Que eres?---------\n";
		cout << "1 - Admin\n";
		cout << "2 - Cliente\n";
		cout << "3 - Salir\n";
		cin >> opcion;
		system("cls");
		switch (opcion)
		{
		case 1: 
			MenuAdmin();
			break;
		case 2:
			MenuCliente();
			break;
		default:
			break;
		}
	}
	void MenuAdmin() 
	{
		Admin admin;
		int opcion;
		string nombre, correo, password;
		cout << "1 - Registrar Usuario"<<endl;
		cout << "2 - Iniciar Sesion" << endl;
		cout << "3 - Salir" << endl;
		cin >> opcion;
		system("cls");
		switch (opcion) 
		{
		case 1:
			cout << "Introduce el nombre, correo, password del usuario" << endl;
			cin >> nombre;
			cin >> correo;
			cin >> password;
			if (admin.RegistrarUsuario(nombre, correo, password)) {
				system("cls");
				Menu menu;
				menu.MostrarMenu();
			}
			else
				cout << "No se pudo registrar al usuario" << endl;
			break;
		case 2:
			if (admin.IniciarSesion())
			{
				system("cls");
				Menu menu;
				menu.MostrarMenu();
			}
			else 
				cout << "Error al iniciar sesion" << endl;
				break;
		default:
			break;

			
		}
		


	}
	void MenuCliente()
	{
		Cliente cliente;
		cout << "1- Iniciar Sesion\n";
		if (cliente.IniciarSesion())
		{
			Menu menu;
			menu.MostrarMenu();
		}
		else
			cout << "Error al iniciar sesion" << endl;
	}
};
int main() {
	SistemaPrincipal ();
}
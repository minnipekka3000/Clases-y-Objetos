#pragma once
#include "Usuario.h"
#include "AdministradorDeSesion.h"
class Admin :
	protected Usuario
{
private:
	int permisos;
public: 
	Admin() : Usuario() {
		permisos = 1;
	}
	Admin(int id, string nombre, string correo, string password)
		: Usuario(id, nombre, correo, password)
	{
		permisos = 1;
	}
	int getPermisos() const { return permisos; }
	int RegistrarUsuario(string nombre, string correo, string password) {
		return Usuario::RegistrarUsuario(nombre, correo, password);
	}
	int IniciarSesion() {
		return Usuario::IniciarSesion();
	}
};
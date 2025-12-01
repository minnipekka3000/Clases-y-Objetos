#pragma once
#include"Usuario.h"
#include"AdministradorDeSesion.h"
class Cliente: 
	protected Usuario
	
{
private:
	//atributos
	int permisos;
public:
	//constructor parametrizado
	Cliente()
	{
		permisos = 2;
	}
	int getPermisos() const { return permisos; };
	int IniciarSesion() {
		return Usuario::IniciarSesion();
	}

};
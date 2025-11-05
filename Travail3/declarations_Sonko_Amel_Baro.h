//********************************************************************
// FICHIER:		declarations_Sonko_Amel_Baro.h
// DESCRIPTION:	Déclarations globales personnalisées
// AUTEUR/AUTEURE:		*** Sonko_Amel_Baro ***
//********************************************************************

#ifndef DECLARATIONS_Sonko_Amel_Baro_H
#define DECLARATIONS_Sonko_Amel_Baro_H

//=========================================================================
// Directives des bibliothèques utilisées
//=========================================================================
#define _CRT_SECURE_NO_WARNINGS		// Pour éviter l'erreur C4996 'strcpy','_itoa'

#include <iomanip>		// Pour utiliser setw et setprecision
#include <iostream>	// Pour utiliser cin et cout


using namespace std;

#include "portUSBmicro.h"	// Déclarer constantes et fonctions
#include "delai.h"			// Déclarer constantes et fonctions

//=========================================================================
// NE JAMAIS déclarer de variables ICI.  
// TOUJOURS déclarer les variables à l'intérieur
//         des fonctions personnalisées ou de la fonction principale
//=========================================================================
// Déclaration globale des CONSTANTES
//=========================================================================

const unsigned short periode_vlent = 2500;	// 2500ms  *** À MODIFIER, s'il y a lieu ****
const unsigned short  demiperiode_vlent = 1250;
const unsigned short periode_vrapide = 500;
const unsigned short demiperiode_vrapide = 250;
// *** À COMPLÉTER, s'il y a lieu ****

//=========================================================================
// Déclaration globale des TYPES DE DONNÉES (struct, union)
//=========================================================================

struct typeChampsBits {

	unsigned char portB_0_1 : 2;
	unsigned char portB_2_3 : 2;
	unsigned char portB_4 : 1;
	unsigned char portB_5 : 1;
	unsigned char portB_6_7 : 2;
};




	


//uni typeEntierOuChampsBits
//{
	//unsigned char	  entier8bits; 	// entier non signé de 8 bits
	// *** À COMPLÉTER ****

//};	// NE PAS oublier ce point-virgule

//=========================================================================
// Déclaration globale des PROTOTYPES de fonction personnalisée
//=========================================================================

	// *** À COMPLÉTER, s'il y a lieu ****

#endif

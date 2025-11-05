//=====================================================================
// FICHIER: delai.cpp
// AUTEURE: Nicole Robert
//
// BUT:     Définir des fonctions personnalisées pour les attentes
//
// REMARQUE: cours GEN3307, automne 2009
//=====================================================================
#include <atlbase.h>	// HANDLE
#include <windows.h>	// sleep
#include <ctime>		// clock
#include <iostream>
using namespace std;

#include "delai.h"			// Déclarer constantes et fonctions

//=========================================================
// Déclarer les variable globales statiques
// accessibles par les fonctions de ce fichier source seulement
//=========================================================
//static double tmpi =0.0031;	// valeur par défaut avec Pentium4 2.4GHz
static double tmpi = 2.35e-6;	// valeur par défaut avec Intel Core2 Duo 3.0GHz
static double nbIterationsParMilliseconde = 1000 / tmpi;

//=========================================================
// FONCTION: calculerTempsMoyenParIterationEnMillisecondes
// PARAMETRE:
//   aucune
// VALEUR DE RETOUR:
//   
//=========================================================
void calculerTempsMoyenParIterationEnMillisecondes(void)
{
	// source:	http://www.lri.fr/~aze/page_c/aide_c/clock.html

	clock_t tempsDepart, tempsFin;
	long i, nbIterations;
	double nbTicTacsParSeconde = CLOCKS_PER_SEC;	// fréquence du processeur

	cout << "nbTicTacsParSeconde: " << nbTicTacsParSeconde << endl;

	nbIterations = (long)1e8;	// Utilisez un grand nombre e.g. 100 millions

	tempsDepart = clock();	// Conserver le temps de départ
	for (i = nbIterations; i > 0; i--)
		/* rien */;
	tempsFin = clock();		// Conserver le temps de fin

	// Calculer le temps moyen par iteration, en millisecondes
	tmpi = ((tempsFin - tempsDepart) / nbTicTacsParSeconde) / nbIterations * 1000;

	// Afficher le temps moyen par iteration, en millisecondes
	cout << "temps moyen par iteration, en millisecondes: "
		<< tmpi << endl;

	// Calculer les facteurs utiles aux fonctions d'attente
	nbIterationsParMilliseconde = 1 / tmpi;
	cout << "nbIterationsParMilliseconde: "
		<< nbIterationsParMilliseconde
		<< endl;
}

//=========================================================
// FONCTION: 
// PARAMETRE:
//   Quantité de millisecondes
// VALEUR DE RETOUR:
//   
//=========================================================
void attendre1ms(int nbMillisecondes)
{
	unsigned long int i;	// valeur maximale = 4 294 967 295

	for (i = (unsigned long)(nbMillisecondes * nbIterationsParMilliseconde); i > 0; i--)
		/* rien */;
}

//===================================================
// En C, il n'existe pas de fonction qui retourne
// l'heure courante précise à la milliseconde.
// On doit se contenter de clock()
// ou utiliser une fonction du système d'exploitation
void testergettimeofdat(void)
{
	//#include "windows.h"
	// http://msdn2.microsoft.com/en-us/library/system.runtime.interopservices.comtypes.filetime.aspx
	FILETIME ft;

	// FILETIME units are 100s of nanoseconds.
	const long TICKS_PER_SECOND = (long)1e7;  // 10000000;
	long lo_time, hi_time;
	long seconds, hours;

	// Represents the number of 100-nanosecond intervals since January 1, 1601.
	GetSystemTimeAsFileTime(&ft);

	// en C, dwHighDateTime est un «int»
	// en C, dwLowDateTime  est un «int»
	cout << ft.dwHighDateTime << endl;
	cout << ft.dwLowDateTime << endl;

	// Get the low order data.
	if (ft.dwLowDateTime < 0)
		lo_time = (unsigned long)pow(2.0, 31) + (ft.dwLowDateTime & 0x7FFFFFFF);
	else
		lo_time = ft.dwLowDateTime;

	// Get the high order data.
	if (ft.dwHighDateTime < 0)
		hi_time = (unsigned long)pow(2.0, 31) + (ft.dwHighDateTime & 0x7FFFFFFF);
	else
		hi_time = ft.dwHighDateTime;

	// Combine them and turn the result into hours.
	seconds = (lo_time + (long)pow(2.0, 32) * hi_time) / TICKS_PER_SECOND;
	hours = long(seconds / 3600);
	seconds = seconds - (hours * 3600);
}

//=========================================================
// FONCTION: 
// PARAMETRE:
// VALEUR DE RETOUR:
// REMARQUE:  ça fonctionne!
//=========================================================
void testerGetSystemTime(void)
{
	//Retrieves the current system date and time, including millisecond
	//The system time is expressed in Coordinated Universal Time (UTC).

	SYSTEMTIME maintenant;

	GetSystemTime(&maintenant);
	cout << maintenant.wHour << ":"
		<< maintenant.wMinute << ":"
		<< maintenant.wSecond << "."
		<< maintenant.wMilliseconds
		<< endl;
}


// http://www.cplusplus.com/reference/clibrary/ctime/clock.html
/* clock example: countdown */
#include <stdio.h>
#include <time.h>

void wait(int seconds)
{
	clock_t endwait;

	endwait = clock() + seconds * CLOCKS_PER_SEC;
	while (clock() < endwait) {}
}



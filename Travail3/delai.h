//=====================================================================
// FICHIER: delai.h
// AUTEURE: Nicole Robert
//
// BUT:     Déclarer les constantes et fonctions 
//          utiles pour exploiter les attentes
//
// REMARQUE: cours GEN3307, automne 2006
//=====================================================================

#ifndef DELAI_H
#define DELAI_H
//#include <atlbase.h>	// HANDLE
#include <windows.h>	// sleep, GetSystemTime
#include <ctime>		// clock
#include <cmath>		//

//=========================================================
// Déclarer les prototypes de fonction
//=========================================================
void calculerTempsMoyenParIterationEnMillisecondes(void);
void attendre1ms(int nbMillisecondes);

void testergettimeofdat(void);
void testerGetSystemTime(void);

#endif

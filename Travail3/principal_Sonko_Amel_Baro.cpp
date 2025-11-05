//=========================================================================
// FICHIER:		principal_Sonko_Amel_Baro.cpp
// BUT DU PROGRAMME:	*** à compléter ***
// AUTEUR/AUTEURE:		*** votre nom ***
//=========================================================================

// *** À ADAPTER avec le nom du fichier *.h contenant vos déclarations globales du programme
#include "declarations_Sonko_Amel_Baro.h"		// Déclarations globales personnalisées

//=====================================================================
// Fonction principale
//=====================================================================
int main(void)
{

	

	
	//=================================================================
	// Déclaration des variables locales
	//=================================================================
	unsigned char  valeursA_voyants;				// *** DÉCLARATION À MODIFIER, s'il y a lieu ****
	unsigned char bouton_rotatif = 0;

	typeEntierOuChampsBits valeursB_commutateurs;
	
	// *** DÉCLARATION À MODIFIER, s'il y a lieu ****
	 
	//=================================================================
	// Configurer la communication avec le port USB
	// afin que portA = sortie des commandes; portB = entrée des capteurs
	//=================================================================
	configurerUSBm();

	//=================================================================
	// Initialiser les variables à leur valeur de départ
	//=================================================================

	valeursA_voyants = 0b01011010;		// *** À MODIFIER, s'il y a lieu ****

	// *** À COMPLÉTER, s'il y a lieu ****

//=================================================================
// Recommencer aussi souvent que nécessaire
//=================================================================

	unsigned char temperaturefour1 = valeursB_commutateurs.portB_0_1 & 0b00000011;        // bit 0 et 1
	unsigned char temperaturefour2 = (valeursB_commutateurs.portB_2_3 >> 2) & 0b00000011; // bit 2 et 3
	
	unsigned char boutonMarche = (valeursB_commutateurs.portB_4 >> 4) & 0b00000001;     // bit 4
	unsigned char boutonAverti = (valeursB_commutateurs.portB_5 >> 5) & 0b0000001;      // bit 5
	unsigned char bouton_rotatif = (valeursB_commutateurs.portB_6_7 >> 6) & 0b00000011;   // bit 6 et 7
	unsigned char reglage_temperature = 0b11;

	do
	{
		//=============================================================
		// Lire un octet de données, à l'aide de USBm_ReadB
		//=============================================================
		USBm_ReadB(U401_MODULE_0, &valeursB_commutateurs.typeChampsBits);  // *** À MODIFIER, s'il y a lieu ****

		

		valeursA_voyants = 0b01011010;

		/// reglage_temperature = demanderconsigne();

		if (boutonMarche) {

			switch (bouton_rotatif) {


			case 0:
				break;

			case 1:
				if (temperaturefour1 > 0)
					valeursA_voyants = 0b00000001;   // voyant lent
				else
					if(boutonAverti)
						valeursA_voyants =0b00000011;    // voyant rapide
					else valeursA_voyants = 0b00000001;    // voyant rapide

				break;
			case 2:
				if (temperaturefour2 > 0)
					valeursA_voyants = 0b00000100;
				else
					valeursA_voyants = 0b00001000;
				break;
			case 3:
				if (temperaturefour1 > 0)
					valeursA_voyants = 0b00000001;
				else
					valeursA_voyants = 0b00001010;
				if (temperaturefour2 > 0)
					valeursA_voyants = 0b00000100;
				else
					valeursA_voyants = 0b00001000;
				break;

			}
		}
		//=============================================================
		// Afficher l'état des commutateurs
		//=============================================================


					// *** À MODIFIER, s'il y a lieu ****

		cout << hex		// afficher en base 16 tous les nombres entiers qui suivront
			<< "valeursB_commutateurs (base 16):   " << setw(3) << (int)valeursB_commutateurs.entier8bits
			<< dec;		// afficher en base 10 tous les nombres entiers qui suivront;


		//=============================================================
		// Algorithme à logique combinatoire
		//=============================================================

			// *** À COMPLÉTER, s'il y a lieu ****


		//=============================================================
		// Afficher l'état des voyants
		//=============================================================

					// *** À MODIFIER, s'il y a lieu ****

		cout << hex		// afficher en base 16 tous les nombres entiers qui suivront
			<< "     valeursA_voyants (base 16):   " << setw(3) << (int)valeursA_voyants
			<< dec		// afficher en base 10 tous les nombres entiers qui suivront
			<< endl;

		//=============================================================
		// Écrire un octet de données, à l'aide de USBm_WriteA
		//=============================================================
		USBm_WriteA(U401_MODULE_0, valeursA_voyants);  // *** À MODIFIER, s'il y a lieu ****

		//=============================================================
		// Perdre son temps (requis pour les applications simples)
		//=============================================================
		attendre1ms(CADENCEMENT);

	} while (true);	// *** CONDITION de la boucle À MODIFIER ****

	if (boutonAverti)

		cout << "-----";
	else
		cout << "-----"


	//=================================================================
	// Pour terminer, 
	//   mettre toutes les lignes de sortie à 0
	//   décharger les fonctions de la bibliothèque USBm.DLL 
	//=================================================================
	finaliserUSBm();

	//=================================================================
	// Aviser l'usager de la fin
	//=================================================================
	cout << endl << "Fin normale du programme" << endl;
	return EXIT_SUCCESS;

}	// fin de la fonction principale

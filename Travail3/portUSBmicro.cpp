//=====================================================================
// FICHIER: portUSBmicro.cpp
// AUTEURE: Nicole Robert
//
// BUT:     Définir les variables globales et les fonctions
//          utiles pour exploiter le port USB
//			à l'aide du module U401 de USBmicro
//
// IMPORTANT: Assurez-vous de relier la broche 9 (GND) du module U401
//            avec la masse de votre breadboard.
//            Autrement, vous obtiendrez des résultats imprévisibles.
//
// REMARQUE: cours GEN3307, automne 2007
//=====================================================================

#include <windows.h>			// *** NE PAS OUBLIER pour console ***
//#include "stdafx.h"			// *** NE PAS OUBLIER pour MFC ***

#include <iostream>		// Pour utiliser cin >>, cout<<
using namespace std;

#include "PortUSBmicro.h"	// Déclarer constantes et fonctions
#include "delai.h"			// Déclarer constantes et fonctions


//=========================================================
// Définir les variables globales de la bibliothèque USBm.lib
//=========================================================
static HINSTANCE hUSBmDll = 0;

//=========================================================
// «Prototype» de la bibliothèque USBm.lib 
//=========================================================

USBm_FindDevices_type       USBm_FindDevices;
USBm_NumberOfDevices_type   USBm_NumberOfDevices;
USBm_DeviceValid_type       USBm_DeviceValid;
USBm_DeviceVID_type         USBm_DeviceVID;
USBm_DevicePID_type         USBm_DevicePID;
USBm_DeviceDID_type         USBm_DeviceDID;
USBm_DeviceMfr_type         USBm_DeviceMfr;
USBm_DeviceProd_type        USBm_DeviceProd;
USBm_DeviceSer_type         USBm_DeviceSer;

USBm_InitPorts_type         USBm_InitPorts;
USBm_WriteA_type            USBm_WriteA;
USBm_WriteB_type            USBm_WriteB;
USBm_WriteABit_type         USBm_WriteABit;
USBm_WriteBBit_type         USBm_WriteBBit;
USBm_ReadA_type             USBm_ReadA;
USBm_ReadB_type             USBm_ReadB;
USBm_SetBit_type            USBm_SetBit;
USBm_ResetBit_type          USBm_ResetBit;
USBm_DirectionA_type        USBm_DirectionA;
USBm_DirectionB_type        USBm_DirectionB;

USBm_StrobeWrite_type       USBm_StrobeWrite;
USBm_StrobeRead_type        USBm_StrobeRead;
USBm_StrobeWrite2_type      USBm_StrobeWrite2;
USBm_StrobeRead2_type       USBm_StrobeRead2;
USBm_StrobeWrites_type      USBm_StrobeWrites;
USBm_StrobeReads_type       USBm_StrobeReads;
USBm_InitLCD_type           USBm_InitLCD;
USBm_LCDCmd_type            USBm_LCDCmd;
USBm_LCDData_type           USBm_LCDData;
USBm_InitSPI_type           USBm_InitSPI;
USBm_SPIMaster_type         USBm_SPIMaster;
USBm_SPISlaveWrite_type     USBm_SPISlaveWrite;
USBm_SPISlaveRead_type      USBm_SPISlaveRead;
USBm_Stepper_type           USBm_Stepper;
USBm_Reset1Wire_type        USBm_Reset1Wire;
USBm_Write1Wire_type        USBm_Write1Wire;
USBm_Read1Wire_type         USBm_Read1Wire;

USBm_RecentError_type       USBm_RecentError;
USBm_ClearRecentError_type  USBm_ClearRecentError;
USBm_DebugString_type       USBm_DebugString;
USBm_Copyright_type         USBm_Copyright;
USBm_About_type             USBm_About;
USBm_Version_type           USBm_Version;

//=========================================================
// FONCTION: chargerUSBm
// PARAMETRE: Charger en mémoire vive 
//            toutes les fonctions de la bibliothèque
//   
// VALEUR DE RETOUR:
//   
//=========================================================
void chargerUSBm(void)
{
    // Charger la bibliothèque
    //hUSBmDll = LoadLibrary("USBm.dll");
    //hUSBmDll = LoadLibraryA("USBm.dll");	// avec option ASCII du compilateur
    //hUSBmDll = LoadLibraryA("USBm32.dll");	// avec option ASCII du compilateur (32 bits) TESTER et fonctionnel avec Visual Studio 2019 (2022 novembre 01)
    hUSBmDll = LoadLibraryA("USBm64.dll");	// avec option ASCII du compilateur (64 bits) TESTER et fonctionnel avec Visual Studio 2022 (2023 septembre 21, laboratoire D306)
    //hUSBmDll = LoadLibraryW(L"USBm.dll");	// avec option UNICODE du compilateur

    // Référencer les fonctions depuis la bibliothèque 
    USBm_FindDevices = (USBm_FindDevices_type)GetProcAddress(hUSBmDll, "USBm_FindDevices");
    USBm_NumberOfDevices = (USBm_NumberOfDevices_type)GetProcAddress(hUSBmDll, "USBm_NumberOfDevices");
    USBm_DeviceValid = (USBm_DeviceValid_type)GetProcAddress(hUSBmDll, "USBm_DeviceValid");
    USBm_DeviceVID = (USBm_DeviceVID_type)GetProcAddress(hUSBmDll, "USBm_DeviceVID");
    USBm_DevicePID = (USBm_DevicePID_type)GetProcAddress(hUSBmDll, "USBm_DevicePID");
    USBm_DeviceDID = (USBm_DeviceDID_type)GetProcAddress(hUSBmDll, "USBm_DeviceDID");
    USBm_DeviceMfr = (USBm_DeviceMfr_type)GetProcAddress(hUSBmDll, "USBm_DeviceMfr");
    USBm_DeviceProd = (USBm_DeviceProd_type)GetProcAddress(hUSBmDll, "USBm_DeviceProd");
    USBm_DeviceSer = (USBm_DeviceSer_type)GetProcAddress(hUSBmDll, "USBm_DeviceSer");

    USBm_InitPorts = (USBm_InitPorts_type)GetProcAddress(hUSBmDll, "USBm_InitPorts");
    USBm_WriteA = (USBm_WriteA_type)GetProcAddress(hUSBmDll, "USBm_WriteA");
    USBm_WriteB = (USBm_WriteB_type)GetProcAddress(hUSBmDll, "USBm_WriteB");
    USBm_WriteABit = (USBm_WriteABit_type)GetProcAddress(hUSBmDll, "USBm_WriteABit");
    USBm_WriteBBit = (USBm_WriteBBit_type)GetProcAddress(hUSBmDll, "USBm_WriteBBit");
    USBm_ReadA = (USBm_ReadA_type)GetProcAddress(hUSBmDll, "USBm_ReadA");
    USBm_ReadB = (USBm_ReadB_type)GetProcAddress(hUSBmDll, "USBm_ReadB");
    USBm_SetBit = (USBm_SetBit_type)GetProcAddress(hUSBmDll, "USBm_SetBit");
    USBm_ResetBit = (USBm_ResetBit_type)GetProcAddress(hUSBmDll, "USBm_ResetBit");
    USBm_DirectionA = (USBm_DirectionA_type)GetProcAddress(hUSBmDll, "USBm_DirectionA");
    USBm_DirectionB = (USBm_DirectionB_type)GetProcAddress(hUSBmDll, "USBm_DirectionB");

    USBm_StrobeWrite = (USBm_StrobeWrite_type)GetProcAddress(hUSBmDll, "USBm_StrobeWrite");
    USBm_StrobeRead = (USBm_StrobeRead_type)GetProcAddress(hUSBmDll, "USBm_StrobeRead");
    USBm_StrobeWrite2 = (USBm_StrobeWrite2_type)GetProcAddress(hUSBmDll, "USBm_StrobeWrite2");
    USBm_StrobeRead2 = (USBm_StrobeRead2_type)GetProcAddress(hUSBmDll, "USBm_StrobeRead2");
    USBm_StrobeWrites = (USBm_StrobeWrites_type)GetProcAddress(hUSBmDll, "USBm_StrobeWrites");
    USBm_StrobeReads = (USBm_StrobeReads_type)GetProcAddress(hUSBmDll, "USBm_StrobeReads");
    USBm_InitLCD = (USBm_InitLCD_type)GetProcAddress(hUSBmDll, "USBm_InitLCD");
    USBm_LCDCmd = (USBm_LCDCmd_type)GetProcAddress(hUSBmDll, "USBm_LCDCmd");
    USBm_LCDData = (USBm_LCDData_type)GetProcAddress(hUSBmDll, "USBm_LCDData");
    USBm_InitSPI = (USBm_InitSPI_type)GetProcAddress(hUSBmDll, "USBm_InitSPI");
    USBm_SPIMaster = (USBm_SPIMaster_type)GetProcAddress(hUSBmDll, "USBm_SPIMaster");
    USBm_SPISlaveWrite = (USBm_SPISlaveWrite_type)GetProcAddress(hUSBmDll, "USBm_SPISlaveWrite");
    USBm_SPISlaveRead = (USBm_SPISlaveRead_type)GetProcAddress(hUSBmDll, "USBm_SPISlaveRead");
    USBm_Stepper = (USBm_Stepper_type)GetProcAddress(hUSBmDll, "USBm_Stepper");
    USBm_Reset1Wire = (USBm_Reset1Wire_type)GetProcAddress(hUSBmDll, "USBm_Reset1Wire");
    USBm_Write1Wire = (USBm_Write1Wire_type)GetProcAddress(hUSBmDll, "USBm_Write1Wire");
    USBm_Read1Wire = (USBm_Read1Wire_type)GetProcAddress(hUSBmDll, "USBm_Read1Wire");

    USBm_RecentError = (USBm_RecentError_type)GetProcAddress(hUSBmDll, "USBm_RecentError");
    USBm_ClearRecentError = (USBm_ClearRecentError_type)GetProcAddress(hUSBmDll, "USBm_ClearRecentError");
    USBm_DebugString = (USBm_DebugString_type)GetProcAddress(hUSBmDll, "USBm_DebugString");
    USBm_Copyright = (USBm_Copyright_type)GetProcAddress(hUSBmDll, "USBm_Copyright");
    USBm_About = (USBm_About_type)GetProcAddress(hUSBmDll, "USBm_About");
    USBm_Version = (USBm_Version_type)GetProcAddress(hUSBmDll, "USBm_Version");
}

//=========================================================
// FONCTION: dechargerUSBm
// PARAMETRE: Libérer l'espace mémoire
// occupé par les fonctions de la bibliothèque
//   
// VALEUR DE RETOUR:
//   
//=========================================================
void dechargerUSBm(void)
{
    FreeLibrary(hUSBmDll);
}


//=========================================================
// FONCTION: configurerUSBm
// PARAMETRE:
//   aucun
// VALEUR DE RETOUR:
//   aucune
//=========================================================
void configurerUSBm(void)
{
    // Initialiser les variables pour les routines d'attente
    calculerTempsMoyenParIterationEnMillisecondes();

    //=====================================================
    // Pour commencer, 
    //  charger les fonctions de la bibliothèque USBm.DLL
    //  repérer les modules u401 branchés
    //  configurer les ports en entrée ou en sortie, selon le besoin
    //  mettre toutes les lignes de sortie à 0
    //=====================================================
    chargerUSBm();	//  charger les fonctions de la dll

    //  repérer les modules u401 branchés
    while (!USBm_FindDevices())
    {
        cout << "module U401 non trouve" << endl;
    }
    cout << endl << "OK module U401 trouve" << endl;


    //  configurer les ports en entrée ou en sortie, selon le besoin
    //  configurer les ports en entrée ou en sortie
    //USBm_InitPorts( U401_MODULE_0 );	// initializes both ports to be passive inputs.

    // The individual pins of the ports can be set to input, or output. 
    // Input is set when both bits associated with a particular line are set to 0. 
    // There are different types of outputs available for the board, 
    // but generally setting both of the direction bits to 1 will suffice.
    // To set all pins in the port to input, set dir0 = 00h and dir1 = 00h. 
    // To set the highest port pin to output set the highest bit in both registers, dir0 = 80h and dir1 = 80h.
    USBm_DirectionA(U401_MODULE_0, 0xff, 0xff);	// tous en sortie
    USBm_DirectionB(U401_MODULE_0, 0x00, 0x00);	// tous en entrée

    //  mettre toutes les lignes de sortie à 0, par mesure de sécurité
    USBm_WriteA(U401_MODULE_0, 0x00);
}

//=========================================================
// FONCTION: finaliserUSBm
// PARAMETRE:
//   aucun
// VALEUR DE RETOUR:
//   aucune
//=========================================================
void finaliserUSBm(void)
{
    //  mettre toutes les lignes de sortie à 0, par mesure de sécurité
    USBm_WriteA(U401_MODULE_0, 0x00);

    // Libérer l'espace mémoire occupé par les fonctions de la bibliothèque
    dechargerUSBm();
}
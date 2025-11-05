//=====================================================================
// FICHIER: portUSBmicro.h
// AUTEURE: Nicole Robert
// BUT:     Déclarer les types de données, constantes et fonctions 
//          utiles pour exploiter le port USB
//			à l'aide du module U401 de USBmicro
//
// REMARQUE: cours GEN3307, automne 2008
//=====================================================================

#ifndef PORT_USBMICRO_H
#define PORT_USBMICRO_H

//=====================================================================
// Type de données pour USBmicro 
//=====================================================================

// Discovery routine
typedef int(__stdcall* USBm_FindDevices_type) ();

// Info about devices
typedef int(__stdcall* USBm_NumberOfDevices_type)   (void);
typedef int(__stdcall* USBm_DeviceValid_type)   (unsigned char);
typedef int(__stdcall* USBm_DeviceVID_type)   (unsigned char device);
typedef int(__stdcall* USBm_DevicePID_type)   (unsigned char device);
typedef int(__stdcall* USBm_DeviceDID_type)   (unsigned char device);
typedef int(__stdcall* USBm_DeviceMfr_type)   (unsigned char, char*);
typedef int(__stdcall* USBm_DeviceProd_type)   (unsigned char, char*);
typedef int(__stdcall* USBm_DeviceSer_type)   (unsigned char, char*);


// General U4xx functions
typedef int(__stdcall* USBm_InitPorts_type)  (unsigned char);
typedef int(__stdcall* USBm_WriteA_type)  (unsigned char, unsigned char);
typedef int(__stdcall* USBm_WriteB_type)  (unsigned char, unsigned char);
typedef int(__stdcall* USBm_WriteABit_type)  (unsigned char, unsigned char, unsigned char);
typedef int(__stdcall* USBm_WriteBBit_type)  (unsigned char, unsigned char, unsigned char);
typedef int(__stdcall* USBm_ReadA_type)  (unsigned char, unsigned char*);
typedef int(__stdcall* USBm_ReadB_type)  (unsigned char, unsigned char*);
typedef int(__stdcall* USBm_SetBit_type)  (unsigned char, unsigned char);
typedef int(__stdcall* USBm_ResetBit_type)  (unsigned char, unsigned char);
typedef int(__stdcall* USBm_DirectionA_type)  (unsigned char, unsigned char, unsigned char);
typedef int(__stdcall* USBm_DirectionB_type)  (unsigned char, unsigned char, unsigned char);

typedef int(__stdcall* USBm_StrobeWrite_type)  (unsigned char, unsigned char, unsigned char, unsigned char);
typedef int(__stdcall* USBm_StrobeRead_type)  (unsigned char, unsigned char*, unsigned char, unsigned char);
typedef int(__stdcall* USBm_StrobeWrite2_type)  (unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
typedef int(__stdcall* USBm_StrobeRead2_type)  (unsigned char, unsigned char*, unsigned char, unsigned char, unsigned char);
typedef int(__stdcall* USBm_StrobeWrites_type)  (unsigned char, unsigned char*, unsigned char*);
typedef int(__stdcall* USBm_StrobeReads_type)  (unsigned char, unsigned char*, unsigned char*);
typedef int(__stdcall* USBm_InitLCD_type)  (unsigned char, unsigned char, unsigned char);
typedef int(__stdcall* USBm_LCDCmd_type)  (unsigned char, unsigned char);
typedef int(__stdcall* USBm_LCDData_type)  (unsigned char, unsigned char);
typedef int(__stdcall* USBm_InitSPI_type)  (unsigned char, unsigned char);
typedef int(__stdcall* USBm_SPIMaster_type)  (unsigned char, unsigned char*, unsigned char*);
typedef int(__stdcall* USBm_SPISlaveWrite_type)  (unsigned char, unsigned char, unsigned char*);
typedef int(__stdcall* USBm_SPISlaveRead_type)  (unsigned char, unsigned char*, unsigned char*);
typedef int(__stdcall* USBm_Stepper_type)  (unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);
typedef int(__stdcall* USBm_Reset1Wire_type)  (unsigned char, unsigned char*);
typedef int(__stdcall* USBm_Write1Wire_type)  (unsigned char, unsigned char);
typedef int(__stdcall* USBm_Read1Wire_type)  (unsigned char, unsigned char*);

// DLL string info access
typedef int(__stdcall* USBm_RecentError_type)  (char*);
typedef int(__stdcall* USBm_ClearRecentError_type)  (void);
typedef int(__stdcall* USBm_DebugString_type)  (char*);
typedef int(__stdcall* USBm_Copyright_type)  (char*);
typedef int(__stdcall* USBm_About_type)  (char*);
typedef int(__stdcall* USBm_Version_type)  (char*);


//=====================================================================
// «Prototype» pour USBmicro 
//=====================================================================

extern	USBm_FindDevices_type       USBm_FindDevices;
extern	USBm_NumberOfDevices_type   USBm_NumberOfDevices;
extern	USBm_DeviceValid_type       USBm_DeviceValid;
extern	USBm_DeviceVID_type         USBm_DeviceVID;
extern	USBm_DevicePID_type         USBm_DevicePID;
extern	USBm_DeviceDID_type         USBm_DeviceDID;
extern	USBm_DeviceMfr_type         USBm_DeviceMfr;
extern	USBm_DeviceProd_type        USBm_DeviceProd;
extern	USBm_DeviceSer_type         USBm_DeviceSer;

extern	USBm_InitPorts_type         USBm_InitPorts;
extern	USBm_WriteA_type            USBm_WriteA;
extern	USBm_WriteB_type            USBm_WriteB;
extern	USBm_WriteABit_type         USBm_WriteABit;
extern	USBm_WriteBBit_type         USBm_WriteBBit;
extern	USBm_ReadA_type             USBm_ReadA;
extern	USBm_ReadB_type             USBm_ReadB;
extern	USBm_SetBit_type            USBm_SetBit;
extern	USBm_ResetBit_type          USBm_ResetBit;
extern	USBm_DirectionA_type        USBm_DirectionA;
extern	USBm_DirectionB_type        USBm_DirectionB;

extern	USBm_StrobeWrite_type       USBm_StrobeWrite;
extern	USBm_StrobeRead_type        USBm_StrobeRead;
extern	USBm_StrobeWrite2_type      USBm_StrobeWrite2;
extern	USBm_StrobeRead2_type       USBm_StrobeRead2;
extern	USBm_StrobeWrites_type      USBm_StrobeWrites;
extern	USBm_StrobeReads_type       USBm_StrobeReads;
extern	USBm_InitLCD_type           USBm_InitLCD;
extern	USBm_LCDCmd_type            USBm_LCDCmd;
extern	USBm_LCDData_type           USBm_LCDData;
extern	USBm_InitSPI_type           USBm_InitSPI;
extern	USBm_SPIMaster_type         USBm_SPIMaster;
extern	USBm_SPISlaveWrite_type     USBm_SPISlaveWrite;
extern	USBm_SPISlaveRead_type      USBm_SPISlaveRead;
extern	USBm_Stepper_type           USBm_Stepper;
extern	USBm_Reset1Wire_type        USBm_Reset1Wire;
extern	USBm_Write1Wire_type        USBm_Write1Wire;
extern	USBm_Read1Wire_type         USBm_Read1Wire;
extern	USBm_RecentError_type       USBm_RecentError;

extern	USBm_ClearRecentError_type  USBm_ClearRecentError;
extern	USBm_DebugString_type       USBm_DebugString;
extern	USBm_Copyright_type         USBm_Copyright;
extern	USBm_About_type             USBm_About;
extern	USBm_Version_type           USBm_Version;

//=====================================================================
// ---- Prototype de fonctions ---- 
//=====================================================================
// Requiert   USBm.dll
// téléchargeable depuis http://www.usbMicro.com
//
// Pour réussir l'édition des liens, vous devez:
// 1) déposer USBm.dll dans le dossier Debug du projet


//=====================================================================
// Définir les constantes personnalisées
//=====================================================================

// constantes pour l'instruction USBm_SetBit et USBm_ResetBit
#define BIT_NUMBER_A0 0x00 
#define BIT_NUMBER_A1 0x01 
#define BIT_NUMBER_A2 0x02 
#define BIT_NUMBER_A3 0x03 
#define BIT_NUMBER_A4 0x04 
#define BIT_NUMBER_A5 0x05
#define BIT_NUMBER_A6 0x06
#define BIT_NUMBER_A7 0x07

#define BIT_NUMBER_B0 0x08
#define BIT_NUMBER_B1 0x09
#define BIT_NUMBER_B2 0x0A
#define BIT_NUMBER_B3 0x0B
#define BIT_NUMBER_B4 0x0C
#define BIT_NUMBER_B5 0x0D
#define BIT_NUMBER_B6 0x0E
#define BIT_NUMBER_B7 0x0F

// constantes pour identifier chaque module U401
#define U401_MODULE_0	0
#define U401_MODULE_1	1
#define U401_MODULE_2	2
 // *** à compléter s'il y a lieu

//=====================================================================
// Fonctions personnalisées pour le port USB
//=====================================================================
void chargerUSBm(void);
void dechargerUSBm(void);

void configurerUSBm(void);
void finaliserUSBm(void);

#endif

/* 
 * File:   EEPROM.h
 * Author: momen
 *
 * Created on 1. Oktober 2024, 20:53
 */

#ifndef EEPROM_H
#define	EEPROM_H

/*Includes*/
#include "../MCAL.h"
#include <xc.h>
#include "../Device_config.h"
#include "../std_types.h"

/*Type defs*/




/*Macro Definitions*/


/*Functions Declarations*/

Std_Return_Type Data_EEPROM_Read(uint16 add,uint8 *data);
Std_Return_Type Data_EEPROM_Write(uint16 add,uint8 data);

#endif	/* EEPROM_H */



/* 
 * File:   EEPROM.h
 * Author: momen
 *
 * Created on 1. Oktober 2024, 20:53
 */

#include "EEPROM.h"
Std_Return_Type Data_EEPROM_Write(uint16 add,uint8 data)
{
    Std_Return_Type ret= E_Ok;
    uint8 addl=0xFF&add;
    uint8 addh=(add>>8)&0x03;
    EEADR=addl;
    EEADRH=addh;
    EEDATA=data;
    uint8 Interrupt_Status=INTCONbits.GIE;
    INTCONbits.GIE=0;
    EECON1bits.EEPGD=0;
    EECON1bits.CFGS=0;
    EECON1bits.WREN=1;
    EECON2=0x55;
    
    EECON2=0xAA;
    EECON1bits.WR=1;
    INTCONbits.GIE=Interrupt_Status;
    while(EECON1bits.WR);
    EECON1bits.WREN=0;
    return ret;    
}
Std_Return_Type Data_EEPROM_Read(uint16 add,uint8*data)
{
    Std_Return_Type ret= E_Ok;
    if(NULL==data)
        ret = E_Nok;
    else
    {
        uint8 addl=0xFF&add;
        uint8 addh=(add>>8)&0x03;
        EEADR=addl;
        EEADRH=addh;
        EECON1bits.EEPGD=0;
        EECON1bits.CFGS=0;
        EECON1bits.RD=1;
        *data=EEDATA;
    }   
    return ret;      
}
/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *
 *                This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                All other rights remain with Vector Informatik GmbH.
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *          File:  TSC_canTask.c
 *        Config:  S32K144_Start.dpa
 *   ECU-Project:  MyECU
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Implementation of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/
#include "Rte_canTask.h"
#include "TSC_canTask.h"








Std_ReturnType TSC_canTask_Rte_Read_PrRearRightDoor_RearRightDoor(boolean *data)
{
  return Rte_Read_PrRearRightDoor_RearRightDoor(data);
}

Std_ReturnType TSC_canTask_Rte_Read_RearInteriorLight_R_RearInteriorLightR(boolean *data)
{
  return Rte_Read_RearInteriorLight_R_RearInteriorLightR(data);
}

Std_ReturnType TSC_canTask_Rte_Read_StateRearLeftDoorPort_StateRearLeftDoor(boolean *data)
{
  return Rte_Read_StateRearLeftDoorPort_StateRearLeftDoor(data);
}




Std_ReturnType TSC_canTask_Rte_Write_RearInteriorLight_RearInteriorLight(boolean data)
{
  return Rte_Write_RearInteriorLight_RearInteriorLight(data);
}

Std_ReturnType TSC_canTask_Rte_Write_signalLampCnt_port_sigLampCnt(uint8 data)
{
  return Rte_Write_signalLampCnt_port_sigLampCnt(data);
}





     /* Client Server Interfaces: */


     /* Service calls */


     /* Mode Interfaces */




     /* Trigger Interfaces */

     /* Inter-Runnable variables */







     /* canTask */
      /* canTask */




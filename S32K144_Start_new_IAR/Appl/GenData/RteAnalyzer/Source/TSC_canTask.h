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
 *          File:  TSC_canTask.h
 *        Config:  S32K144_Start.dpa
 *   ECU-Project:  MyECU
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Header of wrapper software component for Bte-based Rte test cases
 *********************************************************************************************************************/


/** Sender receiver - explicit read services */
Std_ReturnType TSC_canTask_Rte_Read_PrRearRightDoor_RearRightDoor(boolean *data);
Std_ReturnType TSC_canTask_Rte_Read_RearInteriorLight_R_RearInteriorLightR(boolean *data);
Std_ReturnType TSC_canTask_Rte_Read_StateRearLeftDoorPort_StateRearLeftDoor(boolean *data);

/** Sender receiver - explicit write services */
Std_ReturnType TSC_canTask_Rte_Write_RearInteriorLight_RearInteriorLight(boolean data);
Std_ReturnType TSC_canTask_Rte_Write_signalLampCnt_port_sigLampCnt(uint8 data);





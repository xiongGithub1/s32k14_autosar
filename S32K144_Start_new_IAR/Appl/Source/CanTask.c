/*
 * @Author: qinXiong
 * @Date: 2026-03-26 10:39:51
 * @LastEditors: Qxiong&&2307975018@qq.com
 * @LastEditTime: 2026-03-26 10:44:03
 * @Description: 
 */
#include "Rte_canTask.h"

boolean gStateRearLeftDoor = FALSE;
boolean gRearInteriorLight_R=FALSE;
boolean gRearRightDoor=FALSE;
Std_ReturnType status;
uint8 gRearInteriorLight=0;
uint8 gsignalLampCnt=0;

FUNC(void, canTask_CODE) Receive100ms(void)
 {

    boolean StateRearLeftDoor = FALSE;
    boolean RearRightDoor1=FALSE;
    boolean RearInteriorLight_R=FALSE;
    
    uint8 RearInteriorLight1=TRUE;
    static uint8 lsignalLampCnt=0;
    
    Rte_Read_canTask_StateRearLeftDoorPort_StateRearLeftDoor(&StateRearLeftDoor);
    gStateRearLeftDoor=StateRearLeftDoor;
    Rte_Read_canTask_RearInteriorLight_R_RearInteriorLightR(&RearInteriorLight_R);
    gRearInteriorLight_R=RearInteriorLight_R;
    
    Rte_Read_canTask_PrRearRightDoor_RearRightDoor(&RearRightDoor1);
    gRearRightDoor=RearRightDoor1;
    status=Rte_Write_canTask_RearInteriorLight_RearInteriorLight(RearInteriorLight1);
    if(status==RTE_E_OK){
      gRearInteriorLight=RearInteriorLight1;
    }
    lsignalLampCnt++;
    status=Rte_Write_signalLampCnt_port_sigLampCnt(lsignalLampCnt);
    if(status==RTE_E_OK)
    {
      gsignalLampCnt=lsignalLampCnt;
    }
    
 }
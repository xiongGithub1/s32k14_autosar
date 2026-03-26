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
 *          File:  Rte_canTask.h
 *        Config:  S32K144_Start.dpa
 *   ECU-Project:  MyECU
 *
 *     Generator:  MICROSAR RTE Generator Version 4.19.0
 *                 RTE Core Version 1.19.0
 *       License:  CBD1800257
 *
 *   Description:  Application header file for SW-C <canTask>
 *********************************************************************************************************************/

/* double include prevention */
#ifndef _RTE_CANTASK_H
# define _RTE_CANTASK_H

# ifndef RTE_CORE
#  ifdef RTE_APPLICATION_HEADER_FILE
#   error Multiple application header files included.
#  endif
#  define RTE_APPLICATION_HEADER_FILE
#  ifndef RTE_PTR2ARRAYBASETYPE_PASSING
#   define RTE_PTR2ARRAYBASETYPE_PASSING
#  endif
# endif

# ifdef __cplusplus
extern "C"
{
# endif /* __cplusplus */

/* include files */

# include "Rte_canTask_Type.h"
# include "Rte_DataHandleType.h"

# ifndef RTE_CORE

#  include "Com.h"


# endif /* !defined(RTE_CORE) */


# ifndef RTE_CORE
/**********************************************************************************************************************
 * Init Values for unqueued S/R communication (primitive types only)
 *********************************************************************************************************************/

#  define Rte_InitValue_PrRearRightDoor_RearRightDoor (FALSE)
#  define Rte_InitValue_RearInteriorLight_RearInteriorLight (FALSE)
#  define Rte_InitValue_RearInteriorLight_R_RearInteriorLightR (FALSE)
#  define Rte_InitValue_StateRearLeftDoorPort_StateRearLeftDoor (FALSE)
#  define Rte_InitValue_signalLampCnt_port_sigLampCnt (0U)
# endif


# define RTE_START_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * API prototypes
 *********************************************************************************************************************/
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_canTask_RearInteriorLight_RearInteriorLight(boolean data); /* PRQA S 0850 */ /* MD_MSR_19.8 */
FUNC(Std_ReturnType, RTE_CODE) Rte_Write_canTask_signalLampCnt_port_sigLampCnt(uint8 data); /* PRQA S 0850 */ /* MD_MSR_19.8 */

# define RTE_STOP_SEC_CODE
# include "MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


# ifndef RTE_CORE

/**********************************************************************************************************************
 * Rte_Read_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Read_PrRearRightDoor_RearRightDoor Rte_Read_canTask_PrRearRightDoor_RearRightDoor
#  define Rte_Read_canTask_PrRearRightDoor_RearRightDoor(data) (Com_ReceiveSignal(ComConf_ComSignal_sig_State_RearRightDoor_omsg_Receive_oCAN00_a8945098_Rx, (data))) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_RearInteriorLight_R_RearInteriorLightR Rte_Read_canTask_RearInteriorLight_R_RearInteriorLightR
#  define Rte_Read_canTask_RearInteriorLight_R_RearInteriorLightR(data) (Com_ReceiveSignal(ComConf_ComSignal_sig_State_RearInteriorLight_omsg_Receive_oCAN00_63323183_Rx, (data))) /* PRQA S 3453 */ /* MD_MSR_19.7 */
#  define Rte_Read_StateRearLeftDoorPort_StateRearLeftDoor Rte_Read_canTask_StateRearLeftDoorPort_StateRearLeftDoor
#  define Rte_Read_canTask_StateRearLeftDoorPort_StateRearLeftDoor(data) (Com_ReceiveSignal(ComConf_ComSignal_sig_State_RearLeftDoor_omsg_Receive_oCAN00_84ad4140_Rx, (data))) /* PRQA S 3453 */ /* MD_MSR_19.7 */


/**********************************************************************************************************************
 * Rte_Write_<p>_<d> (explicit S/R communication with isQueued = false)
 *********************************************************************************************************************/
#  define Rte_Write_RearInteriorLight_RearInteriorLight Rte_Write_canTask_RearInteriorLight_RearInteriorLight
#  define Rte_Write_signalLampCnt_port_sigLampCnt Rte_Write_canTask_signalLampCnt_port_sigLampCnt


# endif /* !defined(RTE_CORE) */


# define canTask_START_SEC_CODE
# include "canTask_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/**********************************************************************************************************************
 * Runnable entities
 *********************************************************************************************************************/

# ifndef RTE_CORE
#  define RTE_RUNNABLE_Receive100ms Receive100ms
# endif

FUNC(void, canTask_CODE) Receive100ms(void); /* PRQA S 0850, 3451 */ /* MD_MSR_19.8, MD_Rte_3451 */

# define canTask_STOP_SEC_CODE
# include "canTask_MemMap.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

# ifdef __cplusplus
} /* extern "C" */
# endif /* __cplusplus */

#endif /* _RTE_CANTASK_H */

/**********************************************************************************************************************
 MISRA 2004 violations and justifications
 *********************************************************************************************************************/

/* module specific MISRA deviations:
   MD_Rte_3451:  MISRA rule: 8.8
     Reason:     Schedulable entities are declared by the RTE and also by the BSW modules.
     Risk:       No functional risk.
     Prevention: Not required.

*/

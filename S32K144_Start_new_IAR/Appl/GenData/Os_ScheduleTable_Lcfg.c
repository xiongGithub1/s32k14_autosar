/**********************************************************************************************************************
 *  COPYRIGHT
 *  -------------------------------------------------------------------------------------------------------------------
 *  \verbatim
 *
 *                 This software is copyright protected and proprietary to Vector Informatik GmbH.
 *                 Vector Informatik GmbH grants to you only those rights as set out in the license conditions.
 *                 All other rights remain with Vector Informatik GmbH.
 *  \endverbatim
 *  -------------------------------------------------------------------------------------------------------------------
 *  LICENSE
 *  -------------------------------------------------------------------------------------------------------------------
 *            Module: Os
 *           Program: MSR_Vector_SLP4
 *          Customer: Harman International (China) Holdings Co., Ltd.
 *       Expiry Date: Not restricted
 *  Ordered Derivat.: FS32K148UAT0VLQR
 *    License Scope : The usage is restricted to CBD1800257_D01
 *
 *  -------------------------------------------------------------------------------------------------------------------
 *  FILE DESCRIPTION
 *  -------------------------------------------------------------------------------------------------------------------
 *              File: Os_ScheduleTable_Lcfg.c
 *   Generation Time: 2026-03-17 17:17:10
 *           Project: S32K144_Start - Version 1.0
 *          Delivery: CBD1800257_D01
 *      Tool Version: DaVinci Configurator  5.18.37 SP1
 *
 *
 *********************************************************************************************************************/

/* PRQA S 0777, 0779, 0810, 0828, 0857 EOF */ /* MD_MSR_5.1_777, MD_MSR_5.1_779, MD_MSR_1.1_810, MD_MSR_1.1_828, MD_MSR_1.1_857 */

#define OS_SCHEDULETABLE_LCFG_SOURCE

/**********************************************************************************************************************
 *  INCLUDES
 *********************************************************************************************************************/

/* AUTOSAR includes */
#include "Std_Types.h"

/* Os module declarations */
#include "Os_ScheduleTable_Cfg.h"
#include "Os_ScheduleTable_Lcfg.h"
#include "Os_ScheduleTable.h"

/* Os kernel module dependencies */
#include "Os_Application_Lcfg.h"
#include "Os_Cfg.h"
#include "Os_Common.h"
#include "Os_Task_Lcfg.h"

/* Os hal dependencies */
#include "Os_Hal_Cfg.h"


/**********************************************************************************************************************
 *  LOCAL CONSTANT MACROS
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  LOCAL FUNCTION MACROS
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  LOCAL DATA TYPES AND STRUCTURES
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  LOCAL DATA PROTOTYPES
 *********************************************************************************************************************/

#define OS_START_SEC_CORE0_VAR_NOINIT_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/*! Dynamic schedule table data: OsScheduleTable */
OS_LOCAL VAR(Os_SchTType, OS_VAR_NOINIT) OsCfg_SchT_OsScheduleTable_Dyn;

#define OS_STOP_SEC_CORE0_VAR_NOINIT_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


#define OS_START_SEC_CORE0_CONST_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/* Expiry points configuration data: OsScheduleTable */
OS_LOCAL CONST(Os_SchTExPoConfigType, OS_CONST) OsCfg_ExPo_OsScheduleTable_1;
OS_LOCAL CONST(Os_SchTExPoConfigType, OS_CONST) OsCfg_ExPo_OsScheduleTable_DummyLast;

#define OS_STOP_SEC_CORE0_CONST_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *  GLOBAL DATA
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  GLOBAL CONSTANT DATA
 *********************************************************************************************************************/

#define OS_START_SEC_CORE0_CONST_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/* Schedule table: OsScheduleTable */

/*! Expiry point task activations: OsScheduleTable_1 */
OS_LOCAL CONST(Os_SchTExPoActionTaskConfigType, OS_CONST) OsCfg_ExPo_OsScheduleTable_1_Tasks[OS_CFG_NUM_EXPO_OSSCHEDULETABLE_1_TASKS] =
{
  /* Activate task: OsTask_APP */
  {
    /* .Task = */ &OsCfg_Task_OsTask_APP
  }
};

/*! Expiry point configuration data: OsScheduleTable_1 */
OS_LOCAL CONST(Os_SchTExPoConfigType, OS_CONST) OsCfg_ExPo_OsScheduleTable_1 =
{
  /* .Next            = */ OS_SCHT_CASTCONFIG_SCHTEXPO_2_SCHTEXPO(OsCfg_ExPo_OsScheduleTable_DummyLast),
  /* .Kind            = */ OS_SCHT_EXPO_KIND_EXECUTE,
  /* .Tasks           = */ OsCfg_ExPo_OsScheduleTable_1_Tasks,
  /* .TaskCount       = */ OS_CFG_NUM_EXPO_OSSCHEDULETABLE_1_TASKS,
  /* .Events          = */ NULL_PTR,
  /* .EventCount      = */ OS_CFG_NUM_EXPO_OSSCHEDULETABLE_1_EVENTS,
  /* .RelOffsetToNext = */ ((Os_TickType)1073741823)
};

/*! Expiry point configuration data: OsScheduleTable_DummyLast */
OS_LOCAL CONST(Os_SchTExPoConfigType, OS_CONST) OsCfg_ExPo_OsScheduleTable_DummyLast =
{
  /* .Next            = */ NULL_PTR,
  /* .Kind            = */ OS_SCHT_EXPO_KIND_EXECUTE_SINGLE_SHOT,
  /* .Tasks           = */ NULL_PTR,
  /* .TaskCount       = */ OS_CFG_NUM_EXPO_OSSCHEDULETABLE_DUMMYLAST_TASKS,
  /* .Events          = */ NULL_PTR,
  /* .EventCount      = */ OS_CFG_NUM_EXPO_OSSCHEDULETABLE_DUMMYLAST_EVENTS,
  /* .RelOffsetToNext = */ ((Os_TickType)0)
};

/*! Schedule table configuration data: OsScheduleTable */
CONST(Os_SchTConfigType, OS_CONST) OsCfg_SchT_OsScheduleTable =
{
  /* .Job                   = */
  {
    /* .Dyn      = */ OS_SCHT_CASTDYN_SCHT_2_JOB(OsCfg_SchT_OsScheduleTable_Dyn),
    /* .Counter  = */ OS_COUNTER_CASTCONFIG_TIMERPIT_2_COUNTER(OsCfg_Counter_SystemTimer),
    /* .Callback = */ &Os_SchTWorkScheduleTable
  },
  /* .Autostart             = */
  {
    /* .StartTime     = */ 0uL,
    /* .AutostartMode = */ OS_SCHT_AUTOSTART_NON,
    /* .AppModeType   = */ OS_APPMODE_NONE
  },
  /* .SyncKind              = */ OS_SCHT_SYNC_KIND_NON,
  /* .AccessingApplications = */ OS_APPID2MASK(SystemApplication_OsCore0),
  /* .OwnerApplication      = */ &OsCfg_App_SystemApplication_OsCore0,
  /* .ExPoHead              = */ OS_SCHT_CASTCONFIG_SCHTEXPO_2_SCHTEXPO(OsCfg_ExPo_OsScheduleTable_1),
  /* .InitialNext           = */ NULL_PTR
};

#define OS_STOP_SEC_CORE0_CONST_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


#define OS_START_SEC_CONST_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */

/*! Object reference table for schedule tables. */
CONSTP2CONST(Os_SchTConfigType, OS_CONST, OS_CONST) OsCfg_SchTRefs[OS_SCHTID_COUNT + 1] =
{
  OS_SCHT_CASTCONFIG_SCHT_2_SCHT(OsCfg_SchT_OsScheduleTable),
  NULL_PTR
};

#define OS_STOP_SEC_CONST_UNSPECIFIED
#include "Os_MemMap_OsSections.h" /* PRQA S 5087 */ /* MD_MSR_19.1 */


/**********************************************************************************************************************
 *  LOCAL FUNCTION PROTOTYPES
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  LOCAL FUNCTIONS
 *********************************************************************************************************************/

/**********************************************************************************************************************
 *  GLOBAL FUNCTIONS
 *********************************************************************************************************************/


/**********************************************************************************************************************
 *  END OF FILE: Os_ScheduleTable_Lcfg.c
 *********************************************************************************************************************/

// ==== RZMTBDailyWorkData$$get_maxNum @ 180a144d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZMTBDailyWorkData__get_maxNum(RZMTBDailyWorkData_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c554a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c554a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pPVar3->fields)._physique;
}


// ==== RZMTBDailyWorkData$$Init @ 180a14570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBDailyWorkData__Init(RZMTBDailyWorkData_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  MTBData_o *pMVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5569 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5569 = '\x01';
  }
  pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
    fVar5 = RZMTBGameMgr__get_GetWages(pRVar1,(MethodInfo *)0x0);
    (__this->fields).SalaryNum = fVar5;
    pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
      pMVar2 = RZMTBGameMgr__get_Data(pRVar1,(MethodInfo *)0x0);
      if (pMVar2 != (MTBData_o *)0x0) {
        fVar5 = (pMVar2->fields).gameTime;
        if (DAT_1826cb258 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb258 = pcVar3;
        }
        fVar6 = (float)(*DAT_1826cb258)();
        (__this->fields).maxTime = fVar6 + fVar5;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBDailyWorkData$$OverTimeInit @ 180a14680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBDailyWorkData__OverTimeInit(RZMTBDailyWorkData_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *__this_00;
  code *pcVar1;
  MTBData_o *pMVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5535 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be94 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5535 = '\x01';
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar1;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  __this_00 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (__this_00 != (RZMTBGameMgr_o *)0x0) {
    pMVar2 = RZMTBGameMgr__get_Data(__this_00,(MethodInfo *)0x0);
    if (pMVar2 != (MTBData_o *)0x0) {
      (__this->fields).maxTime = fVar4 + (pMVar2->fields).gameTime;
      (__this->fields).KPINum = 1.2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBDailyWorkData$$.ctor @ 180a14770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBDailyWorkData___ctor(RZMTBDailyWorkData_o *__this,MethodInfo *method)

{
  (__this->fields).maxTime = -1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}



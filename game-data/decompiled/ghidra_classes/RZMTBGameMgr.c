// ==== RZMTBGameMgr$$get_UIManager @ 1802a9fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RZMTBUIDailyWork_o * RZMTBGameMgr__get_UIManager(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._UIManager_k__BackingField;
}


// ==== RZMTBGameMgr$$set_UIManager @ 180394240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__set_UIManager
               (RZMTBGameMgr_o *__this,RZMTBUIDailyWork_o *value,MethodInfo *method)

{
  (__this->fields)._UIManager_k__BackingField = value;
  return;
}


// ==== RZMTBGameMgr$$Points @ 1804dbec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZMTBGameMgr__Points(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  return (__this->fields).score;
}


// ==== RZMTBGameMgr$$AddScore @ 180a14780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__AddScore(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBUIDailyWork_o *__this_00;
  int count;
  
  __this_00 = (__this->fields)._UIManager_k__BackingField;
  count = (__this->fields).score + 1;
  (__this->fields).score = count;
  if (__this_00 == (RZMTBUIDailyWork_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZMTBUIDailyWork__ShowTargetText(__this_00,count,(__this->fields).activeNumber,(MethodInfo *)0x0);
  return;
}


// ==== RZMTBGameMgr$$get_NowTime @ 180a147c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZMTBGameMgr__get_NowTime(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  MTBData_o *pMVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  pMVar2 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
  if (pMVar2 == (MTBData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar1 = (pMVar2->fields).gameTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb258)();
  return (fVar1 - fVar5) + (__this->fields).startTime + (__this->fields).nowtime;
}


// ==== RZMTBGameMgr$$get_GetWages @ 180a14850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZMTBGameMgr__get_GetWages(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  longlong lVar1;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54d1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d1 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>(__this);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar2 = SmallBaseManager__GetBaseMoney(*(int32_t *)(lVar1 + 0x50),(MethodInfo *)0x0);
  return fVar2;
}


// ==== RZMTBGameMgr$$get_GetKPI @ 180a148e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZMTBGameMgr__get_GetKPI(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBUIDailyWork_o *__this_00;
  float fVar1;
  
  __this_00 = (__this->fields)._UIManager_k__BackingField;
  if (__this_00 == (RZMTBUIDailyWork_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar1 = RZMTBUIDailyWork__get_KPINUM(__this_00,(MethodInfo *)0x0);
  return (int)fVar1;
}


// ==== RZMTBGameMgr$$ResetScore @ 180a14910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__ResetScore(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  (__this->fields).score = 0;
  return;
}


// ==== RZMTBGameMgr$$get_Score @ 180a14920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MTBScore_o * RZMTBGameMgr__get_Score(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  MTBScore_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c556d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c556d = '\x01';
  }
  pMVar1 = (__this->fields)._score;
  if (pMVar1 == (MTBScore_o *)0x0) {
    pMVar1 = (MTBScore_o *)FUN_18011e230(MTBScore_TypeInfo);
    (pMVar1->fields).salary = 0.0;
    (pMVar1->fields).kpi = 0.0;
    (pMVar1->fields).deduct = 0.0;
    (pMVar1->fields).overtime = 0.0;
    (__this->fields)._score = pMVar1;
  }
  return pMVar1;
}


// ==== RZMTBGameMgr$$get_Data @ 180a149c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MTBData_o * RZMTBGameMgr__get_Data(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  MTBData_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54fe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54fe = '\x01';
  }
  if ((__this->fields).data == (MTBData_o *)0x0) {
    __this_00 = (MTBData_o *)FUN_18011e230(MTBData_TypeInfo);
    MTBData___ctor(__this_00,(MethodInfo *)0x0);
    (__this->fields).data = __this_00;
    if (__this_00 == (MTBData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this_00->fields).gameTime = 90.0;
  }
  return (__this->fields).data;
}


// ==== RZMTBGameMgr$$get_IsEnabled @ 180a14a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBGameMgr__get_IsEnabled(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5528 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5528 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (bool)*(undefined1 *)(lVar1 + 0x60);
}


// ==== RZMTBGameMgr$$set_IsEnabled @ 180a14b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__set_IsEnabled(RZMTBGameMgr_o *__this,bool value,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54cb = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(bool *)(lVar1 + 0x60) = value;
  return;
}


// ==== RZMTBGameMgr$$DestroyGame @ 180a14bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__DestroyGame(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bec4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e7 = '\x01';
  }
  plVar1 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180a14c3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1a0))(plVar1,0,*(undefined8 *)(*plVar1 + 0x1a8));
  return;
}


// ==== RZMTBGameMgr$$TriggerGameOver @ 180a14c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__TriggerGameOver(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54ef = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
  if (lVar1 != 0) {
    *(undefined1 *)(lVar1 + 0x61) = 1;
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
    if (plVar2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a14cf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x1a0))(plVar2,1,*(undefined8 *)(*plVar2 + 0x1a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$End @ 180a14d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__End(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5502 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3becc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5502 = '\x01';
  }
  plVar1 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180a14d8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x1a0))(plVar1,1,*(undefined8 *)(*plVar1 + 0x1a8));
  return;
}


// ==== RZMTBGameMgr$$IsOvertime @ 180a14da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZMTBGameMgr__IsOvertime(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5548 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bef4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5548 = '\x01';
  }
  if ((__this->fields).overtime == false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pFVar2->fields).PlayerConf == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return false;
}


// ==== RZMTBGameMgr$$Awake @ 180a14e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__Awake(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54d4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bea4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54d4 = '\x01';
  }
  RZMTBGameMgr_TypeInfo->static_fields->Instance = __this;
  return;
}


// ==== RZMTBGameMgr$$OnDestroy @ 180a14ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__OnDestroy(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c552a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3befc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c552a = '\x01';
  }
  RZMTBGameMgr_TypeInfo->static_fields->Instance = (RZMTBGameMgr_o *)0x0;
  return;
}


// ==== RZMTBGameMgr$$Start @ 180a14f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__Start(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Transform_o *pUVar2;
  RZMTBMainCamera_o *pRVar3;
  RZMTBConveyorCtrl_array *pRVar4;
  RZMTBConveyorCtrl_o *__this_00;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  
  pUVar2 = (__this->fields).m_AudioCtrl;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar2);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7,0);
      pRVar3 = (__this->fields).m_camera;
      if (pRVar3 != (RZMTBMainCamera_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar7 = (*DAT_1826cda70)(pRVar3);
        if (lVar7 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar6;
          }
          (*DAT_1826ccce0)(lVar7);
          pRVar4 = (__this->fields).ConveyorPos;
          uVar9 = 0;
          if (pRVar4 != (RZMTBConveyorCtrl_array *)0x0) {
            while( true ) {
              uVar1 = (uint)pRVar4->max_length;
              if ((int)uVar1 <= (int)uVar9) {
                return;
              }
              if (uVar1 <= uVar9) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              __this_00 = pRVar4->m_Items[(int)uVar9];
              if (__this_00 == (RZMTBConveyorCtrl_o *)0x0) break;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(__this_00);
              if (lVar7 == 0) break;
              if (DAT_1826cc9b8 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cc9b8 = pcVar6;
              }
              cVar5 = (*DAT_1826cc9b8)(lVar7);
              if (cVar5 != '\0') {
                RZMTBConveyorCtrl__Init(__this_00,(MethodInfo *)0x0);
              }
              uVar9 = uVar9 + 1;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$PlayAudio @ 180a151d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__PlayAudio(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).m_AudioCtrl;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a15241. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$InitConveyor @ 180a15280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__InitConveyor(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  uint uVar1;
  RZMTBConveyorCtrl_array *pRVar2;
  RZMTBConveyorCtrl_o *__this_00;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  
  pRVar2 = (__this->fields).ConveyorPos;
  uVar7 = 0;
  if (pRVar2 != (RZMTBConveyorCtrl_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pRVar2->max_length;
      if ((int)uVar1 <= (int)uVar7) {
        return;
      }
      if (uVar1 <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      __this_00 = pRVar2->m_Items[(int)uVar7];
      if (__this_00 == (RZMTBConveyorCtrl_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(__this_00);
      if (lVar5 == 0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc9b8 = pcVar4;
      }
      cVar3 = (*DAT_1826cc9b8)(lVar5);
      if (cVar3 != '\0') {
        RZMTBConveyorCtrl__Init(__this_00,(MethodInfo *)0x0);
      }
      uVar7 = uVar7 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$Delay @ 180a153a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__Delay(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_PlayerManager_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar4;
  Il2CppClass *pIVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  RZMTBMainCamera_o *pRVar8;
  undefined8 *puVar9;
  char cVar10;
  int32_t iVar11;
  TransitionPanel_o *pTVar12;
  code *pcVar13;
  longlong lVar14;
  RZMTBUIDailyWork_o *pRVar15;
  longlong *plVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  RZMTBPlayer_o *pRVar19;
  Il2CppObject *pIVar20;
  System_String_o *pSVar21;
  Il2CppObject *pIVar22;
  UnityEngine_Transform_o *pUVar23;
  undefined8 uVar24;
  RZMTBBoxManager_array *pRVar25;
  UnityEngine_UI_Text_o *pUVar26;
  uint uVar27;
  float fVar28;
  int local_res18 [2];
  RZMTBUIDailyWork_o *local_res20;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  
  if (DAT_1826c54c9 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3beb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bebc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54c9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      pTVar12 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x1b,Method_FrameWork_UIManager_GetPanel<RZMoveTheBoxPanel>__);
      if (pTVar12 != (TransitionPanel_o *)0x0) {
        if (DAT_1826c5514 == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0e0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c0e4 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5514 = '\x01';
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar13 == (code *)0x0) {
            uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar24,0);
          }
          DAT_1826cda70 = pcVar13;
        }
        lVar14 = (*DAT_1826cda70)(pTVar12);
        if (lVar14 != 0) {
          pRVar15 = (RZMTBUIDailyWork_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar14,Method_UnityEngine_GameObject_GetComponent<RZMTBUIDailyWork>__
                              );
          (__this->fields)._UIManager_k__BackingField = pRVar15;
          if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
            SmallBaseManager__ShowSmallWorkTool
                      ((pRVar15->fields).tooltipsObj,(__this->fields).workID,(MethodInfo *)0x0);
            pRVar15 = (__this->fields)._UIManager_k__BackingField;
            if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
              pUVar2 = (pRVar15->fields).UIGuide;
              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar24 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar24,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                lVar14 = (*DAT_1826cdc30)(pUVar2);
                if (lVar14 != 0) {
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar13 == (code *)0x0) {
                      uVar24 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar24,0);
                    }
                    DAT_1826cac48 = pcVar13;
                  }
                  lVar14 = (*DAT_1826cac48)(lVar14,0);
                  if (lVar14 != 0) {
                    plVar16 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar18 != (System_Object_array *)0x0) {
                      if ((STR______2711210 != (Il2CppObject *)0x0) &&
                         (lVar14 = FUN_18011e180(STR______2711210,
                                                 (((pSVar18->obj).klass)->_1).element_class),
                         lVar14 == 0)) {
                        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar24,0);
                      }
                      if ((int)pSVar18->max_length == 0) {
                        uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar24,0);
                      }
                      pSVar18->m_Items[0] = STR______2711210;
                      if (pLVar17 != (LanguageTools_o *)0x0) {
                        LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
                        if (plVar16 != (longlong *)0x0) {
                          (**(code **)(*plVar16 + 0x5e0))(plVar16);
                          pRVar15 = (__this->fields)._UIManager_k__BackingField;
                          if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
                            RZMTBUIDailyWork__SetTrans(pRVar15,false,(MethodInfo *)0x0);
                            pRVar15 = (__this->fields)._UIManager_k__BackingField;
                            if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
                              (__this->fields).OperationTip = (pRVar15->fields).operationTips;
                              pUVar2 = (pRVar15->fields).CloseBtn;
                              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar3 = (pUVar2->fields).m_OnClick;
                                if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                                  pRVar15 = (__this->fields)._UIManager_k__BackingField;
                                  if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
                                    pUVar2 = (pRVar15->fields).CloseBtn;
                                    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar3 = (pUVar2->fields).m_OnClick;
                                      lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      puVar9 = Method_RZMTBGameMgr_ClickQuitButton__;
                                      *(undefined8 *)(lVar14 + 0x10) =
                                           *Method_RZMTBGameMgr_ClickQuitButton__;
                                      *(undefined8 **)(lVar14 + 0x28) = puVar9;
                                      *(RZMTBGameMgr_o **)(lVar14 + 0x20) = __this;
                                      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar14,0);
                                        pRVar15 = (__this->fields)._UIManager_k__BackingField;
                                        if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
                                          pUVar2 = (pRVar15->fields).CloseBtn;
                                          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar13 == (code *)0x0) {
                                                uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar24,0);
                                              }
                                              DAT_1826cda70 = pcVar13;
                                            }
                                            lVar14 = (*DAT_1826cda70)(pUVar2);
                                            if (lVar14 != 0) {
                                              if (DAT_1826ccce0 == (code *)0x0) {
                                                pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                if (pcVar13 == (code *)0x0) {
                                                  uVar24 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                }
                                                DAT_1826ccce0 = pcVar13;
                                              }
                                              (*DAT_1826ccce0)(lVar14);
                                              pRVar15 = (__this->fields)._UIManager_k__BackingField;
                                              if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
                                                RZMTBUIDailyWork__ShowTargetText
                                                          (pRVar15,0,(__this->fields).activeNumber,
                                                           (MethodInfo *)0x0);
                                                pRVar15 = (__this->fields).
                                                          _UIManager_k__BackingField;
                                                if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
                                                  pUVar2 = (pRVar15->fields).HelpBtn;
                                                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar3 = (pUVar2->fields).m_OnClick;
                                                    if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar3,0);
                                                  pRVar15 = (__this->fields).
                                                            _UIManager_k__BackingField;
                                                  if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
                                                    pUVar2 = (pRVar15->fields).HelpBtn;
                                                    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                                                      pUVar3 = (pUVar2->fields).m_OnClick;
                                                      lVar14 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar9 = Method_RZMTBGameMgr_ClickHelpButton__;
                                                  *(undefined8 *)(lVar14 + 0x10) =
                                                       *Method_RZMTBGameMgr_ClickHelpButton__;
                                                  *(undefined8 **)(lVar14 + 0x28) = puVar9;
                                                  *(RZMTBGameMgr_o **)(lVar14 + 0x20) = __this;
                                                  if (pUVar3 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar3,lVar14);
                                                    pRVar15 = (__this->fields).
                                                              _UIManager_k__BackingField;
                                                    if (pRVar15 != (RZMTBUIDailyWork_o *)0x0) {
                                                      pUVar2 = (pRVar15->fields).HelpBtn;
                                                      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0)
                                                      {
                                                        if (DAT_1826cdc30 == (code *)0x0) {
                                                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cdc30)(pUVar2);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cabe8)(lVar14);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cda70 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cda70)(lVar14);
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar13;
                                                  }
                                                  (*DAT_1826ccce0)(lVar14,0);
                                                  pUVar23 = (__this->fields).PlayerParentTrans;
                                                  if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cac48 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cac48)(pUVar23,0);
                                                  if (lVar14 != 0) {
                                                    pRVar19 = (RZMTBPlayer_o *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<RZMTBPlayer>__
                                                  );
                                                  (__this->fields).player = pRVar19;
                                                  if (pRVar19 != (RZMTBPlayer_o *)0x0) {
                                                    lVar14 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pRVar19,
                                                  Method_UnityEngine_Component_GetComponent<CharacterController>__
                                                  );
                                                  if (lVar14 != 0) {
                                                    if (DAT_1826d31b0 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826d31b0 = pcVar13;
                                                  }
                                                  (*DAT_1826d31b0)(lVar14,0);
                                                  (__this->fields).time = 0;
                                                  (__this->fields).score = 0;
                                                  uVar27 = 0;
                                                  pRVar25 = (__this->fields).boxsMgr;
                                                  if (pRVar25 != (RZMTBBoxManager_array *)0x0) {
                                                    do {
                                                      if ((int)pRVar25->max_length <= (int)uVar27) {
                                                        if ((__this->fields).IsFirst != false) {
                                                          lVar14 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (__this);
                                                  if (lVar14 == 0) break;
                                                  *(undefined1 *)(lVar14 + 0x60) = 1;
                                                  RZMTBGameMgr__GuideInit(__this,(MethodInfo *)0x0);
                                                  }
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar1 == (FrameWork_GameManager_o *)0x0)
                                                  break;
                                                  __this_01 = (pFVar1->fields).m_PlayerManager;
                                                  if (__this_01 == (FrameWork_PlayerManager_o *)0x0)
                                                  break;
                                                  iVar11 = FrameWork_PlayerManager__get_agilityLevel
                                                                     (__this_01,(MethodInfo *)0x0);
                                                  fVar28 = (float)iVar11 * DAT_182365d18;
                                                  pUVar23 = (__this->fields).PlayerParentTrans;
                                                  local_res18[0] = iVar11;
                                                  if (pUVar23 == (UnityEngine_Transform_o *)0x0)
                                                  break;
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cac48 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cac48)(pUVar23,0);
                                                  if (lVar14 == 0) break;
                                                  pRVar19 = (RZMTBPlayer_o *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar14,
                                                  Method_UnityEngine_Component_GetComponent<RZMTBPlayer>__
                                                  );
                                                  (__this->fields).player = pRVar19;
                                                  if (pRVar19 == (RZMTBPlayer_o *)0x0) break;
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar13;
                                                  }
                                                  lVar14 = (*DAT_1826cdc30)(pRVar19);
                                                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2
                                                       & 2) != 0) &&
                                                     ((UnityEngine_Vector3_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  if (DAT_1826d21d3 == '\0') {
                                                    local_68 = 0;
                                                    local_60 = 0;
                                                    local_58 = 0;
                                                    FUN_18011c660(*(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x56bf8 + DAT_1826bf490),
                                                                  *(undefined4 *)
                                                                   ((longlong)
                                                                    *(int *)(DAT_1826bf4b8 + 0xb8) +
                                                                    0x56bfc + DAT_1826bf490));
                                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                    DAT_1826d21d3 = '\x01';
                                                  }
                                                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2
                                                       & 2) != 0) &&
                                                     ((UnityEngine_Vector3_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  pUVar4 = UnityEngine_Vector3_TypeInfo->
                                                           static_fields;
                                                  if (lVar14 == 0) break;
                                                  local_68._0_4_ = (pUVar4->zeroVector).fields.x;
                                                  local_68._4_4_ = (pUVar4->zeroVector).fields.y;
                                                  local_60 = CONCAT44(local_60._4_4_,
                                                                      (pUVar4->zeroVector).fields.z)
                                                  ;
                                                  if (DAT_1826ca9c0 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826ca9c0 = pcVar13;
                                                  }
                                                  (*DAT_1826ca9c0)(lVar14,&local_68);
                                                  pRVar19 = (__this->fields).player;
                                                  if ((pRVar19 == (RZMTBPlayer_o *)0x0) ||
                                                     (lVar14 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pRVar19,
                                                  Method_UnityEngine_Component_GetComponent<CharacterController>__
                                                  ), lVar14 == 0)) break;
                                                  if (DAT_1826d31b0 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826d31b0 = pcVar13;
                                                  }
                                                  (*DAT_1826d31b0)(lVar14,1);
                                                  pRVar19 = (__this->fields).player;
                                                  if (pRVar19 == (RZMTBPlayer_o *)0x0) break;
                                                  (pRVar19->fields).levelId = 1;
                                                  pRVar19 = (__this->fields).player;
                                                  if (pRVar19 == (RZMTBPlayer_o *)0x0) break;
                                                  (pRVar19->fields).gameManager =
                                                       RZMTBGameMgr_TypeInfo->static_fields->
                                                       Instance;
                                                  pRVar19 = (__this->fields).player;
                                                  if (pRVar19 == (RZMTBPlayer_o *)0x0) break;
                                                  RZMTBPlayer__OnInitialize
                                                            (pRVar19,fVar28,(MethodInfo *)0x0);
                                                  pRVar15 = (__this->fields).
                                                            _UIManager_k__BackingField;
                                                  local_res20 = pRVar15;
                                                  if (iVar11 < 10) {
                                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pLVar17 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar18 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,3);
                                                    pIVar20 = 
                                                  STR________________0_________1___26de1c0;
                                                  if (pSVar18 == (System_Object_array *)0x0) break;
                                                  if (STR________________0_________1___26de1c0 !=
                                                      (Il2CppObject *)0x0) {
                                                    pIVar5 = (((pSVar18->obj).klass)->_1).
                                                             element_class;
                                                    pIVar6 = 
                                                  STR________________0_________1___26de1c0->klass;
                                                  cVar10 = FUN_180110520(pIVar5,pIVar6);
                                                  if (cVar10 == '\0') {
                                                    if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180a164f1:
                                                      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar24,0);
                                                    }
                                                    if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                                                          (cVar10 = *(char *)((longlong)
                                                                              &(pIVar5->_1).
                                                                               byval_arg.bits + 2),
                                                          cVar10 != '\x13')) && (cVar10 != '\x1e'))
                                                        || ((pvVar7 = (pIVar5->_1).interopData,
                                                            pvVar7 == (void *)0x0 ||
                                                            (*(longlong *)((longlong)pvVar7 + 0x28)
                                                             == 0)))) ||
                                                       (lVar14 = FUN_180137c50(pIVar20), lVar14 == 0
                                                       )) {
                                                      pIVar22 = (Il2CppObject *)0x0;
                                                      if (pIVar5 == DAT_1826be1d8) {
                                                        pIVar22 = pIVar20;
                                                      }
                                                      if (pIVar22 == (Il2CppObject *)0x0)
                                                      goto LAB_180a164f1;
                                                    }
                                                  }
                                                  iVar11 = local_res18[0];
                                                  }
                                                  if ((int)pSVar18->max_length == 0) {
                                                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar24,0);
                                                  }
                                                  pSVar18->m_Items[0] =
                                                       STR________________0_________1___26de1c0;
                                                  local_res18[0] = iVar11 * 10;
                                                  pIVar20 = (Il2CppObject *)
                                                            FUN_18011de60(int_TypeInfo,local_res18);
                                                  if (pIVar20 != (Il2CppObject *)0x0) {
                                                    pIVar5 = (((pSVar18->obj).klass)->_1).
                                                             element_class;
                                                    pIVar6 = pIVar20->klass;
                                                    cVar10 = FUN_180110520(pIVar5,pIVar6);
                                                    if (cVar10 == '\0') {
                                                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180a16511:
                                                        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar24,0);
                                                      }
                                                      if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                                                           (cVar10 = *(char *)((longlong)
                                                                               &(pIVar5->_1).
                                                                                byval_arg.bits + 2),
                                                           cVar10 != '\x13')) && (cVar10 != '\x1e'))
                                                         || (((pvVar7 = (pIVar5->_1).interopData,
                                                              pvVar7 == (void *)0x0 ||
                                                              (*(longlong *)
                                                                ((longlong)pvVar7 + 0x28) == 0)) ||
                                                             (lVar14 = FUN_180137c50(pIVar20),
                                                             lVar14 == 0)))) {
                                                        pIVar22 = (Il2CppObject *)0x0;
                                                        if (pIVar5 == DAT_1826be1d8) {
                                                          pIVar22 = pIVar20;
                                                        }
                                                        if (pIVar22 == (Il2CppObject *)0x0)
                                                        goto LAB_180a16511;
                                                      }
                                                    }
                                                  }
                                                  if ((uint)pSVar18->max_length < 2) {
                                                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar24,0);
                                                  }
                                                  pSVar18->m_Items[1] = pIVar20;
                                                  local_res18[0] = iVar11 * 10 + 10;
                                                  pIVar20 = (Il2CppObject *)
                                                            FUN_18011de60(int_TypeInfo,local_res18);
                                                  if (pIVar20 != (Il2CppObject *)0x0) {
                                                    pIVar5 = (((pSVar18->obj).klass)->_1).
                                                             element_class;
                                                    pIVar6 = pIVar20->klass;
                                                    cVar10 = FUN_180110520(pIVar5,pIVar6);
                                                    if (cVar10 == '\0') {
                                                      if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180a16531:
                                                        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar24,0);
                                                      }
                                                      if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                                                            (cVar10 = *(char *)((longlong)
                                                                                &(pIVar5->_1).
                                                                                 byval_arg.bits + 2)
                                                            , cVar10 != '\x13')) &&
                                                           (cVar10 != '\x1e')) ||
                                                          ((pvVar7 = (pIVar5->_1).interopData,
                                                           pvVar7 == (void *)0x0 ||
                                                           (*(longlong *)((longlong)pvVar7 + 0x28)
                                                            == 0)))) ||
                                                         (lVar14 = FUN_180137c50(pIVar20),
                                                         lVar14 == 0)) {
                                                        pIVar22 = (Il2CppObject *)0x0;
                                                        if (pIVar5 == DAT_1826be1d8) {
                                                          pIVar22 = pIVar20;
                                                        }
                                                        if (pIVar22 == (Il2CppObject *)0x0)
                                                        goto LAB_180a16531;
                                                      }
                                                    }
                                                  }
                                                  if ((uint)pSVar18->max_length < 3) {
                                                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar24,0);
                                                  }
                                                  pSVar18->m_Items[2] = pIVar20;
                                                  if ((pLVar17 == (LanguageTools_o *)0x0) ||
                                                     (pSVar21 = LanguageTools__GetLanguage
                                                                          (pLVar17,pSVar18,
                                                                           (MethodInfo *)0x0),
                                                     local_res20 == (RZMTBUIDailyWork_o *)0x0))
                                                  break;
                                                  pUVar26 = (local_res20->fields).TipText;
                                                  }
                                                  else {
                                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pLVar17 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar18 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,2);
                                                    pIVar20 = STR________________0___26de558;
                                                    if (pSVar18 == (System_Object_array *)0x0)
                                                    break;
                                                    if (STR________________0___26de558 !=
                                                        (Il2CppObject *)0x0) {
                                                      pIVar5 = (((pSVar18->obj).klass)->_1).
                                                               element_class;
                                                      pIVar6 = STR________________0___26de558->klass
                                                      ;
                                                      cVar10 = FUN_180110520(pIVar5,pIVar6);
                                                      if (cVar10 == '\0') {
                                                        if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180a164b1:
                                                          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar24,0);
                                                        }
                                                        if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                                                             (cVar10 = *(char *)((longlong)
                                                                                 &(pIVar5->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar10 != '\x13')
                                                             ) && (cVar10 != '\x1e')) ||
                                                           (((pvVar7 = (pIVar5->_1).interopData,
                                                             pvVar7 == (void *)0x0 ||
                                                             (*(longlong *)((longlong)pvVar7 + 0x28)
                                                              == 0)) ||
                                                            (lVar14 = FUN_180137c50(pIVar20),
                                                            lVar14 == 0)))) {
                                                          pIVar22 = (Il2CppObject *)0x0;
                                                          if (pIVar5 == DAT_1826be1d8) {
                                                            pIVar22 = pIVar20;
                                                          }
                                                          if (pIVar22 == (Il2CppObject *)0x0)
                                                          goto LAB_180a164b1;
                                                        }
                                                      }
                                                      iVar11 = local_res18[0];
                                                    }
                                                    if ((int)pSVar18->max_length == 0) {
                                                      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar24,0);
                                                    }
                                                    pSVar18->m_Items[0] =
                                                         STR________________0___26de558;
                                                    local_res18[0] = iVar11 * 10;
                                                    pIVar20 = (Il2CppObject *)
                                                              FUN_18011de60(int_TypeInfo,local_res18
                                                                           );
                                                    if (pIVar20 != (Il2CppObject *)0x0) {
                                                      pIVar5 = (((pSVar18->obj).klass)->_1).
                                                               element_class;
                                                      pIVar6 = pIVar20->klass;
                                                      cVar10 = FUN_180110520(pIVar5,pIVar6);
                                                      if (cVar10 == '\0') {
                                                        if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_180a164d1:
                                                          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar24,0);
                                                        }
                                                        if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                                                             (cVar10 = *(char *)((longlong)
                                                                                 &(pIVar5->_1).
                                                                                  byval_arg.bits + 2
                                                                                ), cVar10 != '\x13')
                                                             ) && (cVar10 != '\x1e')) ||
                                                           (((pvVar7 = (pIVar5->_1).interopData,
                                                             pvVar7 == (void *)0x0 ||
                                                             (*(longlong *)((longlong)pvVar7 + 0x28)
                                                              == 0)) ||
                                                            (lVar14 = FUN_180137c50(pIVar20),
                                                            lVar14 == 0)))) {
                                                          pIVar22 = (Il2CppObject *)0x0;
                                                          if (pIVar5 == DAT_1826be1d8) {
                                                            pIVar22 = pIVar20;
                                                          }
                                                          if (pIVar22 == (Il2CppObject *)0x0)
                                                          goto LAB_180a164d1;
                                                        }
                                                      }
                                                    }
                                                    if ((uint)pSVar18->max_length < 2) {
                                                      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar24,0);
                                                    }
                                                    pSVar18->m_Items[1] = pIVar20;
                                                    if ((pLVar17 == (LanguageTools_o *)0x0) ||
                                                       (pSVar21 = LanguageTools__GetLanguage
                                                                            (pLVar17,pSVar18,
                                                                             (MethodInfo *)0x0),
                                                       pRVar15 == (RZMTBUIDailyWork_o *)0x0)) break;
                                                    pUVar26 = (pRVar15->fields).TipText;
                                                  }
                                                  if (pUVar26 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar26->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar26,pSVar21,
                                                                 (pUVar26->klass->vtable).
                                                                 _75_set_text.method);
                                                    pRVar8 = (__this->fields).m_camera;
                                                    pRVar19 = (__this->fields).player;
                                                    if (pRVar19 != (RZMTBPlayer_o *)0x0) {
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar13;
                                                  }
                                                  pUVar23 = (UnityEngine_Transform_o *)
                                                            (*DAT_1826cdc30)(pRVar19);
                                                  if (pRVar8 != (RZMTBMainCamera_o *)0x0) {
                                                    (pRVar8->fields).player = pUVar23;
                                                    pRVar8 = (__this->fields).m_camera;
                                                    if (pRVar8 != (RZMTBMainCamera_o *)0x0) {
                                                      if (DAT_1826c5516 == '\0') {
                                                        local_68 = 0;
                                                        local_60 = 0;
                                                        local_58 = 0;
                                                        FUN_18011c660(*(undefined4 *)
                                                                       ((longlong)
                                                                        *(int *)(DAT_1826bf4b8 +
                                                                                0xb8) + 0x3bf60 +
                                                                       DAT_1826bf490),
                                                                      *(undefined4 *)
                                                                       ((longlong)
                                                                        *(int *)(DAT_1826bf4b8 +
                                                                                0xb8) + 0x3bf64 +
                                                                       DAT_1826bf490),&local_68);
                                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                  (0);
                                                        DAT_1826c5516 = '\x01';
                                                      }
                                                      pUVar23 = (pRVar8->fields).player;
                                                      if (pUVar23 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        local_78 = 0;
                                                        local_70 = 0.0;
                                                        if (DAT_1826cade8 == (code *)0x0) {
                                                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cade8 = pcVar13;
                                                  }
                                                  (*DAT_1826cade8)(pUVar23,&local_78);
                                                  pUVar23 = (pRVar8->fields).MoveCamera;
                                                  if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
                                                    local_68 = 0;
                                                    local_60 = local_60 & 0xffffffff00000000;
                                                    if (DAT_1826cade8 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cade8 = pcVar13;
                                                  }
                                                  (*DAT_1826cade8)(pUVar23,&local_68);
                                                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2
                                                       & 2) != 0) &&
                                                     ((UnityEngine_Vector3_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  local_70 = local_70 - (float)local_60;
                                                  (pRVar8->fields).dist.fields.x =
                                                       (float)local_78 - (float)local_68;
                                                  (pRVar8->fields).dist.fields.y =
                                                       local_78._4_4_ - local_68._4_4_;
                                                  (pRVar8->fields).dist.fields.z = local_70;
                                                  if (DAT_1826cb258 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Time::get_time()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar24 = FUN_180116240(
                                                  "UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar24,0);
                                                  }
                                                  DAT_1826cb258 = pcVar13;
                                                  }
                                                  fVar28 = (float)(*DAT_1826cb258)();
                                                  (__this->fields).startTime = fVar28;
                                                  (__this->fields).nowtime = 0.0;
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  break;
                                                  }
                                                  if (pRVar25 == (RZMTBBoxManager_array *)0x0)
                                                  break;
                                                  if ((uint)pRVar25->max_length <= uVar27) {
                                                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar24,0);
                                                  }
                                                  if (pRVar25->m_Items[(int)uVar27] ==
                                                      (RZMTBBoxManager_o *)0x0) break;
                                                  RZMTBBoxManager__LoadingBoxManager
                                                            (pRVar25->m_Items[(int)uVar27],
                                                             (MethodInfo *)0x0);
                                                  uVar27 = uVar27 + 1;
                                                  pRVar25 = (__this->fields).boxsMgr;
                                                  } while (pRVar25 != (RZMTBBoxManager_array *)0x0);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$ClickHelpButton @ 180a165a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__ClickHelpButton(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBUIDailyWork_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826c550c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3beac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c550c = '\x01';
  }
  pRVar1 = (__this->fields)._UIManager_k__BackingField;
  if ((pRVar1 != (RZMTBUIDailyWork_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).UIGuide, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______2711000 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR______2711000;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pRVar1 = (__this->fields)._UIManager_k__BackingField;
            if ((pRVar1 != (RZMTBUIDailyWork_o *)0x0) &&
               (pUVar2 = (pRVar1->fields).UIGuide, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                lVar6 = (*DAT_1826cabe8)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6);
                    RZMTBGameMgr__OnStop(__this,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields)._UIManager_k__BackingField;
                    if (((pRVar1 != (RZMTBUIDailyWork_o *)0x0) &&
                        (pUVar2 = (pRVar1->fields).UIGuide, pUVar2 != (UnityEngine_UI_Button_o *)0x0
                        )) && (pUVar3 = (pUVar2->fields).m_OnClick,
                              pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pRVar1 = (__this->fields)._UIManager_k__BackingField;
                      if ((pRVar1 != (RZMTBUIDailyWork_o *)0x0) &&
                         (pUVar2 = (pRVar1->fields).UIGuide,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_RZMTBGameMgr_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_RZMTBGameMgr_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(RZMTBGameMgr_o **)(lVar6 + 0x20) = __this;
                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$ClickHelpGuideCloseButtn @ 180a169b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__ClickHelpGuideCloseButtn(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBUIDailyWork_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields)._UIManager_k__BackingField;
  if ((pRVar1 != (RZMTBUIDailyWork_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).UIGuide, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar2);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      lVar4 = (*DAT_1826cabe8)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4);
          RZMTBGameMgr__GameContinue(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$GuideInit @ 180a16b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__GuideInit(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBBoxManager_o *pRVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  RZMTBBoxManager_array *pRVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3beec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54c5 = '\x01';
  }
  uVar8 = 1;
  pRVar7 = (__this->fields).boxsMgr;
  if (pRVar7 != (RZMTBBoxManager_array *)0x0) {
    while( true ) {
      if ((int)pRVar7->max_length <= (int)uVar8) {
        return;
      }
      if (pRVar7 == (RZMTBBoxManager_array *)0x0) break;
      if ((uint)pRVar7->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pRVar1 = pRVar7->m_Items[(int)uVar8];
      if (pRVar1 == (RZMTBBoxManager_o *)0x0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(pRVar1);
      if (lVar5 == 0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(lVar5);
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        pRVar7 = (__this->fields).boxsMgr;
        if (pRVar7 == (RZMTBBoxManager_array *)0x0) goto LAB_180a16d90;
        if ((uint)pRVar7->max_length <= uVar8) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (((pRVar7->m_Items[(int)uVar8] == (RZMTBBoxManager_o *)0x0) ||
            (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                               (pRVar7->m_Items[(int)uVar8],0), lVar5 == 0)) ||
           (lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar3,0), lVar5 == 0)) goto LAB_180a16d90;
        uVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar5);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(uVar6);
        if (cVar2 != '\0') {
          pRVar7 = (__this->fields).boxsMgr;
          if (pRVar7 == (RZMTBBoxManager_array *)0x0) goto LAB_180a16d90;
          if ((uint)pRVar7->max_length <= uVar8) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if (((pRVar7->m_Items[(int)uVar8] == (RZMTBBoxManager_o *)0x0) ||
              (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                 (pRVar7->m_Items[(int)uVar8],0), lVar5 == 0)) ||
             ((lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar3,0), lVar5 == 0 ||
              (lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar5), lVar5 == 0)))) goto LAB_180a16d90;
          UnityEngine_GameObject__SetActive(lVar5);
        }
      }
      uVar8 = uVar8 + 1;
      pRVar7 = (__this->fields).boxsMgr;
      if (pRVar7 == (RZMTBBoxManager_array *)0x0) break;
    }
  }
LAB_180a16d90:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$GuideEnd @ 180a16df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__GuideEnd(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBBoxManager_o *pRVar1;
  RZMTBPlayer_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  RZMTBUIDailyWork_o *__this_01;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  RZMTBBoxManager_array *pRVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bee4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e4 = '\x01';
  }
  uVar9 = 1;
  pRVar8 = (__this->fields).boxsMgr;
  if (pRVar8 != (RZMTBBoxManager_array *)0x0) {
    while ((int)uVar9 < (int)pRVar8->max_length) {
      if (pRVar8 == (RZMTBBoxManager_array *)0x0) goto LAB_180a1711a;
      if ((uint)pRVar8->max_length <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pRVar1 = pRVar8->m_Items[(int)uVar9];
      if (pRVar1 == (RZMTBBoxManager_o *)0x0) goto LAB_180a1711a;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pRVar1);
      if (lVar6 == 0) goto LAB_180a1711a;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar5;
      }
      iVar4 = (*DAT_1826ca918)(lVar6);
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        pRVar8 = (__this->fields).boxsMgr;
        if (pRVar8 == (RZMTBBoxManager_array *)0x0) goto LAB_180a1711a;
        if ((uint)pRVar8->max_length <= uVar9) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (((pRVar8->m_Items[(int)uVar9] == (RZMTBBoxManager_o *)0x0) ||
            (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                               (pRVar8->m_Items[(int)uVar9],0), lVar6 == 0)) ||
           (lVar6 = UnityEngine_Transform__GetChild(lVar6,iVar4,0), lVar6 == 0)) goto LAB_180a1711a;
        uVar7 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Inequality(uVar7);
        if (cVar3 != '\0') {
          pRVar8 = (__this->fields).boxsMgr;
          if (pRVar8 == (RZMTBBoxManager_array *)0x0) goto LAB_180a1711a;
          if ((uint)pRVar8->max_length <= uVar9) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (((pRVar8->m_Items[(int)uVar9] == (RZMTBBoxManager_o *)0x0) ||
              (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                 (pRVar8->m_Items[(int)uVar9],0), lVar6 == 0)) ||
             ((lVar6 = UnityEngine_Transform__GetChild(lVar6,iVar4,0), lVar6 == 0 ||
              (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar6,0), lVar6 == 0)))) goto LAB_180a1711a;
          UnityEngine_GameObject__SetActive(lVar6);
        }
      }
      uVar9 = uVar9 + 1;
      pRVar8 = (__this->fields).boxsMgr;
      if (pRVar8 == (RZMTBBoxManager_array *)0x0) goto LAB_180a1711a;
    }
    __this_00 = (__this->fields).player;
    if (__this_00 != (RZMTBPlayer_o *)0x0) {
      RZMTBPlayer__ResetPosStart(__this_00,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).m_npc;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar2);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6);
          __this_01 = (__this->fields)._UIManager_k__BackingField;
          if (__this_01 != (RZMTBUIDailyWork_o *)0x0) {
            RZMTBUIDailyWork__ShowTargetText
                      (__this_01,0,(__this->fields).activeNumber,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180a1711a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$FirstInit @ 180a171a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__FirstInit(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RZMTBPlayer_o *pRVar2;
  RZMTBPlayerController_o *__this_00;
  RZMTBUIDailyWork_o *pRVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5561 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bed0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bed4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5561 = '\x01';
  }
  (__this->fields).score = 0;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar6 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cb258 = pcVar6;
  }
  fVar10 = (float)(*DAT_1826cb258)();
  (__this->fields).startTime = fVar10;
  lVar7 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
  if (lVar7 != 0) {
    *(undefined1 *)(lVar7 + 0x60) = 1;
    pUVar1 = (__this->fields).GuideCube;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pRVar2 = (__this->fields).player;
      if (pRVar2 != (RZMTBPlayer_o *)0x0) {
        if (DAT_1826c5533 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c048 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c04c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5533 = '\x01';
        }
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar7 = (*DAT_1826cdc30)(pRVar2);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
        if (lVar7 != 0) {
          local_38 = *puVar8;
          local_30 = *(undefined4 *)(puVar8 + 1);
          UnityEngine_Transform__set_localEulerAngles(lVar7,&local_38);
          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (pRVar2,Method_UnityEngine_Component_GetComponent<CharacterController>__
                            );
          if (lVar7 != 0) {
            if (DAT_1826d31b0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826d31b0 = pcVar6;
            }
            (*DAT_1826d31b0)(lVar7);
            (__this->fields).overtime = false;
            if ((__this->fields).IsFirst != false) {
              pUVar1 = (__this->fields).GuideCube;
              if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a17662;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar6;
              }
              (*DAT_1826ccce0)(pUVar1);
              (__this->fields).IsFirst = false;
            }
            pRVar2 = (__this->fields).player;
            if ((pRVar2 != (RZMTBPlayer_o *)0x0) &&
               (__this_00 = (pRVar2->fields).PlayerMove, __this_00 != (RZMTBPlayerController_o *)0x0
               )) {
              (__this_00->fields).isUpdate = true;
              RZMTBPlayerController__SetPlayState(__this_00,0,(MethodInfo *)0x0);
              pRVar3 = (__this->fields)._UIManager_k__BackingField;
              if ((pRVar3 != (RZMTBUIDailyWork_o *)0x0) &&
                 (pUVar4 = (pRVar3->fields).HelpBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar6 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar6;
                }
                lVar7 = (*DAT_1826cdc30)(pUVar4);
                if (lVar7 != 0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cabe8 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cabe8)(lVar7);
                  if (lVar7 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar6 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cda70)(lVar7);
                    if (lVar7 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826ccce0 = pcVar6;
                      }
                      (*DAT_1826ccce0)(lVar7,1);
                      pRVar3 = (__this->fields)._UIManager_k__BackingField;
                      if ((pRVar3 != (RZMTBUIDailyWork_o *)0x0) &&
                         (pUVar4 = (pRVar3->fields).CloseBtn,
                         pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar6 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cda70 = pcVar6;
                        }
                        lVar7 = (*DAT_1826cda70)(pUVar4);
                        if (lVar7 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar6 == (code *)0x0) {
                              uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826ccce0 = pcVar6;
                          }
                          (*DAT_1826ccce0)(lVar7,1);
                          pUVar5 = (__this->fields).m_AudioCtrl;
                          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar6 == (code *)0x0) {
                                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826cda70 = pcVar6;
                            }
                            lVar7 = (*DAT_1826cda70)(pUVar5);
                            if (lVar7 != 0) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar6 == (code *)0x0) {
                                  uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar9,0);
                                }
                                DAT_1826ccce0 = pcVar6;
                              }
                    /* WARNING: Could not recover jumptable at 0x000180a17648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*DAT_1826ccce0)(lVar7,1);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180a17662:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$OnStop @ 180a17780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__OnStop(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBPlayer_o *pRVar1;
  RZMTBPlayerController_o *pRVar2;
  UnityEngine_Animator_o *pUVar3;
  RZRepairUIPanel_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  
  if (DAT_1826c555b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c555b = '\x01';
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar7 = (float)(*DAT_1826cb258)();
  (__this->fields).newtime = fVar7;
  lVar5 = UnityEngine_Component__GetComponent<Renderer>(__this);
  if (lVar5 != 0) {
    *(undefined1 *)(lVar5 + 0x60) = 0;
    pRVar1 = (__this->fields).player;
    if ((pRVar1 != (RZMTBPlayer_o *)0x0) &&
       (pRVar2 = (pRVar1->fields).PlayerMove, pRVar2 != (RZMTBPlayerController_o *)0x0)) {
      (pRVar2->fields).isUpdate = false;
      pUVar3 = (pRVar2->fields).animator;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar3);
        fVar7 = RZMTBGameMgr__get_NowTime(__this,(MethodInfo *)0x0);
        if (fVar7 < DAT_182366598) {
          __this_00 = (RZRepairUIPanel_o *)(__this->fields)._UIManager_k__BackingField;
          if (__this_00 == (RZRepairUIPanel_o *)0x0) goto LAB_180a178d8;
          RZRepairUIPanel__SetCountDownAnimaCom(__this_00,false,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_180a178d8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$ClickQuitButton @ 180a17900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__ClickQuitButton(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c54f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3beb0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f7 = '\x01';
  }
  RZMTBGameMgr__OnStop(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__________________270fa80,(((pars->obj).klass)->_1).element_class
                               ), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR__________________270fa80;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_RZMTBGameMgr_DestroyGame__;
        pIVar5[1].klass = (Il2CppClass *)*Method_RZMTBGameMgr_DestroyGame__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_RZMTBGameMgr_GameContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_RZMTBGameMgr_GameContinue__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$ShowTopUISmallGameSettlementTip @ 180a17bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__ShowTopUISmallGameSettlementTip(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  Il2CppObject *pIVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  int32_t local_res18 [2];
  
  if (DAT_1826c54c6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54c6 = '\x01';
  }
  RZMTBGameMgr__OnStop(__this,(MethodInfo *)0x0);
  pIVar3 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pIVar3,Method_System_Collections_Generic_List<string>__ctor__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar4 != (System_Object_array *)0x0) {
    if ((STR_________0___26ddc18 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR_________0___26ddc18,(((pSVar4->obj).klass)->_1).element_class),
       lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[0] = STR_________0___26ddc18;
    local_res18[0] = (__this->fields).score;
    pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(pIVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pSVar4->max_length < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[1] = pIVar6;
    if ((__this_01 != (LanguageTools_o *)0x0) &&
       (pSVar7 = LanguageTools__GetLanguage(__this_01,pSVar4,(MethodInfo *)0x0),
       pIVar3 != (Il2CppObject *)0x0)) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pIVar3,pSVar7,Method_System_Collections_Generic_List<string>_Add__);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar4 != (System_Object_array *)0x0) {
          lVar5 = FUN_18011e180(pIVar3,(((pSVar4->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar4->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[0] = pIVar3;
          pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_RZMTBGameMgr_End__;
          pIVar3[1].klass = (Il2CppClass *)*Method_RZMTBGameMgr_End__;
          pIVar3[2].monitor = puVar2;
          pIVar3[2].klass = (Il2CppClass *)__this;
          lVar5 = FUN_18011e180(pIVar3,(((pSVar4->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pSVar4->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[1] = pIVar3;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar4,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$GameContinue @ 180a17ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__GameContinue(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBPlayer_o *pRVar1;
  RZMTBPlayerController_o *pRVar2;
  UnityEngine_Animator_o *pUVar3;
  RZRepairUIPanel_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  MTBData_o *pMVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  
  if (DAT_1826c54db == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bed8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bedc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54db = '\x01';
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar8 = (float)(*DAT_1826cb258)();
  fVar8 = fVar8 - (__this->fields).newtime;
  (__this->fields).nowtime = fVar8 + (__this->fields).nowtime;
  lVar5 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
  if (lVar5 != 0) {
    *(undefined1 *)(lVar5 + 0x60) = 1;
    pRVar1 = (__this->fields).player;
    if ((pRVar1 != (RZMTBPlayer_o *)0x0) &&
       (pRVar2 = (pRVar1->fields).PlayerMove, pRVar2 != (RZMTBPlayerController_o *)0x0)) {
      (pRVar2->fields).isUpdate = true;
      pUVar3 = (pRVar2->fields).animator;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar3);
        pRVar1 = (__this->fields).player;
        if (pRVar1 != (RZMTBPlayer_o *)0x0) {
          (pRVar1->fields).timefloat = fVar8 + (pRVar1->fields).timefloat;
          pMVar6 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
          if (pMVar6 != (MTBData_o *)0x0) {
            fVar8 = (pMVar6->fields).gameTime;
            if (DAT_1826cb258 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cb258 = pcVar4;
            }
            fVar9 = (float)(*DAT_1826cb258)();
            if ((fVar8 - fVar9) + (__this->fields).startTime + (__this->fields).nowtime <
                DAT_182366598) {
              __this_00 = (RZRepairUIPanel_o *)(__this->fields)._UIManager_k__BackingField;
              if (__this_00 == (RZRepairUIPanel_o *)0x0) goto LAB_180a180a9;
              RZRepairUIPanel__SetCountDownAnimaCom(__this_00,true,(MethodInfo *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_180a180a9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$GuideConveyer @ 180a180e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__GuideConveyer(RZMTBGameMgr_o *__this,int32_t cnt,MethodInfo *method)

{
  RZMTBConveyorCtrl_array *pRVar1;
  RZMTBConveyorCtrl_o *__this_00;
  MTBData_o *pMVar2;
  undefined8 uVar3;
  
  pRVar1 = (__this->fields).ConveyorPos;
  if (pRVar1 != (RZMTBConveyorCtrl_array *)0x0) {
    if ((uint)pRVar1->max_length < 3) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    __this_00 = pRVar1->m_Items[2];
    pMVar2 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
    if ((pMVar2 != (MTBData_o *)0x0) && (__this_00 != (RZMTBConveyorCtrl_o *)0x0)) {
      RZMTBConveyorCtrl__GuideConveyor
                (__this_00,(pMVar2->fields).cubeMoveSpeed,cnt,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$ResetConveyer @ 180a18150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__ResetConveyer(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  RZMTBConveyorCtrl_o *pRVar2;
  System_Collections_Generic_Dictionary_int__int____o *pSVar3;
  RZMTBPlayer_o *pRVar4;
  uint uVar5;
  MTBData_o *pMVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  RZMTBConveyorCtrl_array *pRVar11;
  uint uVar12;
  
  uVar12 = 0;
  if (DAT_1826c54f0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf10 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f0 = '\x01';
  }
  pMVar6 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
  if (pMVar6 != (MTBData_o *)0x0) {
    if ((pMVar6->fields).boxLocationArray ==
        (System_Collections_Generic_Dictionary_int__int____o *)0x0) {
      pRVar11 = (__this->fields).ConveyorPos;
      if (pRVar11 != (RZMTBConveyorCtrl_array *)0x0) {
        do {
          if ((int)pRVar11->max_length <= (int)uVar12) {
            return;
          }
          if ((uVar12 - 1 & 0xfffffffd) != 0) {
            if (pRVar11 == (RZMTBConveyorCtrl_array *)0x0) break;
            if ((uint)pRVar11->max_length <= uVar12) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pRVar2 = pRVar11->m_Items[(int)uVar12];
            pMVar6 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
            if ((pMVar6 == (MTBData_o *)0x0) || (pRVar2 == (RZMTBConveyorCtrl_o *)0x0)) break;
            RZMTBConveyorCtrl__ConveyorCreateBox
                      (pRVar2,(pMVar6->fields).cubeMoveSpeed,(MethodInfo *)0x0);
          }
          uVar12 = uVar12 + 1;
          pRVar11 = (__this->fields).ConveyorPos;
        } while (pRVar11 != (RZMTBConveyorCtrl_array *)0x0);
      }
    }
    else {
      pMVar6 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
      if (pMVar6 != (MTBData_o *)0x0) {
        pSVar3 = (pMVar6->fields).cubeRandomArray;
        pRVar4 = (__this->fields).player;
        if (((pRVar4 != (RZMTBPlayer_o *)0x0) &&
            (pSVar3 != (System_Collections_Generic_Dictionary_int__int____o *)0x0)) &&
           (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar3,(pRVar4->fields).levelId,
                               Method_System_Collections_Generic_Dictionary<int,_int[]>_get_Item__),
           lVar7 != 0)) {
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cef00 = pcVar8;
          }
          uVar5 = (*DAT_1826cef00)(0);
          pMVar6 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
          if (pMVar6 != (MTBData_o *)0x0) {
            pSVar3 = (pMVar6->fields).cubeRandomArray;
            pRVar4 = (__this->fields).player;
            if (((pRVar4 != (RZMTBPlayer_o *)0x0) &&
                (pSVar3 != (System_Collections_Generic_Dictionary_int__int____o *)0x0)) &&
               (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                  (pSVar3,(pRVar4->fields).levelId,
                                   Method_System_Collections_Generic_Dictionary<int,_int[]>_get_Item__
                                  ), lVar7 != 0)) {
              if (*(uint *)(lVar7 + 0x18) <= uVar5) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              uVar1 = *(undefined4 *)(lVar7 + 0x20 + (longlong)(int)uVar5 * 4);
              while (((pMVar6 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0),
                      pMVar6 != (MTBData_o *)0x0 &&
                      (pSVar3 = (pMVar6->fields).boxLocationArray,
                      pSVar3 != (System_Collections_Generic_Dictionary_int__int____o *)0x0)) &&
                     (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                        (pSVar3,uVar1,
                                         Method_System_Collections_Generic_Dictionary<int,_int[]>_get_Item__
                                        ), lVar7 != 0))) {
                if (*(int *)(lVar7 + 0x18) <= (int)uVar12) {
                  return;
                }
                pRVar11 = (__this->fields).ConveyorPos;
                if (pRVar11 == (RZMTBConveyorCtrl_array *)0x0) break;
                lVar7 = (longlong)(int)uVar12;
                if ((uint)pRVar11->max_length <= uVar12) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if (pRVar11->m_Items[lVar7] == (RZMTBConveyorCtrl_o *)0x0) break;
                if ((pRVar11->m_Items[lVar7]->fields).StopCreate == false) {
                  pMVar6 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
                  if (((pMVar6 == (MTBData_o *)0x0) ||
                      ((pMVar6->fields).boxLocationArray ==
                       (System_Collections_Generic_Dictionary_int__int____o *)0x0)) ||
                     (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                        (), lVar9 == 0)) break;
                  if (*(uint *)(lVar9 + 0x18) <= uVar12) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  if ((*(int *)(lVar9 + 0x20 + lVar7 * 4) == 1) && ((uVar12 - 1 & 0xfffffffd) != 0))
                  {
                    pRVar11 = (__this->fields).ConveyorPos;
                    if (pRVar11 == (RZMTBConveyorCtrl_array *)0x0) break;
                    if ((uint)pRVar11->max_length <= uVar12) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    pRVar2 = pRVar11->m_Items[lVar7];
                    pMVar6 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
                    if ((pMVar6 == (MTBData_o *)0x0) || (pRVar2 == (RZMTBConveyorCtrl_o *)0x0))
                    break;
                    RZMTBConveyorCtrl__ConveyorCreateBox
                              (pRVar2,(pMVar6->fields).cubeMoveSpeed,(MethodInfo *)0x0);
                  }
                }
                uVar12 = uVar12 + 1;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$ConveyorIsMove @ 180a184d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__ConveyorIsMove(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  RZMTBConveyorCtrl_array *pRVar1;
  RZMTBConveyorCtrl_o *pRVar2;
  uint uVar3;
  undefined8 uVar4;
  RZMTBGameMgr_o *pRVar5;
  
  uVar3 = 0;
  pRVar1 = (__this->fields).ConveyorPos;
  pRVar5 = __this;
  while (pRVar1 != (RZMTBConveyorCtrl_array *)0x0) {
    if ((int)pRVar1->max_length <= (int)uVar3) {
      return;
    }
    method = (MethodInfo *)pRVar1;
    if (pRVar1 == (RZMTBConveyorCtrl_array *)0x0) break;
    if ((uint)pRVar1->max_length <= uVar3) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pRVar5 = (RZMTBGameMgr_o *)(longlong)(int)uVar3;
    pRVar2 = pRVar1->m_Items[(longlong)pRVar5];
    if (pRVar2 == (RZMTBConveyorCtrl_o *)0x0) break;
    if ((pRVar2->fields).StopCreate != false) {
      (pRVar2->fields).StopCreate = false;
    }
    uVar3 = uVar3 + 1;
    pRVar1 = (__this->fields).ConveyorPos;
    method = (MethodInfo *)pRVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(pRVar5,method);
}


// ==== RZMTBGameMgr$$EarnPoints @ 180a18540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZMTBGameMgr__EarnPoints(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  MTBScore_o *pMVar4;
  
  pMVar4 = RZMTBGameMgr__get_Score(__this,(MethodInfo *)0x0);
  if (pMVar4 != (MTBScore_o *)0x0) {
    fVar1 = (pMVar4->fields).salary;
    pMVar4 = RZMTBGameMgr__get_Score(__this,(MethodInfo *)0x0);
    if (pMVar4 != (MTBScore_o *)0x0) {
      fVar2 = (pMVar4->fields).kpi;
      pMVar4 = RZMTBGameMgr__get_Score(__this,(MethodInfo *)0x0);
      if (pMVar4 != (MTBScore_o *)0x0) {
        fVar3 = (pMVar4->fields).deduct;
        pMVar4 = RZMTBGameMgr__get_Score(__this,(MethodInfo *)0x0);
        if (pMVar4 != (MTBScore_o *)0x0) {
          return fVar2 + fVar1 + fVar3 + (pMVar4->fields).overtime;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$Overtime @ 180a185d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__Overtime(RZMTBGameMgr_o *__this,int32_t _time,MethodInfo *method)

{
  float fVar1;
  RZMTBUIDailyWork_o *pRVar2;
  RZMTBDailyWorkData_o *pRVar3;
  RZMTBPlayer_o *pRVar4;
  RZMTBPlayerController_o *__this_00;
  MTBData_o *pMVar5;
  longlong lVar6;
  
  if (DAT_1826c5508 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf08 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5508 = '\x01';
  }
  (__this->fields).time = _time;
  pRVar2 = (__this->fields)._UIManager_k__BackingField;
  if ((pRVar2 != (RZMTBUIDailyWork_o *)0x0) &&
     (pRVar3 = (pRVar2->fields).dailyData, pRVar3 != (RZMTBDailyWorkData_o *)0x0)) {
    fVar1 = (pRVar3->fields).AddTime;
    (__this->fields).overtime = true;
    (__this->fields).score = 0;
    pMVar5 = RZMTBGameMgr__get_Data(__this,(MethodInfo *)0x0);
    if (pMVar5 != (MTBData_o *)0x0) {
      (pMVar5->fields).gameTime = (float)_time * fVar1;
      pRVar2 = (__this->fields)._UIManager_k__BackingField;
      if (pRVar2 != (RZMTBUIDailyWork_o *)0x0) {
        RZMTBUIDailyWork__OverTimeInit(pRVar2,(MethodInfo *)0x0);
        pRVar4 = (__this->fields).player;
        if ((pRVar4 != (RZMTBPlayer_o *)0x0) &&
           (__this_00 = (pRVar4->fields).PlayerMove, __this_00 != (RZMTBPlayerController_o *)0x0)) {
          (__this_00->fields).isUpdate = true;
          RZMTBPlayerController__SetPlayState(__this_00,0,(MethodInfo *)0x0);
          pRVar4 = (__this->fields).player;
          if (pRVar4 != (RZMTBPlayer_o *)0x0) {
            (pRVar4->fields).isTrigger = true;
            pRVar4 = (__this->fields).player;
            if (pRVar4 != (RZMTBPlayer_o *)0x0) {
              RZMTBPlayer__ResetPlayerDisplay(pRVar4,(MethodInfo *)0x0);
              lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                (__this,Method_UnityEngine_Component_GetComponent<RZMTBMain>__);
              if (lVar6 != 0) {
                *(undefined1 *)(lVar6 + 0x60) = 1;
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$ResetGround @ 180a18730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr__ResetGround(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  uint uVar1;
  RZMTBBoxManager_array *pRVar2;
  Forwardbody_array *pFVar3;
  Forwardbody_o *pFVar4;
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar5;
  RZMTBConveyorCtrl_array *pRVar6;
  UnityEngine_Transform_o *pUVar7;
  int32_t *piVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826c5534 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf1c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5534 = '\x01';
  }
  pRVar2 = (__this->fields).boxsMgr;
  uVar14 = 0;
  if (pRVar2 != (RZMTBBoxManager_array *)0x0) {
    for (; uVar1 = (uint)pRVar2->max_length, (int)uVar14 < (int)uVar1; uVar14 = uVar14 + 1) {
      if (uVar1 <= uVar14) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if (pRVar2->m_Items[(int)uVar14] == (RZMTBBoxManager_o *)0x0) goto LAB_180a18a0d;
      RZMTBBoxManager__ResetBoxManager(pRVar2->m_Items[(int)uVar14],(MethodInfo *)0x0);
    }
    pFVar3 = (__this->fields).ForwardBody;
    uVar14 = 0;
    if (pFVar3 != (Forwardbody_array *)0x0) {
      for (; uVar1 = (uint)pFVar3->max_length, (int)uVar14 < (int)uVar1; uVar14 = uVar14 + 1) {
        if (uVar1 <= uVar14) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pFVar4 = pFVar3->m_Items[(int)uVar14];
        if (pFVar4 == (Forwardbody_o *)0x0) goto LAB_180a18a0d;
        if (DAT_1826c08a0 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243b8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243bc + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c08a0 = '\x01';
        }
        pSVar5 = (pFVar4->fields).fcoms;
        if (pSVar5 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) goto LAB_180a18a0d;
        iVar9 = (pSVar5->fields)._size;
        if (0 < iVar9) {
          System_Array__Clear((pSVar5->fields)._items,0,iVar9,0);
          (pSVar5->fields)._size = 0;
        }
        piVar8 = &(pSVar5->fields)._version;
        *piVar8 = *piVar8 + 1;
        pSVar5 = (pFVar4->fields).updates;
        if (pSVar5 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) goto LAB_180a18a0d;
        iVar9 = (pSVar5->fields)._size;
        if (0 < iVar9) {
          System_Array__Clear((pSVar5->fields)._items,0,iVar9,0);
          (pSVar5->fields)._size = 0;
        }
        piVar8 = &(pSVar5->fields)._version;
        *piVar8 = *piVar8 + 1;
      }
      pRVar6 = (__this->fields).ConveyorPos;
      if (pRVar6 != (RZMTBConveyorCtrl_array *)0x0) {
        for (; uVar14 = (uint)pRVar6->max_length, (int)uVar13 < (int)uVar14; uVar13 = uVar13 + 1) {
          if (uVar14 <= uVar13) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (pRVar6->m_Items[(int)uVar13] == (RZMTBConveyorCtrl_o *)0x0) goto LAB_180a18a0d;
          RZMTBConveyorCtrl__ResetConveyor(pRVar6->m_Items[(int)uVar13],(MethodInfo *)0x0);
        }
        pUVar7 = (__this->fields).GroundContainer;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ca918 = pcVar10;
          }
          iVar9 = (*DAT_1826ca918)(pUVar7);
          while( true ) {
            iVar9 = iVar9 + -1;
            if (iVar9 < 0) {
              return;
            }
            pUVar7 = (__this->fields).GroundContainer;
            if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar10 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cac48 = pcVar10;
            }
            lVar11 = (*DAT_1826cac48)(pUVar7);
            if (lVar11 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar10 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cda70 = pcVar10;
            }
            uVar12 = (*DAT_1826cda70)(lVar11);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Object__Destroy(uVar12);
          }
        }
      }
    }
  }
LAB_180a18a0d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBGameMgr$$.ctor @ 180a18a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBGameMgr___ctor(RZMTBGameMgr_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c554d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c554d = '\x01';
  }
  pSVar1 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,8);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            (pSVar1,Field_<PrivateImplementationDetails>_EBBAE7F281EF000DA652AFFA2EFD87080B1368D0,0)
  ;
  (__this->fields).weights = pSVar1;
  (__this->fields).activeNumber = 3;
  (__this->fields).workID = 7;
  UnityEngine_Component___ctor(__this,0);
  return;
}



// ==== ShotProgressController$$get_CheckForShotCompletion @ 180ead980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShotProgressController__get_CheckForShotCompletion
               (ShotProgressController_o *__this,MethodInfo *method)

{
  return (__this->fields)._CheckForShotCompletion_k__BackingField;
}


// ==== ShotProgressController$$set_CheckForShotCompletion @ 180ead990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotProgressController__set_CheckForShotCompletion
               (ShotProgressController_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._CheckForShotCompletion_k__BackingField = value;
  return;
}


// ==== ShotProgressController$$FixedUpdate @ 181d64ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotProgressController__FixedUpdate(ShotProgressController_o *__this,MethodInfo *method)

{
  bool *pbVar1;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar2;
  FrameWork_TimerCallback_o *__this_00;
  PoolGameManager_o *pPVar3;
  VariableDelayAction_o *__this_01;
  ChessToMove_o *pCVar4;
  ViewController_o *__this_02;
  bool bVar5;
  char cVar6;
  System_Collections_Generic_List_GenericBallBehaviour__o *local_40;
  longlong lStack_38;
  longlong local_30;
  
  if (DAT_1826d58b5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4399c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b5 = '\x01';
  }
  pbVar1 = &(__this->fields)._ShotIsInProgress_k__BackingField;
  if (*pbVar1 == false) {
    return;
  }
  bVar5 = false;
  pSVar2 = (__this->fields)._Balls_k__BackingField;
  if (pSVar2 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
    lStack_38 = (ulonglong)(uint)(pSVar2->fields)._version << 0x20;
    local_30 = 0;
    local_40 = pSVar2;
    while (cVar6 = FUN_180c27ae0(&local_40), cVar6 != '\0') {
      if (local_30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(char *)(local_30 + 0x50) != '\0') {
        bVar5 = true;
      }
    }
    if ((__this->fields)._CheckForShotCompletion_k__BackingField == false) {
      return;
    }
    if (bVar5) {
      return;
    }
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).OnShotOver;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
    pPVar3 = PoolGameManager_TypeInfo->static_fields->SP;
    if (pPVar3 != (PoolGameManager_o *)0x0) {
      PoolGameManager__BallStop(pPVar3,(MethodInfo *)0x0);
      if (DAT_1826d58c6 == '\0') {
        local_40 = (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0;
        lStack_38 = 0;
        local_30 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439a0 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d58c6 = '\x01';
      }
      (__this->fields)._CheckForShotCompletion_k__BackingField = false;
      pPVar3 = PoolGameManager_TypeInfo->static_fields->SP;
      if ((pPVar3 != (PoolGameManager_o *)0x0) &&
         (__this_01 = (pPVar3->fields).delayac, __this_01 != (VariableDelayAction_o *)0x0)) {
        VariableDelayAction__ResetParameter(__this_01,(MethodInfo *)0x0);
        pCVar4 = (pPVar3->fields).tm_action;
        if (pCVar4 != (ChessToMove_o *)0x0) {
          (pCVar4->fields).moveTime = 0.0;
          (pCVar4->fields).isUpdate = false;
          pPVar3 = PoolGameManager_TypeInfo->static_fields->SP;
          if ((pPVar3 != (PoolGameManager_o *)0x0) &&
             (__this_02 = (pPVar3->fields).viewCameraCtr, __this_02 != (ViewController_o *)0x0)) {
            ViewController__set_ShowingTopDown(__this_02,false,(MethodInfo *)0x0);
            *pbVar1 = false;
            pPVar3 = PoolGameManager_TypeInfo->static_fields->SP;
            if (pPVar3 != (PoolGameManager_o *)0x0) {
              (pPVar3->fields).isRotate = false;
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotProgressController$$ResetShotFlags @ 181d64d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotProgressController__ResetShotFlags(ShotProgressController_o *__this,MethodInfo *method)

{
  PoolGameManager_o *pPVar1;
  VariableDelayAction_o *__this_00;
  ChessToMove_o *pCVar2;
  ViewController_o *__this_01;
  
  if (DAT_1826d58c6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c6 = '\x01';
  }
  (__this->fields)._CheckForShotCompletion_k__BackingField = false;
  pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
  if ((pPVar1 != (PoolGameManager_o *)0x0) &&
     (__this_00 = (pPVar1->fields).delayac, __this_00 != (VariableDelayAction_o *)0x0)) {
    VariableDelayAction__ResetParameter(__this_00,(MethodInfo *)0x0);
    pCVar2 = (pPVar1->fields).tm_action;
    if (pCVar2 != (ChessToMove_o *)0x0) {
      (pCVar2->fields).moveTime = 0.0;
      (pCVar2->fields).isUpdate = false;
      pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
      if ((pPVar1 != (PoolGameManager_o *)0x0) &&
         (__this_01 = (pPVar1->fields).viewCameraCtr, __this_01 != (ViewController_o *)0x0)) {
        ViewController__set_ShowingTopDown(__this_01,false,(MethodInfo *)0x0);
        (__this->fields)._ShotIsInProgress_k__BackingField = false;
        pPVar1 = PoolGameManager_TypeInfo->static_fields->SP;
        if (pPVar1 != (PoolGameManager_o *)0x0) {
          (pPVar1->fields).isRotate = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShotProgressController$$.ctor @ 181d64e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotProgressController___ctor(ShotProgressController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x439ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ca = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GenericBallBehaviour__o *)
           FUN_18011e230(System_Collections_Generic_List<GenericBallBehaviour>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GenericBallBehaviour>__ctor__);
  (__this->fields)._Balls_k__BackingField = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}



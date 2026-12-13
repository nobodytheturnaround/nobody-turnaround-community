// ==== BallGoalsCtrl$$Init @ 1806d1a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallGoalsCtrl__Init(BallGoalsCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).isTrueExit = false;
  (__this->fields).isTrueEnter = false;
  return;
}


// ==== BallGoalsCtrl$$OnTriggerEnter @ 1806d1a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallGoalsCtrl__OnTriggerEnter
               (BallGoalsCtrl_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c418c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb310 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c418c = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    uVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (other,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(uVar2,0,0);
    if (cVar1 == '\0') {
      return;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar2 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar2,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(other);
    if (lVar4 != 0) {
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar2,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(lVar4,&local_38);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar2 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar2,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (lVar4 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar3 == (code *)0x0) {
            uVar2 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar2,0);
          }
          DAT_1826cac48 = pcVar3;
        }
        lVar4 = (*DAT_1826cac48)(lVar4,1);
        if (lVar4 != 0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar2 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar2,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(lVar4);
          if (lVar4 != 0) {
            local_28 = 0;
            local_20 = local_20 & 0xffffffff00000000;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar2 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar2,0);
              }
              DAT_1826cade8 = pcVar3;
            }
            (*DAT_1826cade8)(lVar4,&local_28);
            if (local_38._4_4_ <= local_28._4_4_) {
              return;
            }
            (__this->fields).isTrueEnter = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BallGoalsCtrl$$OnTriggerExit @ 1806d1d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallGoalsCtrl__OnTriggerExit
               (BallGoalsCtrl_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  BasketballGameManager_o *__this_00;
  RZBasketballUIPanel_o *__this_01;
  char cVar2;
  undefined8 uVar3;
  code *pcVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4176 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb318 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb31c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4176 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    uVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (other,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(uVar3,0);
    if (cVar2 == '\0') {
      return;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(other);
    if (lVar5 != 0) {
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5,&local_28);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(__this);
      if (lVar5 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(lVar5,0);
        if (lVar5 != 0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(lVar5);
          if (lVar5 != 0) {
            local_38 = 0;
            local_30 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar3 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar3,0);
              }
              DAT_1826cade8 = pcVar4;
            }
            (*DAT_1826cade8)(lVar5,&local_38);
            if (((local_38._4_4_ <= local_28._4_4_) || ((__this->fields).isTrueExit != false)) ||
               ((__this->fields).isTrueEnter == false)) {
              return;
            }
            (__this->fields).isTrueExit = true;
            pUVar1 = (__this->fields).m_Event;
            if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
              __this_00 = BasketballGameManager_TypeInfo->static_fields->SP;
              if (__this_00 != (BasketballGameManager_o *)0x0) {
                iVar6 = (__this_00->fields).count + 1;
                (__this_00->fields).count = iVar6;
                __this_01 = (__this_00->fields).UIPanel;
                if (__this_01 != (RZBasketballUIPanel_o *)0x0) {
                  RZBasketballUIPanel__ChangeScore
                            (__this_01,iVar6 * (__this_00->fields).addEmotionCount,(MethodInfo *)0x0
                            );
                  BasketballGameManager__JudgeTips(__this_00,true,(MethodInfo *)0x0);
                  return;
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


// ==== BallGoalsCtrl$$Judge @ 1806d20a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallGoalsCtrl__Judge(BallGoalsCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BasketballGameManager_o *pBVar2;
  
  if (DAT_1826c418b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb308 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c418b = '\x01';
  }
  if ((__this->fields).isTrueExit != false) {
    return;
  }
  pBVar2 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (pBVar2 != (BasketballGameManager_o *)0x0) {
    piVar1 = &(pBVar2->fields).miss;
    *piVar1 = *piVar1 + 1;
    pBVar2 = BasketballGameManager_TypeInfo->static_fields->SP;
    if (pBVar2 != (BasketballGameManager_o *)0x0) {
      BasketballGameManager__JudgeTips(pBVar2,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BallGoalsCtrl$$.ctor @ 1806d2160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallGoalsCtrl___ctor(BallGoalsCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41fb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb320 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41fb = '\x01';
  }
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).m_Event = pUVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}



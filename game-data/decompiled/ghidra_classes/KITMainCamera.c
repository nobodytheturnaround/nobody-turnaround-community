// ==== KITMainCamera$$Start @ 1809666e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera__Start(KITMainCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fb3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fb3 = '\x01';
  }
  pUVar1 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar1->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar1,0);
  (__this->fields).kitEvent = pUVar1;
  (__this->fields).isUpdate = false;
  return;
}


// ==== KITMainCamera$$Update @ 180966790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera__Update(KITMainCamera_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f8a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f8a = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar1 == (KITChopGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pKVar1->fields).enable != false) {
      KITMainCamera__Loading(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== KITMainCamera$$OnStop @ 180966830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera__OnStop(KITMainCamera_o *__this,MethodInfo *method)

{
  (__this->fields).isFollow = false;
  return;
}


// ==== KITMainCamera$$Loading @ 180966840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera__Loading(KITMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float fStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c4fc0 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce5c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc0 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    local_88 = 0;
    local_80 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb250 = pcVar3;
    }
    (*DAT_1826cb250)(lVar5,&local_88);
    local_78._0_4_ = (__this->fields).targetPos.fields.x;
    local_78._4_4_ = (__this->fields).targetPos.fields.y;
    fStack_70 = (__this->fields).targetPos.fields.z;
    fVar1 = (__this->fields).speed;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar8 = (float)(*DAT_1826cb4a8)();
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar8 = (fVar1 + fVar1) * fVar8;
    if (DAT_1826d21a6 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d21a6 = '\x01';
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar1 = DAT_182365f50;
    if (fVar8 < 0.0) {
      fVar8 = 0.0;
    }
    else if (DAT_182365f50 < fVar8) {
      fVar8 = DAT_182365f50;
    }
    fVar9 = (fStack_70 - local_80) * fVar8 + local_80;
    if (lVar4 != 0) {
      local_78 = CONCAT44((local_78._4_4_ - local_88._4_4_) * fVar8 + local_88._4_4_,
                          ((float)local_78 - (float)local_88) * fVar8 + (float)local_88);
      fStack_70 = fVar9;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca9c0 = pcVar3;
      }
      (*DAT_1826ca9c0)(lVar4,&local_78);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(__this);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar5 = (*DAT_1826cdc30)(__this);
      if (lVar5 != 0) {
        local_58 = 0;
        uStack_50 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cadb0 = pcVar3;
        }
        (*DAT_1826cadb0)(lVar5,&local_58);
        local_78 = local_58;
        fStack_70 = (float)(undefined4)uStack_50;
        uStack_6c = uStack_50._4_4_;
        puVar6 = (undefined8 *)FUN_181726830(local_68,&local_78);
        local_88 = *puVar6;
        local_80 = *(float *)(puVar6 + 1);
        local_78._0_4_ = (__this->fields).targetAngle.fields.x;
        local_78._4_4_ = (__this->fields).targetAngle.fields.y;
        fStack_70 = (__this->fields).targetAngle.fields.z;
        fVar8 = (__this->fields).speed;
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb4a8 = pcVar3;
        }
        fVar9 = (float)(*DAT_1826cb4a8)();
        fVar9 = fVar8 * DAT_182365fc8 * fVar9;
        if (DAT_1826d21a6 == '\0') {
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d21a6 = '\x01';
        }
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (fVar9 < 0.0) {
          fVar9 = 0.0;
        }
        else if (fVar1 < fVar9) {
          fVar9 = fVar1;
        }
        if (lVar4 != 0) {
          local_78 = CONCAT44((local_78._4_4_ - local_88._4_4_) * fVar9 + local_88._4_4_,
                              ((float)local_78 - (float)local_88) * fVar9 + (float)local_88);
          fStack_70 = (fStack_70 - local_80) * fVar9 + local_80;
          UnityEngine_Transform__set_localEulerAngles(lVar4,&local_78,0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(__this);
          if (lVar4 != 0) {
            local_78 = 0;
            fStack_70 = 0.0;
            if (DAT_1826cb250 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cb250 = pcVar3;
            }
            (*DAT_1826cb250)(lVar4,&local_78);
            local_88._0_4_ = (__this->fields).targetPos.fields.x;
            local_88._4_4_ = (__this->fields).targetPos.fields.y;
            if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar1 = DAT_182365cc4;
            if (((float)local_88 - DAT_182365cc4 <= (float)local_78) &&
               ((float)local_78 <= (float)local_88 + DAT_182365cc4)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(__this);
              if (lVar4 == 0) goto LAB_180966ed7;
              local_58 = 0;
              uStack_50 = 0;
              if (DAT_1826cadb0 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cadb0 = pcVar3;
              }
              (*DAT_1826cadb0)(lVar4,&local_58);
              local_78 = local_58;
              fStack_70 = (float)(undefined4)uStack_50;
              uStack_6c = uStack_50._4_4_;
              puVar6 = (undefined8 *)FUN_181726830(local_68,&local_78);
              local_88 = *puVar6;
              local_78._0_4_ = (__this->fields).targetAngle.fields.x;
              local_78._4_4_ = (__this->fields).targetAngle.fields.y;
              if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if (((float)local_78 - fVar1 <= (float)local_88) &&
                 ((float)local_88 <= (float)local_78 + fVar1)) {
                (__this->fields).isUpdate = false;
                pUVar2 = (__this->fields).kitEvent;
                if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
                }
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_180966ed7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITMainCamera$$StopMove @ 180967000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera__StopMove
               (KITMainCamera_o *__this,UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar2;
  Il2CppObject *pIVar3;
  System_Action_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5030 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5030 = '\x01';
  }
  pIVar3 = (Il2CppObject *)FUN_18011e230(KITMainCamera_<>c__DisplayClass18_0_TypeInfo);
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar3[1].klass = (Il2CppClass *)__this;
    pIVar3[1].monitor = action;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_CoroutineManager;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar2 = Method_KITMainCamera_<>c__DisplayClass18_0_<StopMove>b__0__;
      (pCallback->fields).super.super.method_ptr =
           *Method_KITMainCamera_<>c__DisplayClass18_0_<StopMove>b__0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar2;
      (pCallback->fields).super.super.m_target = pIVar3;
      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365e44,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITMainCamera$$EndMove @ 180967100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera__EndMove
               (KITMainCamera_o *__this,UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar2;
  Il2CppObject *pIVar3;
  System_Action_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5061 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5061 = '\x01';
  }
  pIVar3 = (Il2CppObject *)FUN_18011e230(KITMainCamera_<>c__DisplayClass19_0_TypeInfo);
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar3[1].klass = (Il2CppClass *)__this;
    pIVar3[1].monitor = action;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_CoroutineManager;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar2 = Method_KITMainCamera_<>c__DisplayClass19_0_<EndMove>b__0__;
      (pCallback->fields).super.super.method_ptr =
           *Method_KITMainCamera_<>c__DisplayClass19_0_<EndMove>b__0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar2;
      (pCallback->fields).super.super.m_target = pIVar3;
      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITMainCamera$$SetStartPos @ 180967200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera__SetStartPos(KITMainCamera_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    local_38 = 0;
    local_30 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb250 = pcVar1;
    }
    (*DAT_1826cb250)(lVar2,&local_38);
    (__this->fields).startPos.fields.x = (float)(undefined4)local_38;
    (__this->fields).startPos.fields.y = (float)local_38._4_4_;
    (__this->fields).startPos.fields.z = local_30;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar2 = (*DAT_1826cdc30)(__this);
    if (lVar2 != 0) {
      local_28 = 0;
      uStack_20 = 0;
      if (DAT_1826cadb0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cadb0 = pcVar1;
      }
      (*DAT_1826cadb0)(lVar2,&local_28);
      local_18 = (undefined4)local_28;
      uStack_14 = local_28._4_4_;
      uStack_10 = (undefined4)uStack_20;
      uStack_c = uStack_20._4_4_;
      puVar3 = (undefined8 *)FUN_181726830(&local_38,&local_18);
      uVar4 = *puVar3;
      (__this->fields).startAngle.fields.x = (float)(int)uVar4;
      (__this->fields).startAngle.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
      (__this->fields).startAngle.fields.z = *(float *)(puVar3 + 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITMainCamera$$StartMove @ 1809673a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera__StartMove
               (KITMainCamera_o *__this,UnityEngine_Transform_o *target,
               UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  pUVar1 = (__this->fields).kitEvent;
  if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
    pUVar1 = (__this->fields).kitEvent;
    if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar1,action,0);
      if (target != (UnityEngine_Transform_o *)0x0) {
        local_38 = 0;
        local_30 = 0.0;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb250 = pcVar2;
        }
        (*DAT_1826cb250)(target,&local_38);
        (__this->fields).targetPos.fields.x = (float)(undefined4)local_38;
        (__this->fields).targetPos.fields.y = (float)local_38._4_4_;
        (__this->fields).targetPos.fields.z = local_30;
        local_28 = 0;
        uStack_20 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cadb0 = pcVar2;
        }
        (*DAT_1826cadb0)(target,&local_28);
        local_18 = (undefined4)local_28;
        uStack_14 = local_28._4_4_;
        uStack_10 = (undefined4)uStack_20;
        uStack_c = uStack_20._4_4_;
        puVar3 = (undefined8 *)FUN_181726830(&local_38,&local_18);
        uVar4 = *puVar3;
        (__this->fields).targetAngle.fields.x = (float)(int)uVar4;
        (__this->fields).targetAngle.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
        (__this->fields).targetAngle.fields.z = *(float *)(puVar3 + 1);
        (__this->fields).isUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITMainCamera$$.ctor @ 1809674f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera___ctor(KITMainCamera_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ffb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ffb = '\x01';
  }
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar2;
  (__this->fields).dist.fields.x = (float)(int)uVar1;
  (__this->fields).dist.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).dist.fields.z = *(float *)(puVar2 + 1);
  (__this->fields).heightDamping = 2.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== KITMainCamera.<>c__DisplayClass18_0$$<StopMove>b__0 @ 1809675b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera_<>c__DisplayClass18_0__<StopMove>b__0
               (KITMainCamera___c__DisplayClass18_0_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  KITChopPlayer_o *pKVar2;
  KITMainCamera_o *pKVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  float fVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c502d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c502d = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (pKVar2 = (pKVar1->fields).player, pKVar2 != (KITChopPlayer_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pKVar2);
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
      (*DAT_1826ccce0)(lVar7,1);
      pKVar3 = (__this->fields).__4__this;
      if ((pKVar3 != (KITMainCamera_o *)0x0) &&
         (pUVar4 = (pKVar3->fields).kitEvent, pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
        pKVar3 = (__this->fields).__4__this;
        if ((pKVar3 != (KITMainCamera_o *)0x0) &&
           (pUVar4 = (pKVar3->fields).kitEvent, pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,(__this->fields).action,0);
          pKVar3 = (__this->fields).__4__this;
          if (pKVar3 != (KITMainCamera_o *)0x0) {
            fVar5 = (pKVar3->fields).startPos.fields.y;
            (pKVar3->fields).targetPos.fields.x = (pKVar3->fields).startPos.fields.x;
            (pKVar3->fields).targetPos.fields.y = fVar5;
            (pKVar3->fields).targetPos.fields.z = (pKVar3->fields).startPos.fields.z;
            pKVar3 = (__this->fields).__4__this;
            if (pKVar3 != (KITMainCamera_o *)0x0) {
              fVar5 = (pKVar3->fields).startAngle.fields.y;
              (pKVar3->fields).targetAngle.fields.x = (pKVar3->fields).startAngle.fields.x;
              (pKVar3->fields).targetAngle.fields.y = fVar5;
              (pKVar3->fields).targetAngle.fields.z = (pKVar3->fields).startAngle.fields.z;
              pKVar3 = (__this->fields).__4__this;
              if (pKVar3 != (KITMainCamera_o *)0x0) {
                (pKVar3->fields).isUpdate = true;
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


// ==== KITMainCamera.<>c__DisplayClass19_0$$<EndMove>b__0 @ 180967770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITMainCamera_<>c__DisplayClass19_0__<EndMove>b__0
               (KITMainCamera___c__DisplayClass19_0_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  KITChopPlayer_o *pKVar2;
  KITMainCamera_o *pKVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  float fVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5041 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5041 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (pKVar2 = (pKVar1->fields).player, pKVar2 != (KITChopPlayer_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pKVar2);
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
      (*DAT_1826ccce0)(lVar7,1);
      pKVar3 = (__this->fields).__4__this;
      if ((pKVar3 != (KITMainCamera_o *)0x0) &&
         (pUVar4 = (pKVar3->fields).kitEvent, pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
        pKVar3 = (__this->fields).__4__this;
        if ((pKVar3 != (KITMainCamera_o *)0x0) &&
           (pUVar4 = (pKVar3->fields).kitEvent, pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,(__this->fields).action,0);
          pKVar3 = (__this->fields).__4__this;
          if (pKVar3 != (KITMainCamera_o *)0x0) {
            fVar5 = (pKVar3->fields).startPos.fields.y;
            (pKVar3->fields).targetPos.fields.x = (pKVar3->fields).startPos.fields.x;
            (pKVar3->fields).targetPos.fields.y = fVar5;
            (pKVar3->fields).targetPos.fields.z = (pKVar3->fields).startPos.fields.z;
            pKVar3 = (__this->fields).__4__this;
            if (pKVar3 != (KITMainCamera_o *)0x0) {
              fVar5 = (pKVar3->fields).startAngle.fields.y;
              (pKVar3->fields).targetAngle.fields.x = (pKVar3->fields).startAngle.fields.x;
              (pKVar3->fields).targetAngle.fields.y = fVar5;
              (pKVar3->fields).targetAngle.fields.z = (pKVar3->fields).startAngle.fields.z;
              pKVar3 = (__this->fields).__4__this;
              if (pKVar3 != (KITMainCamera_o *)0x0) {
                (pKVar3->fields).isUpdate = true;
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



// ==== ClawConnectRigid$$Awake @ 1806b5b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawConnectRigid__Awake(ClawConnectRigid_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 local_38 [16];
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
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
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
  puVar3 = (undefined8 *)FUN_181726830(local_38,&local_18);
  uVar4 = *puVar3;
  (__this->fields).resetRot.fields.x = (float)(int)uVar4;
  (__this->fields).resetRot.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->fields).resetRot.fields.z = *(float *)(puVar3 + 1);
  return;
}


// ==== ClawConnectRigid$$get_rigidbodyRef @ 1806b5c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rigidbody_o *
ClawConnectRigid__get_rigidbodyRef(ClawConnectRigid_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4157 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1133c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4157 = '\x01';
  }
  pUVar1 = (UnityEngine_Rigidbody_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
  return pUVar1;
}


// ==== ClawConnectRigid$$Update @ 1806b5ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawConnectRigid__Update(ClawConnectRigid_o *__this,MethodInfo *method)

{
  if ((__this->fields).isMove == false) {
    return;
  }
  ClawConnectRigid__OnMove(__this,(MethodInfo *)0x0);
  return;
}


// ==== ClawConnectRigid$$OnMove @ 1806b5cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawConnectRigid__OnMove(ClawConnectRigid_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar3;
  UnityEngine_Rigidbody_o *pUVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c4159 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11334 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4159 = '\x01';
  }
  fVar1 = (__this->fields).startTime;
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
  fVar8 = fVar8 + fVar1;
  (__this->fields).startTime = fVar8;
  fVar1 = (__this->fields).targetTime;
  if (fVar1 <= fVar8) {
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
    pUVar4 = ClawConnectRigid__get_rigidbodyRef(__this,(MethodInfo *)0x0);
    local_68._0_4_ = (__this->fields).targetRot.fields.x;
    local_68._4_4_ = (__this->fields).targetRot.fields.y;
    local_60 = (__this->fields).targetRot.fields.z;
    if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar6 = (undefined8 *)UnityEngine_Quaternion__Euler(&local_78,&local_68,0);
    if (pUVar4 != (UnityEngine_Rigidbody_o *)0x0) {
      local_58 = *puVar6;
      uStack_50 = puVar6[1];
      if (DAT_1826d3218 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody::MoveRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Rigidbody::MoveRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d3218 = pcVar3;
      }
      (*DAT_1826d3218)(pUVar4,&local_58);
      (__this->fields).isMove = false;
      return;
    }
  }
  else {
    fVar8 = (DAT_182365f50 / fVar1) * fVar8;
    pUVar4 = ClawConnectRigid__get_rigidbodyRef(__this,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_Rigidbody_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar5 = (*DAT_1826cdc30)(pUVar4);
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
        uStack_70 = (undefined4)uStack_50;
        uStack_6c = uStack_50._4_4_;
        puVar6 = (undefined8 *)FUN_181726830(&local_68);
        local_78 = *puVar6;
        uStack_70 = *(undefined4 *)(puVar6 + 1);
        fVar1 = (__this->fields).nowRot.fields.z;
        fVar2 = (__this->fields).targetRot.fields.z;
        pUVar4 = ClawConnectRigid__get_rigidbodyRef(__this,(MethodInfo *)0x0);
        local_60 = (fVar2 - fVar1) * fVar8 * fVar8 * fVar8 * fVar8 * fVar8 + fVar1;
        if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_68 = local_78;
        puVar6 = (undefined8 *)UnityEngine_Quaternion__Euler(&local_78,&local_68,0);
        if (pUVar4 != (UnityEngine_Rigidbody_o *)0x0) {
          local_58 = *puVar6;
          uStack_50 = puVar6[1];
          if (DAT_1826d3218 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Rigidbody::MoveRotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Rigidbody::MoveRotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d3218 = pcVar3;
          }
          (*DAT_1826d3218)(pUVar4,&local_58);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawConnectRigid$$OnMove @ 1806b6040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawConnectRigid__OnMove
               (ClawConnectRigid_o *__this,float time,float angle,
               UnityEngine_Events_UnityAction_o *ac,MethodInfo *method)

{
  float fVar1;
  intptr_t *piVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  undefined8 uVar8;
  undefined1 local_68 [8];
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4168 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1132c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4168 = '\x01';
  }
  (__this->fields).isMove = true;
  (__this->fields).targetTime = time;
  (__this->fields).startTime = 0.0;
  pUVar3 = ClawConnectRigid__get_rigidbodyRef(__this,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar3);
    if (lVar5 != 0) {
      local_58 = 0;
      uStack_50 = 0;
      if (DAT_1826cadb0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cadb0 = pcVar4;
      }
      (*DAT_1826cadb0)(lVar5,&local_58);
      local_48 = local_58;
      uStack_40 = uStack_50;
      puVar6 = (undefined8 *)FUN_181726830(local_68,&local_48);
      uVar8 = *puVar6;
      (__this->fields).nowRot.fields.x = (float)(int)uVar8;
      (__this->fields).nowRot.fields.y = (float)(int)((ulonglong)uVar8 >> 0x20);
      (__this->fields).nowRot.fields.z = *(float *)(puVar6 + 1);
      fVar1 = (__this->fields).nowRot.fields.z;
      if (DAT_18236674c < fVar1) {
        local_60 = fVar1 - DAT_1823667a8;
        fVar1 = (__this->fields).nowRot.fields.y;
        (__this->fields).nowRot.fields.x = (__this->fields).nowRot.fields.x;
        (__this->fields).nowRot.fields.y = fVar1;
        (__this->fields).nowRot.fields.z = local_60;
      }
      if (ac != (UnityEngine_Events_UnityAction_o *)0x0) {
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar2 = Method_UnityEngine_Events_UnityAction_Invoke__;
        (pUVar7->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar2;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)ac;
        (__this->fields).action = pUVar7;
      }
      fVar1 = (__this->fields).resetRot.fields.y;
      (__this->fields).targetRot.fields.x = (__this->fields).resetRot.fields.x;
      (__this->fields).targetRot.fields.y = fVar1;
      (__this->fields).targetRot.fields.z = angle;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



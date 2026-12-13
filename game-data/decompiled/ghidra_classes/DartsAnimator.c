// ==== DartsAnimator$$get_getchildPos @ 1803c06b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
DartsAnimator__get_getchildPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,DartsAnimator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cac48 = pcVar1;
    }
    lVar2 = (*DAT_1826cac48)(lVar2,0);
    if (lVar2 != 0) {
      local_18 = 0;
      local_10 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cade8 = pcVar1;
      }
      (*DAT_1826cade8)(lVar2,&local_18);
      (__return_storage_ptr__->fields).x = (float)(undefined4)local_18;
      (__return_storage_ptr__->fields).y = (float)local_18._4_4_;
      (__return_storage_ptr__->fields).z = local_10;
      return __return_storage_ptr__;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsAnimator$$set_getchildPos @ 1803c07e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsAnimator__set_getchildPos
               (DartsAnimator_o *__this,UnityEngine_Vector3_o *value,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cac48 = pcVar1;
    }
    lVar2 = (*DAT_1826cac48)(lVar2,0);
    if (lVar2 != 0) {
      local_18._0_4_ = (value->fields).x;
      local_18._4_4_ = (value->fields).y;
      local_10 = (value->fields).z;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb220 = pcVar1;
      }
      (*DAT_1826cb220)(lVar2,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsAnimator$$get_getPos @ 1803c08f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
DartsAnimator__get_getPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,DartsAnimator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = 0;
  local_10 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(lVar2,&local_18);
  (__return_storage_ptr__->fields).x = (float)(undefined4)local_18;
  (__return_storage_ptr__->fields).y = (float)local_18._4_4_;
  (__return_storage_ptr__->fields).z = local_10;
  return __return_storage_ptr__;
}


// ==== DartsAnimator$$set_getPos @ 1803c09c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsAnimator__set_getPos
               (DartsAnimator_o *__this,UnityEngine_Vector3_o *value,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18._0_4_ = (value->fields).x;
  local_18._4_4_ = (value->fields).y;
  local_10 = (value->fields).z;
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb220 = pcVar1;
  }
  (*DAT_1826cb220)(lVar2,&local_18);
  return;
}


// ==== DartsAnimator$$get_getchildloaclPos @ 1803c0a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
DartsAnimator__get_getchildloaclPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,DartsAnimator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cac48 = pcVar1;
    }
    lVar2 = (*DAT_1826cac48)(lVar2,0);
    if (lVar2 != 0) {
      local_18 = 0;
      local_10 = 0.0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cb250 = pcVar1;
      }
      (*DAT_1826cb250)(lVar2,&local_18);
      (__return_storage_ptr__->fields).x = (float)(undefined4)local_18;
      (__return_storage_ptr__->fields).y = (float)local_18._4_4_;
      (__return_storage_ptr__->fields).z = local_10;
      return __return_storage_ptr__;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsAnimator$$set_getchildloaclPos @ 1803c0bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsAnimator__set_getchildloaclPos
               (DartsAnimator_o *__this,UnityEngine_Vector3_o *value,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cac48 = pcVar1;
    }
    lVar2 = (*DAT_1826cac48)(lVar2,0);
    if (lVar2 != 0) {
      local_18._0_4_ = (value->fields).x;
      local_18._4_4_ = (value->fields).y;
      local_10 = (value->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ca9c0 = pcVar1;
      }
      (*DAT_1826ca9c0)(lVar2,&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsAnimator$$set_getchildloaclAngle @ 1803c0cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsAnimator__set_getchildloaclAngle
               (DartsAnimator_o *__this,UnityEngine_Vector3_o *value,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_18;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cac48 = pcVar1;
    }
    lVar2 = (*DAT_1826cac48)(lVar2,0);
    if (lVar2 != 0) {
      local_10 = (value->fields).z;
      local_18._0_4_ = (value->fields).x;
      local_18._4_4_ = (value->fields).y;
      UnityEngine_Transform__set_localEulerAngles(lVar2,&local_18,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsAnimator$$SetPlay @ 1803c0da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsAnimator__SetPlay
               (DartsAnimator_o *__this,float time,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  undefined4 uVar1;
  intptr_t *piVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c2f45 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1542c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f45 = '\x01';
  }
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ce7a8 = pcVar3;
  }
  uVar7 = (*DAT_1826ce7a8)(DAT_182366a28,0);
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ce7a8 = pcVar3;
  }
  uVar1 = DAT_182366aa0;
  fVar8 = (float)(*DAT_1826ce7a8)(DAT_1823669e0,0);
  local_50 = CONCAT44(local_50._4_4_,fVar8);
  (__this->fields).targetAngle.fields.x = (float)uVar7;
  (__this->fields).targetAngle.fields.y = (float)uVar1;
  (__this->fields).targetAngle.fields.z = fVar8;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(lVar4,0);
    if (lVar4 != 0) {
      local_58 = CONCAT44(uVar1,uVar7);
      local_50 = CONCAT44(local_50._4_4_,fVar8);
      UnityEngine_Transform__set_localEulerAngles(lVar4,&local_58,0);
      (__this->fields).targetTime = time;
      (__this->fields).startTime = 0.0;
      if (action != (UnityEngine_Events_UnityAction_o *)0x0) {
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar2 = Method_UnityEngine_Events_UnityAction_Invoke__;
        (pUVar5->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar2;
        (pUVar5->fields).super.super.m_target = (Il2CppObject *)action;
        (__this->fields).m_action = pUVar5;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsAnimator$$OnPlay @ 1803c1000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsAnimator__OnPlay(DartsAnimator_o *__this,MethodInfo *method)

{
  (__this->fields).isPlay = false;
  (__this->fields).isUpdate = true;
  return;
}


// ==== DartsAnimator$$Update @ 1803c1010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsAnimator__Update(DartsAnimator_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_Fields local_88;
  undefined1 local_78 [16];
  undefined8 local_68;
  
  if (DAT_1826c2f5e == '\0') {
    local_78._0_4_ = 0.0;
    local_78._4_4_ = 0.0;
    local_78._8_8_ = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15434 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f5e = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    fVar7 = (__this->fields).startTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
    fVar6 = fVar6 + fVar7;
    (__this->fields).startTime = fVar6;
    fVar9 = DAT_182365f50;
    fVar7 = (__this->fields).targetTime;
    if (fVar7 <= fVar6) {
      local_88.x = (__this->fields).targetPos.fields.x;
      local_88.y = (__this->fields).targetPos.fields.y;
      local_88.z = (__this->fields).targetPos.fields.z;
      DartsAnimator__set_getchildloaclPos
                (__this,(UnityEngine_Vector3_o *)&local_88,(MethodInfo *)0x0);
      (__this->fields).isUpdate = false;
      __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).m_action;
      if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
      }
    }
    else {
      fVar6 = (DAT_182365f50 / fVar7) * fVar6;
      pUVar4 = DartsAnimator__get_getchildloaclPos
                         ((UnityEngine_Vector3_o *)&local_88,__this,(MethodInfo *)0x0);
      fVar7 = (pUVar4->fields).x;
      pUVar4 = DartsAnimator__get_getchildloaclPos
                         ((UnityEngine_Vector3_o *)local_78,__this,(MethodInfo *)0x0);
      local_88.x = (pUVar4->fields).x;
      local_88.y = (pUVar4->fields).y;
      local_88.z = (pUVar4->fields).z;
      fVar1 = (__this->fields).targetPos.fields.x;
      fVar8 = ((__this->fields).targetPos.fields.z - local_88.z) * fVar6 * fVar6 + local_88.z;
      if (fVar6 * _DAT_18236611c <= fVar9) {
        fVar9 = fVar6 * _DAT_18236611c;
      }
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_88.x = (fVar1 - fVar7) * fVar6 * fVar6 + fVar7;
      fVar7 = (float)FUN_180268d30(fVar9 * DAT_182366180);
      local_88.y = fVar7 * DAT_182365db4;
      local_88.z = fVar8;
      DartsAnimator__set_getchildloaclPos
                (__this,(UnityEngine_Vector3_o *)&local_88,(MethodInfo *)0x0);
      pUVar4 = DartsAnimator__get_getchildloaclPos
                         ((UnityEngine_Vector3_o *)local_78,__this,(MethodInfo *)0x0);
      local_88.x = (pUVar4->fields).x;
      local_88.y = (pUVar4->fields).y;
      local_88.z = (pUVar4->fields).z;
      fVar7 = (float)FUN_181c174b0(&local_88);
      if ((fVar7 <= DAT_182365c58) && ((__this->fields).isPlay == false)) {
        (__this->fields).isPlay = true;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar2->fields).m_AudioManager,
           __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_AudioManager__PlaySound(__this_00,STR_DartsHit_26db930,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== DartsAnimator$$.ctor @ 1803c12c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsAnimator___ctor(DartsAnimator_o *__this,MethodInfo *method)

{
  (__this->fields).targetPos.fields.x = 0.0;
  (__this->fields).targetPos.fields.y = 0.0;
  (__this->fields).targetPos.fields.z = 0.0;
  UnityEngine_Component___ctor(0,0);
  return;
}



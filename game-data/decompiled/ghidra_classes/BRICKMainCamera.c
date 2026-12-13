// ==== BRICKMainCamera$$Start @ 180a57940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKMainCamera__Start(BRICKMainCamera_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c565f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c565f = '\x01';
  }
  pUVar1 = (__this->fields).target;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    local_30 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(pUVar1,&local_38);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3,&local_28);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      (__this->fields).dist.fields.x = (float)local_38 - (float)local_28;
      (__this->fields).dist.fields.y = local_38._4_4_ - local_28._4_4_;
      (__this->fields).dist.fields.z = local_30 - (float)local_20;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKMainCamera$$LateUpdate @ 180a57b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKMainCamera__LateUpdate(BRICKMainCamera_o *__this,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5626 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5626 = '\x01';
  }
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 == (BrickGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pBVar1->fields).enable == false) {
    return;
  }
  BRICKMainCamera__MoveToPlayer(__this,(MethodInfo *)0x0);
  return;
}


// ==== BRICKMainCamera$$MoveToPlayer @ 180a57bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKMainCamera__MoveToPlayer(BRICKMainCamera_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  ulonglong local_80;
  undefined8 local_78;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  
  if (DAT_1826c5657 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0d4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5657 = '\x01';
  }
  pUVar2 = (__this->fields).target;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Implicit(pUVar2,0);
  if (cVar3 == '\0') {
    return;
  }
  pUVar2 = (__this->fields).target;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_98 = 0;
    local_90 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(pUVar2,&local_98);
    fVar9 = (__this->fields).dist.fields.x;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      local_68 = 0;
      local_60 = local_60 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5,&local_68);
      pUVar2 = (__this->fields).target;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_88 = 0;
        local_80 = local_80 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar4;
        }
        (*DAT_1826cade8)(pUVar2,&local_88);
        fVar9 = (float)local_98 - fVar9;
        fVar10 = (float)local_80 - (__this->fields).dist.fields.z;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar6 = (*DAT_1826cdc30)(__this);
        if (lVar6 != 0) {
          local_98 = 0;
          local_90 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cade8 = pcVar4;
          }
          (*DAT_1826cade8)(lVar6,&local_98);
          fVar1 = (__this->fields).heightDamping;
          if (DAT_1826cb4a8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb4a8 = pcVar4;
          }
          fVar8 = (float)(*DAT_1826cb4a8)();
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar8 = fVar8 * fVar1;
          if (DAT_1826d21a6 == '\0') {
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                          &local_88);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d21a6 = '\x01';
          }
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (fVar8 < 0.0) {
            fVar8 = 0.0;
          }
          else if (DAT_182365f50 < fVar8) {
            fVar8 = DAT_182365f50;
          }
          if (lVar5 != 0) {
            local_68 = CONCAT44((local_68._4_4_ - local_98._4_4_) * fVar8 + local_98._4_4_,
                                (fVar9 - (float)local_98) * fVar8 + (float)local_98);
            local_60 = CONCAT44(local_60._4_4_,(fVar10 - local_90) * fVar8 + local_90);
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cb220 = pcVar4;
            }
            (*DAT_1826cb220)(lVar5,&local_68);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BRICKMainCamera$$.ctor @ 180a58090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKMainCamera___ctor(BRICKMainCamera_o *__this,MethodInfo *method)

{
  (__this->fields).soomthTime = 0.1;
  (__this->fields).heightDamping = 2.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}



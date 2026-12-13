// ==== MoveOnCircle$$Update @ 180759c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnCircle__Update(MoveOnCircle_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c446a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33aa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x33aa4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c446a = '\x01';
  }
  fVar6 = (__this->fields).currentAngle;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  (__this->fields).currentAngle = fVar5 * (__this->fields).speed + fVar6;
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
  pUVar1 = (__this->fields).center;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_58 = 0;
    local_50 = 0;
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
    (*DAT_1826cade8)(pUVar1,&local_58);
    fVar6 = (__this->fields).currentAngle;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar5 = (float)FUN_1802667b0(fVar6);
    fVar6 = (__this->fields).radius;
    pUVar1 = (__this->fields).center;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_48 = 0;
      local_40 = local_40 & 0xffffffff00000000;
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
      (*DAT_1826cade8)(pUVar1,&local_48);
      fVar5 = fVar6 * fVar5 + (float)local_58;
      fVar6 = (float)FUN_180268d30((__this->fields).currentAngle);
      if (lVar3 != 0) {
        local_58 = CONCAT44(fVar6 * (__this->fields).radius + local_48._4_4_,fVar5);
        local_50 = 0;
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb220 = pcVar2;
        }
        (*DAT_1826cb220)(lVar3,&local_58);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MoveOnCircle$$.ctor @ 180759ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveOnCircle___ctor(MoveOnCircle_o *__this,MethodInfo *method)

{
  (__this->fields).radius = 1.0;
  (__this->fields).speed = 1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}



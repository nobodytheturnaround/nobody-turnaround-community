// ==== UnityStandardAssets.Utility.FollowTarget2D$$Update @ 181cadda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityStandardAssets_Utility_FollowTarget2D__Update
               (UnityStandardAssets_Utility_FollowTarget2D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826d55b4 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23f0c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55b4 = '\x01';
  }
  pUVar1 = (__this->fields).target;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  pUVar1 = (__this->fields).target;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(pUVar1,&local_58);
    local_48._0_4_ = (__this->fields).offset.fields.x;
    local_48._4_4_ = (__this->fields).offset.fields.y;
    local_40 = CONCAT44(local_40._4_4_,(__this->fields).offset.fields.z);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar6 = (float)local_58 + (float)local_48;
    fVar7 = local_48._4_4_ + local_58._4_4_;
    if (lVar4 != 0) {
      local_48 = 0;
      local_40 = local_40 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cade8 = pcVar3;
      }
      (*DAT_1826cade8)(lVar4,&local_48);
      local_58 = CONCAT44(fVar7,fVar6);
      local_50 = (undefined4)local_40;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb220 = pcVar3;
      }
      (*DAT_1826cb220)(lVar4,&local_58);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UnityStandardAssets.Utility.FollowTarget2D$$.ctor @ 181cae020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityStandardAssets_Utility_FollowTarget2D___ctor
               (UnityStandardAssets_Utility_FollowTarget2D_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_182366518;
  (__this->fields).offset.fields.x = (float)(int)(uVar1 << 0x20);
  (__this->fields).offset.fields.y = (float)(int)((uVar1 << 0x20) >> 0x20);
  (__this->fields).offset.fields.z = 0.0;
  UnityEngine_Component___ctor(0,0);
  return;
}



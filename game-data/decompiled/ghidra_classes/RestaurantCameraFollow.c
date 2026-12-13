// ==== RestaurantCameraFollow$$Update @ 180570da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCameraFollow__Update(RestaurantCameraFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826c38c7 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f110 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f114 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c7 = '\x01';
  }
  uVar7 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4b08 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxisRaw(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::GetAxisRaw(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4b08 = pcVar4;
  }
  fVar8 = (float)(*DAT_1826d4b08)(uVar7);
  uVar7 = STR_Vertical_26f5448;
  if (DAT_1826d4b08 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxisRaw(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::GetAxisRaw(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4b08 = pcVar4;
  }
  fVar9 = (float)(*DAT_1826d4b08)(uVar7);
  uVar7 = STR_Mouse_ScrollWheel_26f5710;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4a90 = pcVar4;
  }
  fVar10 = (float)(*DAT_1826d4a90)(uVar7);
  if ((fVar10 != 0.0) && ((__this->fields).canScale != false)) {
    pUVar1 = (__this->fields).camera;
    if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_1805712fe;
    if (DAT_1826cdc88 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_fieldOfView()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Camera::get_fieldOfView()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc88 = pcVar4;
    }
    fVar11 = (float)(*DAT_1826cdc88)(pUVar1);
    fVar11 = (float)((uint)(__this->fields).scrollSpeed ^ DAT_182367740) * fVar10 + fVar11;
    fVar10 = (__this->fields).minFieldView;
    fVar12 = (__this->fields).maxFieldView;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((fVar10 <= fVar11) && (fVar10 = fVar11, fVar12 < fVar11)) {
      fVar10 = fVar12;
    }
    pUVar1 = (__this->fields).camera;
    if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_1805712fe;
    UnityEngine_Camera__set_fieldOfView(pUVar1,fVar10,0);
  }
  if (((fVar8 != 0.0) || (fVar9 != 0.0)) && ((__this->fields).canWASD != false)) {
    local_98 = (ulonglong)(uint)fVar8;
    local_90 = fVar9;
    puVar5 = (undefined8 *)FUN_181c169d0(&local_88,&local_98);
    local_98 = *puVar5;
    local_90 = *(float *)(puVar5 + 1);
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
    if (lVar6 == 0) goto LAB_1805712fe;
    local_a8 = 0;
    local_a0 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb250 = pcVar4;
    }
    (*DAT_1826cb250)(lVar6,&local_a8);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar8 = (__this->fields).moveSpeed;
    fVar11 = local_98._4_4_ * DAT_182365d38 * fVar8 + local_a8._4_4_;
    fVar12 = local_90 * DAT_182365d38 * fVar8 + local_a0;
    fVar10 = (float)local_98 * DAT_182365d38 * fVar8 + (float)local_a8;
    fVar8 = (__this->fields)._minX;
    fVar9 = (__this->fields)._maxX;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((fVar8 <= fVar10) && (fVar8 = fVar10, fVar9 < fVar10)) {
      fVar8 = fVar9;
    }
    fVar9 = (__this->fields)._minZ;
    fVar10 = (__this->fields)._maxZ;
    if ((fVar9 <= fVar12) && (fVar9 = fVar12, fVar10 < fVar12)) {
      fVar9 = fVar10;
    }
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
    if (lVar6 == 0) goto LAB_1805712fe;
    local_98 = CONCAT44(fVar11,fVar8);
    local_90 = fVar9;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca9c0 = pcVar4;
    }
    (*DAT_1826ca9c0)(lVar6,&local_98);
  }
  if ((__this->fields).isAround != false) {
    if (DAT_1826d4aa0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Input::GetKeyInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4aa0 = pcVar4;
    }
    cVar3 = (*DAT_1826d4aa0)(0x71);
    if (cVar3 != '\0') {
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
      pUVar2 = (__this->fields).centerPos;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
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
        (*DAT_1826cade8)(pUVar2,&local_98);
        pUVar2 = (__this->fields).centerPos;
        if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
           (puVar5 = (undefined8 *)UnityEngine_Transform__get_up(&local_88,pUVar2,0), lVar6 != 0)) {
          local_a8 = *puVar5;
          local_a0 = *(float *)(puVar5 + 1);
          local_88 = local_98;
          local_80 = CONCAT44(local_80._4_4_,local_90);
          UnityEngine_Transform__RotateAround(lVar6,&local_88,&local_a8,DAT_182365f50,0);
          return;
        }
      }
LAB_1805712fe:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== RestaurantCameraFollow$$LateUpdate @ 1805713f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCameraFollow__LateUpdate(RestaurantCameraFollow_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c38cc == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0f4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38cc = '\x01';
  }
  if (DAT_1826d4b38 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButton(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetMouseButton(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4b38 = pcVar2;
  }
  cVar1 = (*DAT_1826d4b38)(2);
  uVar5 = STR_Mouse_X_2703498;
  if (cVar1 == '\0') {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4a70 = pcVar2;
    }
    (*DAT_1826d4a70)(0);
    return;
  }
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4a90 = pcVar2;
  }
  uVar6 = (*DAT_1826d4a90)(uVar5);
  uVar5 = STR_Mouse_Y_2703b30;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4a90 = pcVar2;
  }
  local_98 = (ulonglong)(uVar6 ^ DAT_182367740);
  uVar6 = (*DAT_1826d4a90)(uVar5);
  local_90 = (float)(uVar6 ^ DAT_182367740);
  puVar3 = (undefined8 *)FUN_181c169d0(&local_78,&local_98);
  local_88 = *puVar3;
  local_80 = *(float *)(puVar3 + 1);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    local_98 = 0;
    local_90 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb250 = pcVar2;
    }
    (*DAT_1826cb250)(lVar4,&local_98);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar8 = (__this->fields).moveSpeed;
    fVar11 = fVar8 * 0.0 + local_98._4_4_;
    fVar9 = local_80 * DAT_182365d38 * fVar8 + local_90;
    fVar7 = (float)local_88 * DAT_182365d38 * fVar8 + (float)local_98;
    fVar8 = (__this->fields)._minX;
    fVar10 = (__this->fields)._maxX;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if ((fVar8 <= fVar7) && (fVar8 = fVar7, fVar10 < fVar7)) {
      fVar8 = fVar10;
    }
    fVar10 = (__this->fields)._minZ;
    fVar7 = (__this->fields)._maxZ;
    if ((fVar10 <= fVar9) && (fVar10 = fVar9, fVar7 < fVar9)) {
      fVar10 = fVar7;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      local_88 = CONCAT44(fVar11,fVar8);
      local_80 = fVar10;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca9c0 = pcVar2;
      }
      (*DAT_1826ca9c0)(lVar4,&local_88);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCameraFollow$$MoveToPlayer @ 180571820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCameraFollow__MoveToPlayer(RestaurantCameraFollow_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c389d == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f104 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c389d = '\x01';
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
    fVar9 = (__this->fields).off.fields.x;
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
        fVar10 = (float)local_80 - (__this->fields).off.fields.z;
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


// ==== RestaurantCameraFollow$$MoveToCook @ 180571d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCameraFollow__MoveToCook(RestaurantCameraFollow_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3873 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f0fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3873 = '\x01';
  }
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
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0;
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
  (*DAT_1826cb250)(lVar3,&local_38);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  uVar4 = (*DAT_1826cdc30)(__this);
  local_28 = CONCAT44(local_38._4_4_,DAT_182366a18);
  local_20 = CONCAT44(local_20._4_4_,DAT_182365e74);
  lVar3 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar4,&local_28,DAT_182365db4,0,0);
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar3 + 0xb4) = 1;
    *(undefined8 *)(lVar3 + 0xb8) = 0;
  }
  lVar3 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
  puVar1 = Method_RestaurantCameraFollow_<MoveToCook>b__21_0__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_RestaurantCameraFollow_<MoveToCook>b__21_0__;
  *(undefined8 **)(lVar3 + 0x28) = puVar1;
  *(RestaurantCameraFollow_o **)(lVar3 + 0x20) = __this;
  lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
  puVar1 = Method_RestaurantCameraFollow_<MoveToCook>b__21_1__;
  *(undefined8 *)(lVar5 + 0x10) = *Method_RestaurantCameraFollow_<MoveToCook>b__21_1__;
  *(undefined8 **)(lVar5 + 0x28) = puVar1;
  *(RestaurantCameraFollow_o **)(lVar5 + 0x20) = __this;
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  DG_Tweening_DOTween__To(lVar3,lVar5,DAT_182366684,DAT_182365db4,0);
  return;
}


// ==== RestaurantCameraFollow$$MoveToTable @ 180571f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCameraFollow__MoveToTable(RestaurantCameraFollow_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3886 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f108 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f10c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3886 = '\x01';
  }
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
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0;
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
  (*DAT_1826cb250)(lVar3,&local_38);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  uVar4 = (*DAT_1826cdc30)(__this);
  local_28 = CONCAT44(local_38._4_4_,DAT_182366938);
  local_20 = CONCAT44(local_20._4_4_,DAT_1823663b0);
  lVar3 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar4,&local_28,DAT_182365db4,0,0);
  if ((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar3 + 0xb4) = 1;
    *(undefined8 *)(lVar3 + 0xb8) = 0;
  }
  lVar3 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
  puVar1 = Method_RestaurantCameraFollow_<MoveToTable>b__22_0__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_RestaurantCameraFollow_<MoveToTable>b__22_0__;
  *(undefined8 **)(lVar3 + 0x28) = puVar1;
  *(RestaurantCameraFollow_o **)(lVar3 + 0x20) = __this;
  lVar5 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
  puVar1 = Method_RestaurantCameraFollow_<MoveToTable>b__22_1__;
  *(undefined8 *)(lVar5 + 0x10) = *Method_RestaurantCameraFollow_<MoveToTable>b__22_1__;
  *(undefined8 **)(lVar5 + 0x28) = puVar1;
  *(RestaurantCameraFollow_o **)(lVar5 + 0x20) = __this;
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  DG_Tweening_DOTween__To(lVar3,lVar5,DAT_182366684,DAT_182365db4,0);
  return;
}


// ==== RestaurantCameraFollow$$.ctor @ 1805721c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCameraFollow___ctor(RestaurantCameraFollow_o *__this,MethodInfo *method)

{
  (__this->fields).heightDamping = 2.0;
  (__this->fields).moveSpeed = 0.5;
  (__this->fields).scrollSpeed = 10.0;
  (__this->fields)._minX = -10.0;
  (__this->fields)._maxX = -0.3;
  (__this->fields)._minZ = 0.28;
  (__this->fields)._maxZ = 13.0;
  (__this->fields).minFieldView = 20.0;
  (__this->fields).maxFieldView = 40.0;
  (__this->fields).canWASD = true;
  (__this->fields).canScale = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantCameraFollow$$<MoveToTable>b__22_0 @ 180572210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RestaurantCameraFollow__<MoveToTable>b__22_0
                (RestaurantCameraFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pUVar1 = (__this->fields).camera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc88 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::get_fieldOfView()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::get_fieldOfView()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc88 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018057224b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*DAT_1826cdc88)(pUVar1);
  return fVar4;
}


// ==== RestaurantCameraFollow$$<MoveToTable>b__22_1 @ 180572270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCameraFollow__<MoveToTable>b__22_1
               (RestaurantCameraFollow_o *__this,float x,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).camera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cde60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Camera::set_fieldOfView(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Camera::set_fieldOfView(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cde60 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001805722bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cde60)(pUVar1,x);
  return;
}



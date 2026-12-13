// ==== ObservingRole$$OnEnable @ 18090dc90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObservingRole__OnEnable(ObservingRole_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e99 = '\x01';
  }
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
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = *puVar3;
  local_30 = *(undefined4 *)(puVar3 + 1);
  UnityEngine_Transform__set_localEulerAngles(lVar2,&local_38,0);
  return;
}


// ==== ObservingRole$$OnGUI @ 18090dda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObservingRole__OnGUI(ObservingRole_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  float fVar9;
  float local_res18;
  float fStackX_1c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4ea5 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3748c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ea5 = '\x01';
  }
  lVar5 = UnityEngine_Event__get_current(0);
  if (lVar5 != 0) {
    if (DAT_1826d0d68 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Event::get_type()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Event::get_type()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d0d68 = pcVar6;
    }
    iVar4 = (*DAT_1826d0d68)(lVar5);
    if (iVar4 == 0) {
      lVar5 = UnityEngine_Event__get_current(0);
      if (lVar5 == 0) goto LAB_18090e0ec;
      uVar7 = UnityEngine_Event__get_mousePosition(lVar5,0);
      local_res18 = (float)uVar7;
      (__this->fields).first.fields.x = local_res18;
      fStackX_1c = (float)((ulonglong)uVar7 >> 0x20);
      (__this->fields).first.fields.y = fStackX_1c;
    }
    lVar5 = UnityEngine_Event__get_current(0);
    if (lVar5 != 0) {
      if (DAT_1826d0d68 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Event::get_type()");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Event::get_type()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d0d68 = pcVar6;
      }
      iVar4 = (*DAT_1826d0d68)(lVar5);
      if (iVar4 == 3) {
        lVar5 = UnityEngine_Event__get_current(0);
        if (lVar5 == 0) goto LAB_18090e0ec;
        uVar7 = UnityEngine_Event__get_mousePosition(lVar5,0);
        local_res18 = (float)uVar7;
        (__this->fields).second.fields.x = local_res18;
        fStackX_1c = (float)((ulonglong)uVar7 >> 0x20);
        (__this->fields).second.fields.y = fStackX_1c;
        if (local_res18 < (__this->fields).first.fields.x) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar8 = (undefined8 *)UnityEngine_Vector3__get_up(&local_48,0);
          uVar7 = *puVar8;
          uVar3 = *(undefined4 *)(puVar8 + 1);
          fVar2 = (__this->fields).angle;
          if (DAT_1826cb4a8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb4a8 = pcVar6;
          }
          fVar9 = (float)(*DAT_1826cb4a8)();
          if (lVar5 == 0) goto LAB_18090e0ec;
          local_40 = CONCAT44(local_40._4_4_,uVar3);
          local_48 = uVar7;
          UnityEngine_Transform__Rotate(lVar5,&local_48,fVar9 * fVar2,0);
        }
        fVar2 = (__this->fields).second.fields.x;
        pUVar1 = &(__this->fields).first;
        if ((pUVar1->fields).x <= fVar2 && fVar2 != (pUVar1->fields).x) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar8 = (undefined8 *)UnityEngine_Vector3__get_down(&local_48,0);
          uVar7 = *puVar8;
          uVar3 = *(undefined4 *)(puVar8 + 1);
          fVar2 = (__this->fields).angle;
          if (DAT_1826cb4a8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb4a8 = pcVar6;
          }
          fVar9 = (float)(*DAT_1826cb4a8)();
          if (lVar5 == 0) goto LAB_18090e0ec;
          local_40 = CONCAT44(local_40._4_4_,uVar3);
          local_48 = uVar7;
          UnityEngine_Transform__Rotate(lVar5,&local_48,fVar9 * fVar2,0);
        }
        fVar2 = (__this->fields).second.fields.y;
        (__this->fields).first.fields.x = (__this->fields).second.fields.x;
        (__this->fields).first.fields.y = fVar2;
      }
      return;
    }
  }
LAB_18090e0ec:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ObservingRole$$.ctor @ 18090e170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ObservingRole___ctor(ObservingRole_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o UVar1;
  float local_res8;
  float fStackX_c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e7b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e7b = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UVar1 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res8 = UVar1.fields.x;
  (__this->fields).first.fields.x = local_res8;
  fStackX_c = UVar1.fields.y;
  (__this->fields).first.fields.y = fStackX_c;
  UVar1 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  local_res8 = UVar1.fields.x;
  (__this->fields).second.fields.x = local_res8;
  fStackX_c = UVar1.fields.y;
  (__this->fields).second.fields.y = fStackX_c;
  (__this->fields).angle = 10.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}



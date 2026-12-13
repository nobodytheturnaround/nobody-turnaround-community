// ==== TestCArrowTest$$Update @ 180812340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestCArrowTest__Update(TestCArrowTest_o *__this,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Transform_o *from;
  UnityEngine_Vector3_o *pUVar5;
  undefined8 uVar6;
  float fVar7;
  float local_res8;
  float fStackX_c;
  float local_res18;
  float fStackX_1c;
  UnityEngine_Vector2_o local_58;
  float local_50;
  undefined1 local_48 [8];
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c484f == '\0') {
    local_48._0_4_ = 0.0;
    local_48._4_4_ = 0.0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad84 + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c484f = '\x01';
  }
  if (((__this->fields).target != (UnityEngine_Transform_o *)0x0) &&
     (lVar2 = UnityEngine_Component__GetComponent<Renderer>(), lVar2 != 0)) {
    if (DAT_1826ceb08 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::get_isVisible()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::get_isVisible()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ceb08 = pcVar3;
    }
    cVar1 = (*DAT_1826ceb08)(lVar2);
    if (cVar1 != '\0') {
      return;
    }
    UVar4 = TestCArrowTest__GetUIPos(__this,(MethodInfo *)0x0);
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (DAT_1826c4878 == '\0') {
      local_48._0_4_ = 0.0;
      local_48._4_4_ = 0.0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad68 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad6c + DAT_1826bf490),local_48);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4878 = '\x01';
    }
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = UVar4.fields.x;
    fVar7 = DAT_182366b38;
    if ((local_res8 < DAT_182366b38) || (fVar7 = DAT_182366854, DAT_182366854 < local_res8)) {
      local_res8 = fVar7;
    }
    fStackX_c = UVar4.fields.y;
    fVar7 = DAT_182366b24;
    if ((fStackX_c < DAT_182366b24) || (fVar7 = DAT_182366810, DAT_182366810 < fStackX_c)) {
      fStackX_c = fVar7;
    }
    _local_res18 = CONCAT44(fStackX_c,local_res8);
    if (lVar2 != 0) {
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ced28 = pcVar3;
      }
      (*DAT_1826ced28)(lVar2,&local_res18);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar2 = (*DAT_1826cdc30)(__this);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      from = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_40 = local_40 & 0xffffffff00000000;
      local_50 = 0.0;
      local_58 = UVar4;
      pUVar5 = TestCArrowTest__LookAt2D
                         ((UnityEngine_Vector3_o *)local_48,__this,from,
                          (UnityEngine_Vector3_o *)&local_58,(MethodInfo *)0x0);
      if (lVar2 != 0) {
        local_58.fields.x = (pUVar5->fields).x;
        local_58.fields.y = (pUVar5->fields).y;
        local_50 = (pUVar5->fields).z;
        UnityEngine_Transform__set_eulerAngles(lVar2,(UnityEngine_Vector3_o *)&local_58,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TestCArrowTest$$GetUIPos @ 1808126d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o TestCArrowTest__GetUIPos(TestCArrowTest_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Camera_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined4 local_40;
  UnityEngine_Vector2_Fields local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c480d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c480d = '\x01';
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdb48 = pcVar3;
  }
  uVar4 = (*DAT_1826cdb48)();
  pUVar1 = (__this->fields).target;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_48 = 0;
    local_40 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(pUVar1,&local_48);
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_28 = local_48;
    local_20 = CONCAT44(local_20._4_4_,local_40);
    uVar4 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar4,&local_28,0);
    pUVar2 = (__this->fields).uicamer;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_40 = 0;
    local_48 = uVar4;
    if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
      local_20 = local_20 & 0xffffffff00000000;
      local_48 = 0;
      local_40 = 0;
      local_28 = uVar4;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ce1c0 = pcVar3;
      }
      (*DAT_1826ce1c0)(pUVar2,&local_28,2,&local_48);
      pUVar1 = (__this->fields).Canvas;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_28 = local_48;
        local_20 = local_20 & 0xffffffff00000000;
        local_38.x = 0.0;
        local_38.y = 0.0;
        local_30 = 0;
        if (DAT_1826ca928 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ca928 = pcVar3;
        }
        (*DAT_1826ca928)(pUVar1,&local_28,&local_38);
        return (UnityEngine_Vector2_o)local_38;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TestCArrowTest$$GetSafePos @ 180812980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
TestCArrowTest__GetSafePos(TestCArrowTest_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  UnityEngine_Vector2_Fields UVar2;
  float fVar3;
  float local_28;
  float fStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (DAT_1826c4878 == '\0') {
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad6c + DAT_1826bf490),&local_20);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4878 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_28 = pos.fields.x;
  fVar3 = DAT_182366b38;
  if ((local_28 < DAT_182366b38) || (fVar3 = DAT_182366854, DAT_182366854 < local_28)) {
    local_28 = fVar3;
  }
  fStack_24 = pos.fields.y;
  fVar3 = DAT_182366b24;
  if ((DAT_182366b24 <= fStack_24) && (fVar3 = DAT_182366810, fStack_24 <= DAT_182366810)) {
    UVar1.y = fStack_24;
    UVar1.x = local_28;
    return (UnityEngine_Vector2_o)UVar1;
  }
  UVar2.y = fVar3;
  UVar2.x = local_28;
  return (UnityEngine_Vector2_o)UVar2;
}


// ==== TestCArrowTest$$LookAt2D @ 180812a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
TestCArrowTest__LookAt2D
          (UnityEngine_Vector3_o *__return_storage_ptr__,TestCArrowTest_o *__this,
          UnityEngine_Transform_o *from,UnityEngine_Vector3_o *to,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c485e == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ad7c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c485e = '\x01';
  }
  if (from != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(from);
    if (lVar3 != 0) {
      local_78 = 0;
      local_70 = 0;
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
      (*DAT_1826cade8)(lVar3,&local_78);
      local_68._0_4_ = (to->fields).x;
      local_68._4_4_ = (to->fields).y;
      local_60 = (to->fields).z;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(from);
      if (lVar3 != 0) {
        local_78 = 0;
        local_70 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(lVar3,&local_78);
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar5 = (float)FUN_180265bc8(local_68._4_4_ - local_78._4_4_);
        local_58 = 0;
        uStack_50 = 0;
        if (DAT_1826cb1e0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb1e0 = pcVar2;
        }
        (*DAT_1826cb1e0)(from,&local_58);
        local_48 = local_58;
        uStack_40 = uStack_50;
        lVar3 = FUN_181726830(&local_78,&local_48);
        local_60 = *(float *)(lVar3 + 8);
        fVar5 = ((fVar5 * DAT_18236674c) / DAT_182366180 - DAT_1823666ec) - local_60;
        if (DAT_18236674c < fVar5) {
          fVar5 = fVar5 + _DAT_182366af4;
        }
        local_48 = 0;
        uStack_40 = 0;
        if (DAT_1826cb1e0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb1e0 = pcVar2;
        }
        (*DAT_1826cb1e0)(from,&local_48);
        local_58 = local_48;
        uStack_50 = uStack_40;
        lVar3 = FUN_181726830(&local_78,&local_58);
        fVar1 = *(float *)(lVar3 + 8);
        (__return_storage_ptr__->fields).x = 0.0;
        (__return_storage_ptr__->fields).y = 0.0;
        (__return_storage_ptr__->fields).z = fVar1 + fVar5;
        return __return_storage_ptr__;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



// ==== GeneralUIFollow$$Init @ 1805e5160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIFollow__Init
               (GeneralUIFollow_o *__this,UnityEngine_Transform_o *_tgrget,
               UnityEngine_Transform_o *_canvas,UnityEngine_Camera_o *_curCamera,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_o local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (DAT_1826c3ba2 == '\0') {
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25dfc + DAT_1826bf490),&local_20);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
    (__this->fields).UICamera = (pFVar2->fields).UICamera;
    (__this->fields).canvas = _canvas;
    (__this->fields).CurCamera = _curCamera;
    (__this->fields).target = _tgrget;
    (__this->fields).IsShow = true;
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
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Component__GetComponent<Renderer>(lVar4);
      local_28 = GeneralUIFollow__GetVector2(__this,(MethodInfo *)0x0);
      if (lVar4 != 0) {
        if (DAT_1826ced28 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ced28 = pcVar3;
        }
        (*DAT_1826ced28)(lVar4,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GeneralUIFollow$$Update @ 1805e52f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIFollow__Update(GeneralUIFollow_o *__this,MethodInfo *method)

{
  if ((__this->fields).IsShow == false) {
    return;
  }
  GeneralUIFollow__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== GeneralUIFollow$$GetVector2 @ 1805e5300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o GeneralUIFollow__GetVector2(GeneralUIFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector2_Fields UVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b66 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25df4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b66 = '\x01';
  }
  pUVar1 = (__this->fields).CurCamera;
  pUVar2 = (__this->fields).target;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_48 = 0;
    local_40 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(pUVar2,&local_48);
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_28 = local_48;
    local_20 = CONCAT44(local_20._4_4_,local_40);
    uVar5 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar1,&local_28,0);
    pUVar1 = (__this->fields).UICamera;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_40 = 0;
    local_48 = uVar5;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      local_20 = local_20 & 0xffffffff00000000;
      local_48 = 0;
      local_40 = 0;
      local_28 = uVar5;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ce1c0 = pcVar4;
      }
      (*DAT_1826ce1c0)(pUVar1,&local_28,2,&local_48);
      pUVar2 = (__this->fields).canvas;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_28 = local_48;
        local_20 = local_20 & 0xffffffff00000000;
        local_38 = 0;
        local_30 = 0;
        if (DAT_1826ca928 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ca928 = pcVar4;
        }
        (*DAT_1826ca928)(pUVar2,&local_28,&local_38);
        UVar3.y = local_38._4_4_ + (__this->fields).correctPos.fields.y;
        UVar3.x = (float)local_38 + (__this->fields).correctPos.fields.x;
        return (UnityEngine_Vector2_o)UVar3;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GeneralUIFollow$$Loading @ 1805e5580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIFollow__Loading(GeneralUIFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_res8;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c3bad == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e04 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bad = '\x01';
  }
  pUVar1 = (__this->fields).CurCamera;
  pUVar2 = (__this->fields).target;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_68 = 0;
    local_60 = 0;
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
    (*DAT_1826cade8)(pUVar2,&local_68);
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48 = local_68;
    local_40 = CONCAT44(local_40._4_4_,local_60);
    local_res8 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar1,&local_48,0);
    pUVar1 = (__this->fields).UICamera;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_68 = local_res8;
    local_60 = 0;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      local_48 = local_res8;
      local_40 = local_40 & 0xffffffff00000000;
      local_68 = 0;
      local_60 = 0;
      if (DAT_1826ce1c0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ce1c0 = pcVar3;
      }
      (*DAT_1826ce1c0)(pUVar1,&local_48,2,&local_68);
      pUVar2 = (__this->fields).canvas;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_48 = local_68;
        local_40 = local_40 & 0xffffffff00000000;
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826ca928 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ca928 = pcVar3;
        }
        (*DAT_1826ca928)(pUVar2,&local_48,&local_58);
        fVar6 = (float)local_58 + (__this->fields).correctPos.fields.x;
        fVar7 = local_58._4_4_ + (__this->fields).correctPos.fields.y;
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
        if (lVar4 != 0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          local_res8 = CONCAT44(fVar7,fVar6);
          if (lVar4 != 0) {
            if (DAT_1826ced28 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ced28 = pcVar3;
            }
            (*DAT_1826ced28)(lVar4,&local_res8);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



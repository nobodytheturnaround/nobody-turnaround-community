// ==== BIKUIFollow$$Init @ 180a567c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BIKUIFollow__Init(BIKUIFollow_o *__this,UnityEngine_Transform_o *_target,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  RZBrickUIPanel_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  undefined8 uVar8;
  UnityEngine_Vector2_o local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5611 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5611 = '\x01';
  }
  (__this->fields).target = _target;
  (__this->fields).IsShow = true;
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if ((pBVar1 != (BrickGameManager_o *)0x0) &&
     (pRVar2 = (pBVar1->fields).UIPanel, pRVar2 != (RZBrickUIPanel_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pRVar2);
    if (lVar6 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cabe8 = pcVar5;
      }
      pUVar7 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar6);
      (__this->fields).canvas = pUVar7;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) {
        (__this->fields).UICamera = (pFVar4->fields).UICamera;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(__this);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
          local_res8 = BIKUIFollow__GetVector2(__this,(MethodInfo *)0x0);
          if (lVar6 != 0) {
            if (DAT_1826ced28 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ced28 = pcVar5;
            }
            (*DAT_1826ced28)(lVar6,&local_res8);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BIKUIFollow$$Update @ 180a569f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BIKUIFollow__Update(BIKUIFollow_o *__this,MethodInfo *method)

{
  if ((__this->fields).IsShow == false) {
    return;
  }
  BIKUIFollow__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== BIKUIFollow$$GetVector2 @ 180a56a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o BIKUIFollow__GetVector2(BIKUIFollow_o *__this,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector2_Fields UVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c5607 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb098 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb09c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5607 = '\x01';
  }
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 != (BrickGameManager_o *)0x0) {
    pUVar2 = (pBVar1->fields).Camera;
    pUVar3 = (__this->fields).target;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_48 = 0;
      local_40 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(pUVar3,&local_48);
      if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_28 = local_48;
      local_20 = CONCAT44(local_20._4_4_,local_40);
      uVar6 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar2,&local_28,0);
      pUVar2 = (__this->fields).UICamera;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_40 = 0;
      local_48 = uVar6;
      if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
        local_20 = local_20 & 0xffffffff00000000;
        local_48 = 0;
        local_40 = 0;
        local_28 = uVar6;
        if (DAT_1826ce1c0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ce1c0 = pcVar5;
        }
        (*DAT_1826ce1c0)(pUVar2,&local_28,2,&local_48);
        pUVar3 = (__this->fields).canvas;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          local_28 = local_48;
          local_20 = local_20 & 0xffffffff00000000;
          local_38 = 0;
          local_30 = 0;
          if (DAT_1826ca928 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ca928 = pcVar5;
          }
          (*DAT_1826ca928)(pUVar3,&local_28,&local_38);
          UVar4.y = local_38._4_4_ + (__this->fields).correctPos.fields.y;
          UVar4.x = (float)local_38 + (__this->fields).correctPos.fields.x;
          return (UnityEngine_Vector2_o)UVar4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BIKUIFollow$$Loading @ 180a56ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BIKUIFollow__Loading(BIKUIFollow_o *__this,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res18;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c5652 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb0ac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5652 = '\x01';
  }
  pBVar1 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 != (BrickGameManager_o *)0x0) {
    pUVar2 = (pBVar1->fields).Camera;
    pUVar3 = (__this->fields).target;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_68 = 0;
      local_60 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(pUVar3,&local_68);
      if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48 = local_68;
      local_40 = CONCAT44(local_40._4_4_,local_60);
      local_res18 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar2,&local_48,0);
      pUVar2 = (__this->fields).UICamera;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68 = local_res18;
      local_60 = 0;
      if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
        local_48 = local_res18;
        local_40 = local_40 & 0xffffffff00000000;
        local_68 = 0;
        local_60 = 0;
        if (DAT_1826ce1c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ce1c0 = pcVar4;
        }
        (*DAT_1826ce1c0)(pUVar2,&local_48,2,&local_68);
        pUVar3 = (__this->fields).canvas;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          local_48 = local_68;
          local_40 = local_40 & 0xffffffff00000000;
          local_58 = 0;
          local_50 = 0;
          if (DAT_1826ca928 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ca928 = pcVar4;
          }
          (*DAT_1826ca928)(pUVar3,&local_48,&local_58);
          fVar7 = (float)local_58 + (__this->fields).correctPos.fields.x;
          fVar8 = local_58._4_4_ + (__this->fields).correctPos.fields.y;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if (lVar5 != 0) {
            lVar5 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            local_res18 = CONCAT44(fVar8,fVar7);
            if (lVar5 != 0) {
              if (DAT_1826ced28 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ced28 = pcVar4;
              }
              (*DAT_1826ced28)(lVar5,&local_res18);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



// ==== UIFollowCom$$Update @ 1809929a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFollowCom__Update(UIFollowCom_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate == false) {
    return;
  }
  UIFollowCom__Follow(__this,(MethodInfo *)0x0);
  return;
}


// ==== UIFollowCom$$Follow @ 1809929b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFollowCom__Follow(UIFollowCom_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5095 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5430c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5095 = '\x01';
  }
  pUVar1 = (__this->fields).Camera;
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


// ==== UIFollowCom$$ShowUI @ 180992d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFollowCom__ShowUI(UIFollowCom_o *__this,UnityEngine_Transform_o *_target,
                        UnityEngine_Transform_o *_canvas,UnityEngine_Camera_o *_camera,
                        MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50fd = '\x01';
  }
  (__this->fields).target = _target;
  (__this->fields).canvas = _canvas;
  (__this->fields).Camera = _camera;
  (__this->fields).isUpdate = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 == (FrameWork_CameraManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).UICamera = (pFVar2->fields).UICamera;
  UIFollowCom__Follow(__this,(MethodInfo *)0x0);
  return;
}



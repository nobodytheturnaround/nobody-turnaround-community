// ==== SmallGameMouseFollow$$OnMouseFollow @ 18048f000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameMouseFollow__OnMouseFollow(SmallGameMouseFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3487 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44574 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3487 = '\x01';
  }
  pUVar1 = (__this->fields).UICamera;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar4 != '\0') {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 == (FrameWork_CameraManager_o *)0x0))
    goto LAB_18048f305;
    (__this->fields).UICamera = (pFVar3->fields).UICamera;
  }
  local_48 = 0;
  local_40 = 0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4ac8 = pcVar5;
  }
  (*DAT_1826d4ac8)(&local_48);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar1 = (__this->fields).UICamera;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  lVar6 = (*DAT_1826cdc30)(__this);
  if (lVar6 != 0) {
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar5;
    }
    (*DAT_1826cade8)(lVar6,&local_58);
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      local_28 = local_58;
      local_20 = CONCAT44(local_20._4_4_,local_50);
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cdd90 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdd90 = pcVar5;
      }
      (*DAT_1826cdd90)(pUVar1,&local_28,2,&local_38);
      pUVar1 = (__this->fields).UICamera;
      if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
        local_28 = local_48;
        local_20 = CONCAT44(local_20._4_4_,local_30);
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826ce1c0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ce1c0 = pcVar5;
        }
        (*DAT_1826ce1c0)(pUVar1,&local_28,2,&local_58);
        lVar6 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (lVar6 != 0) {
          local_28 = CONCAT44(local_58._4_4_ + (__this->fields).curPos.fields.y,
                              (float)local_58 + (__this->fields).curPos.fields.x);
          local_20 = CONCAT44(local_20._4_4_,local_50);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cb220 = pcVar5;
          }
          (*DAT_1826cb220)(lVar6,&local_28);
          return;
        }
      }
    }
  }
LAB_18048f305:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameMouseFollow$$Update @ 18048f380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameMouseFollow__Update(SmallGameMouseFollow_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate == false) {
    return;
  }
  SmallGameMouseFollow__OnMouseFollow(__this,(MethodInfo *)0x0);
  return;
}



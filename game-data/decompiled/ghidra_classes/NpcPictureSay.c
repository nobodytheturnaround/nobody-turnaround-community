// ==== NpcPictureSay$$Start @ 18090d060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NpcPictureSay__Start(NpcPictureSay_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e92 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3525c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e92 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
    (__this->fields).uicamera = (pFVar2->fields).UICamera;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
      (__this->fields).Canvas = (pFVar2->fields).Canvas;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NpcPictureSay$$Show @ 18090d130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NpcPictureSay__Show(NpcPictureSay_o *__this,System_String_o *imagestr,
                        UnityEngine_Vector3_o *_worldPos,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CameraManager_o *pFVar5;
  ResTools_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  System_Action_Sprite__o *action;
  System_Action_o *pCallback;
  undefined8 uVar11;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c4e8e == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35254 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e8e = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar8;
  }
  lVar9 = (*DAT_1826cda70)(__this);
  if (lVar9 == 0) goto LAB_18090d671;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(lVar9,1);
  (__this->fields).isshow = true;
  local_68._0_4_ = (_worldPos->fields).x;
  local_68._4_4_ = (_worldPos->fields).y;
  local_60 = (_worldPos->fields).z;
  local_50 = CONCAT44(local_50._4_4_,local_60);
  (__this->fields).worldPos.fields.x = (float)(undefined4)local_68;
  (__this->fields).worldPos.fields.y = (float)local_68._4_4_;
  (__this->fields).worldPos.fields.z = local_60;
  pUVar2 = (__this->fields).uicamera;
  local_58 = local_68;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar7 == '\0') {
    pUVar3 = (__this->fields).Canvas;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pUVar3,0,0);
    if (cVar7 != '\0') goto LAB_18090d2c7;
  }
  else {
LAB_18090d2c7:
    if (DAT_1826c4e92 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35258 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3525c + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4e92 = '\x01';
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_CameraManager, pFVar5 == (FrameWork_CameraManager_o *)0x0))
    goto LAB_18090d671;
    (__this->fields).uicamera = (pFVar5->fields).UICamera;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_CameraManager, pFVar5 == (FrameWork_CameraManager_o *)0x0))
    goto LAB_18090d671;
    (__this->fields).Canvas = (pFVar5->fields).Canvas;
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar8 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cdb48 = pcVar8;
  }
  uVar10 = (*DAT_1826cdb48)();
  uVar11._0_4_ = (__this->fields).worldPos.fields.x;
  uVar11._4_4_ = (__this->fields).worldPos.fields.y;
  fVar1 = (__this->fields).worldPos.fields.z;
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_50 = CONCAT44(local_50._4_4_,fVar1);
  local_58 = uVar11;
  local_78 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar10,&local_58,0);
  pUVar2 = (__this->fields).uicamera;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_68 = local_78;
  local_60 = 0.0;
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    local_58 = local_78;
    local_50 = local_50 & 0xffffffff00000000;
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826ce1c0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ce1c0 = pcVar8;
    }
    (*DAT_1826ce1c0)(pUVar2,&local_58,2);
    pUVar3 = (__this->fields).Canvas;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_58 = local_68;
      local_50 = local_50 & 0xffffffff00000000;
      local_78 = 0;
      local_70 = 0;
      if (DAT_1826ca928 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ca928 = pcVar8;
      }
      (*DAT_1826ca928)(pUVar3,&local_58,&local_78);
      uVar11 = local_78;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(__this);
      local_68 = uVar11;
      local_60 = 0.0;
      if (lVar9 != 0) {
        local_58 = uVar11;
        local_50 = local_50 & 0xffffffff00000000;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ca9c0 = pcVar8;
        }
        (*DAT_1826ca9c0)(lVar9,&local_58);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar4->fields).m_ResTools;
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar6 = Method_NpcPictureSay_<Show>b__6_0__;
          (action->fields).super.super.method_ptr = *Method_NpcPictureSay_<Show>b__6_0__;
          (action->fields).super.super.method = (intptr_t)piVar6;
          (action->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_00 != (ResTools_o *)0x0) {
            ResTools__LoadSprite(__this_00,imagestr,action,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar4->fields).m_CoroutineManager;
              pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar6 = Method_NpcPictureSay_<Show>b__6_1__;
              (pCallback->fields).super.super.method_ptr = *Method_NpcPictureSay_<Show>b__6_1__;
              (pCallback->fields).super.super.method = (intptr_t)piVar6;
              (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
              if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                FrameWork_CoroutineManager__CallDelay
                          (__this_01,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18090d671:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NpcPictureSay$$Update @ 18090d710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NpcPictureSay__Update(NpcPictureSay_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c4dfe == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3526c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dfe = '\x01';
  }
  if ((__this->fields).isshow == false) {
    return;
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdb48 = pcVar4;
  }
  uVar5 = (*DAT_1826cdb48)();
  uVar6._0_4_ = (__this->fields).worldPos.fields.x;
  uVar6._4_4_ = (__this->fields).worldPos.fields.y;
  fVar1 = (__this->fields).worldPos.fields.z;
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_40 = CONCAT44(local_40._4_4_,fVar1);
  local_48 = uVar6;
  uVar6 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar5,&local_48,0);
  pUVar2 = (__this->fields).uicamera;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_60 = 0;
  local_68 = uVar6;
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    local_40 = local_40 & 0xffffffff00000000;
    local_68 = 0;
    local_60 = 0;
    local_48 = uVar6;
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
    pUVar3 = (__this->fields).Canvas;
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
      uVar6 = local_58;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      local_50 = 0;
      local_58 = uVar6;
      if (lVar7 != 0) {
        local_48 = uVar6;
        local_40 = local_40 & 0xffffffff00000000;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ca9c0 = pcVar4;
        }
        (*DAT_1826ca9c0)(lVar7,&local_48);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NpcPictureSay$$<Show>b__6_1 @ 18090da30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NpcPictureSay__<Show>b__6_1(NpcPictureSay_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PoolManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *go;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e5c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3524c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e5c = '\x01';
  }
  if ((__this->fields).isshow == false) {
    return;
  }
  (__this->fields).isshow = false;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(lVar3,0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_PoolManager;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      go = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
      if (__this_00 != (FrameWork_PoolManager_o *)0x0) {
        FrameWork_PoolManager__Push(__this_00,go,1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NpcPictureSay$$<Show>b__6_0 @ 18090dbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NpcPictureSay__<Show>b__6_0(NpcPictureSay_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e0b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35264 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e0b = '\x01';
  }
  pUVar1 = (__this->fields).content;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).content;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}



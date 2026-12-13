// ==== RZNPCContentSay$$Start @ 180a289b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCContentSay__Start(RZNPCContentSay_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c554e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c14c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c554e = '\x01';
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


// ==== RZNPCContentSay$$Show @ 180a28a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCContentSay__Show
               (RZNPCContentSay_o *__this,System_String_o *_str,UnityEngine_Vector3_o *_worldPos,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  System_Action_o *pCallback;
  undefined8 uVar9;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5564 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5564 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(__this);
  if (lVar6 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar6,1);
    (__this->fields).isshow = true;
    local_38._0_4_ = (_worldPos->fields).x;
    local_38._4_4_ = (_worldPos->fields).y;
    local_30 = (_worldPos->fields).z;
    local_20 = CONCAT44(local_20._4_4_,local_30);
    (__this->fields).worldPos.fields.x = (float)local_38;
    (__this->fields).worldPos.fields.y = (float)local_38._4_4_;
    (__this->fields).worldPos.fields.z = local_30;
    pUVar1 = (__this->fields).content;
    local_28 = local_38;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,_str,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).content;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (pUVar1,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x260))(plVar7,*(undefined8 *)(*plVar7 + 0x268));
          lVar6 = UnityEngine_Component__GetComponent<Renderer>
                            (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          pUVar1 = (__this->fields).content;
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            lVar8 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if (lVar8 != 0) {
              local_38 = 0;
              if (DAT_1826ceea8 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ceea8 = pcVar5;
              }
              (*DAT_1826ceea8)(lVar8,&local_38);
              local_28 = CONCAT44(DAT_1823666e4,(float)local_38 + DAT_182366730);
              if (lVar6 != 0) {
                if (DAT_1826cefc0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cefc0 = pcVar5;
                }
                (*DAT_1826cefc0)(lVar6);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar3 = (pFVar2->fields).m_CameraManager,
                   pFVar3 != (FrameWork_CameraManager_o *)0x0)) {
                  (__this->fields).uicamera = (pFVar3->fields).UICamera;
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar3 = (pFVar2->fields).m_CameraManager,
                     pFVar3 != (FrameWork_CameraManager_o *)0x0)) {
                    (__this->fields).Canvas = (pFVar3->fields).Canvas;
                    RZNPCContentSay__Update(__this,(MethodInfo *)0x0);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                      __this_00 = (pFVar2->fields).m_CoroutineManager;
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar4 = Method_RZNPCContentSay_<Show>b__6_0__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_RZNPCContentSay_<Show>b__6_0__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar4;
                      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (__this_00,DAT_182365f94,pCallback,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZNPCContentSay$$Update @ 180a28e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCContentSay__Update(RZNPCContentSay_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c5501 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c154 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5501 = '\x01';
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


// ==== RZNPCContentSay$$<Show>b__6_0 @ 180a29130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZNPCContentSay__<Show>b__6_0(RZNPCContentSay_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1826cda70;
  (__this->fields).isshow = false;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*pcVar1)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180a2919c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,0);
  return;
}



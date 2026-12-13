// ==== RZUIFollow$$Init @ 1805bd4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFollow__Init(RZUIFollow_o *__this,UnityEngine_Transform_o *_canvas,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a8f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c39c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a8f = '\x01';
  }
  (__this->fields).canvas = _canvas;
  if ((__this->fields).m_state == 0) {
    pUVar1 = (UnityEngine_Animator_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    (__this->fields).anim = pUVar1;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1805bd6b0;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar4 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
    if (lVar3 == 0) goto LAB_1805bd6b0;
    local_38 = *puVar4;
    local_30 = *(undefined4 *)(puVar4 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cae70 = pcVar2;
    }
    (*DAT_1826cae70)(lVar3,&local_38);
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x0001805bd696. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826ccce0)(lVar3,0);
    return;
  }
LAB_1805bd6b0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIFollow$$OnStart @ 1805bd700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFollow__OnStart(RZUIFollow_o *__this,bool isDelay,MethodInfo *method)

{
  int iVar1;
  RZMTBGameMgr_o *pRVar2;
  RZAudioMgr_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  intptr_t *piVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  System_Action_o *pCallback;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if (DAT_1826c3afb == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3afb = '\x01';
  }
  pUVar6 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).anim = pUVar6;
  iVar1 = (__this->fields).m_state;
  if (iVar1 == 0) {
    pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar2 == (RZMTBGameMgr_o *)0x0) goto LAB_1805bda2e;
    (__this->fields).target = (pRVar2->fields).m_npc;
    if (isDelay) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1805bda2e;
      __this_01 = (pFVar3->fields).m_CoroutineManager;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar5 = Method_RZUIFollow_<OnStart>b__12_0__;
      (pCallback->fields).super.super.method_ptr = *Method_RZUIFollow_<OnStart>b__12_0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar5;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_01 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_1805bda2e;
      FrameWork_CoroutineManager__CallDelay(__this_01,DAT_182365e58,pCallback,(MethodInfo *)0x0);
    }
    else {
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_1805bda2e;
      UnityEngine_Behaviour__set_enabled(pUVar6,1);
      pUVar6 = (__this->fields).anim;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_1805bda2e;
      UnityEngine_Animator__Play(pUVar6,STR_Start_271c118,0,0,0);
      __this_00 = (__this->fields).audio;
      if (__this_00 == (RZAudioMgr_o *)0x0) goto LAB_1805bda2e;
      RZAudioMgr__PlaySound(__this_00,(__this->fields).audioName,(MethodInfo *)0x0);
    }
  }
  else {
    if (iVar1 == 1) {
      pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if ((pRVar2 == (RZMTBGameMgr_o *)0x0) ||
         (pUVar7 = (pRVar2->fields).m_cube, pUVar7 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1805bda2e;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(pUVar7);
      if (lVar9 == 0) goto LAB_1805bda2e;
      pUVar7 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(lVar9,0,0);
      (__this->fields).target = pUVar7;
      pUVar6 = (__this->fields).anim;
      if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_1805bda2e;
    }
    else {
      if (iVar1 != 2) goto LAB_1805bd968;
      pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if ((pRVar2 == (RZMTBGameMgr_o *)0x0) ||
         ((__this->fields).target = (pRVar2->fields).m_box, pUVar6 == (UnityEngine_Animator_o *)0x0)
         ) goto LAB_1805bda2e;
    }
    UnityEngine_Behaviour__set_enabled(pUVar6,1,0);
    pUVar6 = (__this->fields).anim;
    if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_1805bda2e;
    UnityEngine_Animator__Play(pUVar6,STR__270fd88,0xffffffff,DAT_182366b58,0);
  }
LAB_1805bd968:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar4 = (pFVar3->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) {
    (__this->fields).UICamera = (pFVar4->fields).UICamera;
    (__this->fields).IsShow = true;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(__this);
    if (lVar9 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar8;
      }
      (*DAT_1826ccce0)(lVar9);
      RZUIFollow__Loading(__this,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1805bda2e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIFollow$$Loading @ 1805bda70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFollow__Loading(RZUIFollow_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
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
  
  if (DAT_1826c3a9c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a9c = '\x01';
  }
  pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
    pUVar2 = (pRVar1->fields).Camera;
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


// ==== RZUIFollow$$Update @ 1805bdde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFollow__Update(RZUIFollow_o *__this,MethodInfo *method)

{
  if ((__this->fields).IsShow == false) {
    return;
  }
  RZUIFollow__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZUIFollow$$End @ 1805bddf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFollow__End(RZUIFollow_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  UnityEngine_AudioSource_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Animator_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b04 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b04 = '\x01';
  }
  (__this->fields).IsShow = false;
  if ((__this->fields).m_state == 0) {
    pUVar6 = (UnityEngine_Animator_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    (__this->fields).anim = pUVar6;
    if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar6,STR_End_26fbb38,0,0,0);
      if ((__this->fields).audio != (RZAudioMgr_o *)0x0) {
        if (DAT_1826d567b == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b530 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b534 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d567b = '\x01';
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0))
           && (pUVar3 = (pFVar2->fields).soundSource, pUVar3 != (UnityEngine_AudioSource_o *)0x0)) {
          if (DAT_1826d4280 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d4280 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x0001805bdfc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826d4280)(pUVar3,1);
          return;
        }
      }
    }
  }
  else {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(__this);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805bdecf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIFollow$$<OnStart>b__12_0 @ 1805be020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIFollow__<OnStart>b__12_0(RZUIFollow_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  RZAudioMgr_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c3ad3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c3b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad3 = '\x01';
  }
  pUVar1 = (__this->fields).anim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).anim;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR_Start_271c118,0,0,0);
      __this_00 = (__this->fields).audio;
      if (__this_00 != (RZAudioMgr_o *)0x0) {
        RZAudioMgr__PlaySound(__this_00,(__this->fields).audioName,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



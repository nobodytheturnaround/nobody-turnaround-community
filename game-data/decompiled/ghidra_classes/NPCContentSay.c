// ==== NPCContentSay$$Start @ 1804f9b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCContentSay__Start(NPCContentSay_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36bb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36bb = '\x01';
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


// ==== NPCContentSay$$Show @ 1804f9be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCContentSay__Show(NPCContentSay_o *__this,System_String_o *_str,
                        UnityEngine_Vector3_o *_worldPos,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  code *pcVar4;
  longlong lVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ed = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,1);
    (__this->fields).isshow = true;
    (__this->fields).tiemtemp = 0.0;
    local_38._0_4_ = (_worldPos->fields).x;
    local_38._4_4_ = (_worldPos->fields).y;
    local_30 = (_worldPos->fields).z;
    local_20 = CONCAT44(local_20._4_4_,local_30);
    (__this->fields).worldPos.fields.x = (float)local_38;
    (__this->fields).worldPos.fields.y = (float)local_38._4_4_;
    (__this->fields).worldPos.fields.z = local_30;
    pUVar1 = (__this->fields).content;
    local_28 = local_38;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if (_str != (System_String_o *)0x0) {
        lVar5 = FUN_18011e180(_str,(((pars->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
      }
      if ((int)pars->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pars->m_Items[0] = (Il2CppObject *)_str;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,pSVar6,(pUVar1->klass->vtable)._75_set_text.method);
          pUVar1 = (__this->fields).content;
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            plVar7 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (pUVar1,
                                Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x260))(plVar7,*(undefined8 *)(*plVar7 + 0x268));
              lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
              pUVar1 = (__this->fields).content;
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__
                                  );
                if (lVar8 != 0) {
                  local_38 = 0;
                  if (DAT_1826ceea8 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ceea8 = pcVar4;
                  }
                  (*DAT_1826ceea8)(lVar8,&local_38);
                  local_28 = CONCAT44(DAT_1823666e4,(float)local_38 + DAT_182366730);
                  if (lVar5 != 0) {
                    if (DAT_1826cefc0 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cefc0 = pcVar4;
                    }
                    (*DAT_1826cefc0)(lVar5);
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
                        NPCContentSay__Update(__this,(MethodInfo *)0x0);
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


// ==== NPCContentSay$$Update @ 1804f9fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCContentSay__Update(NPCContentSay_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PoolManager_o *__this_00;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *go;
  float fVar9;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c36eb == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34104 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36eb = '\x01';
  }
  if ((__this->fields).isshow == false) {
    return;
  }
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdb48 = pcVar5;
  }
  uVar6 = (*DAT_1826cdb48)();
  uVar7._0_4_ = (__this->fields).worldPos.fields.x;
  uVar7._4_4_ = (__this->fields).worldPos.fields.y;
  fVar1 = (__this->fields).worldPos.fields.z;
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_50 = CONCAT44(local_50._4_4_,fVar1);
  local_58 = uVar7;
  uVar7 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar6,&local_58,0);
  pUVar2 = (__this->fields).uicamera;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
    local_50 = local_50 & 0xffffffff00000000;
    local_58 = uVar7;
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
    (*DAT_1826ce1c0)(pUVar2,&local_58,2);
    pUVar3 = (__this->fields).Canvas;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_58 = 0;
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826ca928 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca928 = pcVar5;
      }
      (*DAT_1826ca928)(pUVar3,&local_58);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar8 = (*DAT_1826cdc30)(__this);
      if (lVar8 != 0) {
        local_58 = 0;
        local_50 = local_50 & 0xffffffff00000000;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ca9c0 = pcVar5;
        }
        (*DAT_1826ca9c0)(lVar8,&local_58);
        fVar1 = (__this->fields).tiemtemp;
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cb4a8 = pcVar5;
        }
        fVar9 = (float)(*DAT_1826cb4a8)();
        fVar9 = fVar9 + fVar1;
        (__this->fields).tiemtemp = fVar9;
        if (DAT_182366168 <= fVar9) {
          (__this->fields).tiemtemp = 0.0;
          if (DAT_1826c3687 == '\0') {
            local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340e8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340ec + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3687 = '\x01';
          }
          if ((__this->fields).isshow != false) {
            (__this->fields).isshow = false;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar8 = (*DAT_1826cda70)(__this);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(lVar8,0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar4->fields).m_PoolManager;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                go = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
                if (__this_00 != (FrameWork_PoolManager_o *)0x0) {
                  FrameWork_PoolManager__Push(__this_00,go,0,(MethodInfo *)0x0);
                  return;
                }
              }
            }
            goto LAB_1804fa3ed;
          }
        }
        return;
      }
    }
  }
LAB_1804fa3ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCContentSay$$Hide @ 1804fa4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCContentSay__Hide(NPCContentSay_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PoolManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *go;
  undefined8 uVar4;
  
  if (DAT_1826c3687 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x340ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3687 = '\x01';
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
        FrameWork_PoolManager__Push(__this_00,go,0,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



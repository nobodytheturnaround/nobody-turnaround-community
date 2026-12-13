// ==== SPGameUIPanel$$OnWillShowPanel @ 180939670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__OnWillShowPanel(SPGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4eee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4067c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eee = '\x01';
  }
  pUVar1 = (__this->fields).OverPanel;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar2 = (__this->fields).promoteSlider;
    if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar2);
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
        (*DAT_1826ccce0)(lVar5,0);
        pUVar1 = (__this->fields).GuideF;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(pUVar1,0);
          pUVar1 = (__this->fields).GuideSpace;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(pUVar1,0);
            pUVar1 = (__this->fields).UIGuideObj;
            if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
              (*DAT_1826ccce0)(pUVar1);
              (__this->fields).coundTime = 0x3c;
              pUVar1 = (__this->fields).completeEffect;
              if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(pUVar1);
                SPGameUIPanel__SetTargetUpdateValue(__this,0,(MethodInfo *)0x0);
                pUVar3 = (__this->fields).jixiaoMoney;
                if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                  plVar6 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (pUVar3,
                                      Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                     );
                  if (plVar6 != (longlong *)0x0) {
                    (**(code **)(*plVar6 + 0x260))(plVar6,*(undefined8 *)(*plVar6 + 0x268));
                    pUVar3 = (__this->fields).baseMoney;
                    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                      plVar6 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar3,
                                          Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                         );
                      if (plVar6 != (longlong *)0x0) {
                        (**(code **)(*plVar6 + 0x260))(plVar6,*(undefined8 *)(*plVar6 + 0x268));
                        SmallBaseManager__ShowSmallWorkTool
                                  ((__this->fields).tooltipsObj,8,(MethodInfo *)0x0);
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


// ==== SPGameUIPanel$$UpdatePaperNum @ 1809399d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__UpdatePaperNum(SPGameUIPanel_o *__this,int32_t num,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *pLVar2;
  System_Object_array *pSVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_String_o *pSVar7;
  
  if (DAT_1826c4f4d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f4d = '\x01';
  }
  pUVar1 = (__this->fields).paperNumTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar3 != (System_Object_array *)0x0) {
    if ((STR______26f6990 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR______26f6990,(((pSVar3->obj).klass)->_1).element_class),
       lVar4 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pSVar3->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pSVar3->m_Items[0] = STR______26f6990;
    if (pLVar2 != (LanguageTools_o *)0x0) {
      pSVar5 = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0);
      uVar6 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar6 = System_Number__FormatInt32(num,0,uVar6,0);
      pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar3 != (System_Object_array *)0x0) {
        if ((STR___2737878 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR___2737878,(((pSVar3->obj).klass)->_1).element_class),
           lVar4 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)pSVar3->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pSVar3->m_Items[0] = STR___2737878;
        if (pLVar2 != (LanguageTools_o *)0x0) {
          pSVar7 = LanguageTools__GetLanguage(pLVar2,pSVar3,(MethodInfo *)0x0);
          uVar6 = System_String__Concat(pSVar5,STR___26dba48,uVar6,pSVar7,0);
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180939bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                      (pUVar1,uVar6,(pUVar1->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel$$OpenNPCContent @ 180939c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__OpenNPCContent
               (SPGameUIPanel_o *__this,UnityEngine_Vector3_o *world,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  SPGameManager_o *pSVar3;
  UnityEngine_Camera_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  Il2CppObject *pIVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar9;
  uint uVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong *plVar14;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar15;
  System_Action_o *pCallback;
  float fVar16;
  undefined8 local_res8;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c4ef2 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40684 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef2 = '\x01';
  }
  pUVar2 = (__this->fields).npcontentobj;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(pUVar2,1);
    (__this->fields).isShowContent = true;
    fVar1 = (world->fields).y;
    (__this->fields).worldPos.fields.x = (world->fields).x;
    (__this->fields).worldPos.fields.y = fVar1;
    (__this->fields).worldPos.fields.z = (world->fields).z;
    pSVar3 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar3 != (SPGameManager_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar11;
      }
      lVar12 = (*DAT_1826cdc30)(pSVar3);
      if ((lVar12 != 0) &&
         (lVar12 = UnityEngine_Transform__Find(lVar12,STR_CAMERAPoint_Main_Camera_26e2900,0),
         lVar12 != 0)) {
        uVar13 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar12,Method_UnityEngine_Component_GetComponent<Camera>__);
        local_68._0_4_ = (world->fields).x;
        local_68._4_4_ = (world->fields).y;
        local_60 = (world->fields).z;
        local_50 = CONCAT44(local_50._4_4_,local_60);
        fVar1 = (world->fields).x;
        fVar16 = (float)local_68._4_4_ + DAT_18236609c;
        local_58 = local_68;
        if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_68 = CONCAT44(fVar16,fVar1);
        local_60 = (float)(undefined4)local_50;
        local_res8 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar13,&local_68,0);
        pUVar4 = (__this->fields).uicamera;
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_78 = local_res8;
        local_70 = 0;
        if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
          local_58 = local_res8;
          local_50 = local_50 & 0xffffffff00000000;
          local_78 = 0;
          local_70 = 0;
          if (DAT_1826ce1c0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0(
                                           "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                           );
            if (pcVar11 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ce1c0 = pcVar11;
          }
          (*DAT_1826ce1c0)(pUVar4,&local_58,2,&local_78);
          pUVar5 = (__this->fields).Canvas;
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            local_58 = local_78;
            local_50 = local_50 & 0xffffffff00000000;
            local_68 = 0;
            local_60 = 0.0;
            if (DAT_1826ca928 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                             );
              if (pcVar11 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826ca928 = pcVar11;
            }
            (*DAT_1826ca928)(pUVar5,&local_58);
            local_res8 = local_68;
            pUVar2 = (__this->fields).npcontentobj;
            if ((pUVar2 != (UnityEngine_GameObject_o *)0x0) &&
               (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar2,
                                    Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
               lVar12 != 0)) {
              if (DAT_1826ced28 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826ced28 = pcVar11;
              }
              (*DAT_1826ced28)(lVar12,&local_res8);
              plVar14 = (longlong *)FUN_18010dcc0(string___TypeInfo,3);
              if (plVar14 != (longlong *)0x0) {
                if ((STR____26f6a18 != 0) &&
                   (lVar12 = FUN_18011e180(STR____26f6a18,*(undefined8 *)(*plVar14 + 0x40)),
                   lVar12 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if ((int)plVar14[3] == 0) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar14[4] = STR____26f6a18;
                if ((STR_____26f7078 != 0) &&
                   (lVar12 = FUN_18011e180(STR_____26f7078,*(undefined8 *)(*plVar14 + 0x40)),
                   lVar12 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (*(uint *)(plVar14 + 3) < 2) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar14[5] = STR_____26f7078;
                if ((STR_____26f7178 != 0) &&
                   (lVar12 = FUN_18011e180(STR_____26f7178,*(undefined8 *)(*plVar14 + 0x40)),
                   lVar12 == 0)) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                if (*(uint *)(plVar14 + 3) < 3) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                plVar14[6] = STR_____26f7178;
                pUVar6 = (__this->fields).npccontentTxt;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (DAT_1826cef00 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cef00 = pcVar11;
                }
                uVar10 = (*DAT_1826cef00)(0,3);
                if (*(uint *)(plVar14 + 3) <= uVar10) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                pIVar7 = (Il2CppObject *)plVar14[(longlong)(int)uVar10 + 4];
                if (pars != (System_Object_array *)0x0) {
                  if ((pIVar7 != (Il2CppObject *)0x0) &&
                     (lVar12 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class),
                     lVar12 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pars->m_Items[0] = pIVar7;
                  if ((__this_01 != (LanguageTools_o *)0x0) &&
                     (pSVar15 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                     pUVar6 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                              (pUVar6,pSVar15,(pUVar6->klass->vtable)._75_set_text.method);
                    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
                      __this_00 = (pFVar8->fields).m_CoroutineManager;
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar9 = Method_SPGameUIPanel_<OpenNPCContent>b__38_0__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_SPGameUIPanel_<OpenNPCContent>b__38_0__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar9;
                      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                        FrameWork_CoroutineManager__CallDelay
                                  (__this_00,DAT_182365fa0,pCallback,(MethodInfo *)0x0);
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


// ==== SPGameUIPanel$$OpenOverPanel @ 18093a2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__OpenOverPanel
               (SPGameUIPanel_o *__this,int32_t s1,int32_t s2,
               UnityEngine_Events_UnityAction_o *overaction,MethodInfo *method)

{
  SPGameManager_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  Il2CppObject *pIVar2;
  LanguageTools_o *__this_02;
  System_Object_array *pSVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int32_t local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c4ef9 == '\0') {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40688 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef9 = '\x01';
  }
  __this_00 = SPGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 != (SPGameManager_o *)0x0) {
    SPGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
    pIVar2 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pIVar2,Method_System_Collections_Generic_List<string>__ctor__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar3 != (System_Object_array *)0x0) {
      if ((STR______26f71e8 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR______26f71e8,(((pSVar3->obj).klass)->_1).element_class),
         lVar4 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pSVar3->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar3->m_Items[0] = STR______26f71e8;
      if (__this_02 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_02,pSVar3,(MethodInfo *)0x0);
        local_68[0] = s2;
        uVar6 = FUN_18011de60(int_TypeInfo,local_68);
        uVar7 = STR__0_______1__26f6c60;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        FUN_181694f60(&local_60,pSVar5,uVar6);
        local_38 = (undefined4)local_60;
        uStack_34 = local_60._4_4_;
        uStack_30 = (undefined4)uStack_58;
        uStack_2c = uStack_58._4_4_;
        local_28 = (undefined4)local_50;
        uStack_24 = local_50._4_4_;
        uStack_20 = (undefined4)uStack_48;
        uStack_1c = uStack_48._4_4_;
        uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
        if (pIVar2 != (Il2CppObject *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pIVar2,uVar7,Method_System_Collections_Generic_List<string>_Add__);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar1->fields).m_UIManager;
            pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar3 != (System_Object_array *)0x0) {
              lVar4 = FUN_18011e180(pIVar2,(((pSVar3->obj).klass)->_1).element_class);
              if (lVar4 == 0) {
                uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              if ((int)pSVar3->max_length == 0) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              pSVar3->m_Items[0] = pIVar2;
              if ((overaction != (UnityEngine_Events_UnityAction_o *)0x0) &&
                 (lVar4 = FUN_18011e180(overaction,(((pSVar3->obj).klass)->_1).element_class),
                 lVar4 == 0)) {
                uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              if ((uint)pSVar3->max_length < 2) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              pSVar3->m_Items[1] = (Il2CppObject *)overaction;
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(__this_01,0x49,true,pSVar3,(MethodInfo *)0x0);
                return;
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


// ==== SPGameUIPanel$$NoticeGuideTxt @ 18093a5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__NoticeGuideTxt
               (SPGameUIPanel_o *__this,int32_t state,UnityEngine_Vector3_o *world,
               MethodInfo *method)

{
  float fVar1;
  SPGameManager_o *pSVar2;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c4f19 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40664 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f19 = '\x01';
  }
  pSVar2 = SPGameManager_TypeInfo->static_fields->Instance;
  if (pSVar2 == (SPGameManager_o *)0x0) {
LAB_18093a9ab:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cdc30 = pcVar6;
  }
  lVar7 = (*DAT_1826cdc30)(pSVar2);
  if ((lVar7 == 0) ||
     (lVar7 = UnityEngine_Transform__Find(lVar7,STR_CAMERAPoint_Main_Camera_26e2900,0), lVar7 == 0))
  goto LAB_18093a9ab;
  uVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar7,Method_UnityEngine_Component_GetComponent<Camera>__);
  local_58._0_4_ = (world->fields).x;
  local_58._4_4_ = (world->fields).y;
  local_50 = (world->fields).z;
  fVar1 = (world->fields).x;
  local_48 = local_58;
  local_40 = local_50;
  if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_38 = CONCAT44(local_48._4_4_,fVar1);
  local_30 = CONCAT44(local_30._4_4_,local_50);
  local_58 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar8,&local_38,0);
  pUVar3 = (__this->fields).uicamera;
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_48 = local_58;
  local_40 = 0.0;
  if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18093a9ab;
  local_38 = local_58;
  local_30 = local_30 & 0xffffffff00000000;
  local_48 = 0;
  local_40 = 0.0;
  if (DAT_1826ce1c0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240(
                           "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ce1c0 = pcVar6;
  }
  (*DAT_1826ce1c0)(pUVar3,&local_38,2,&local_48);
  pUVar4 = (__this->fields).Canvas;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_18093a9ab;
  local_58 = local_48;
  local_50 = 0.0;
  local_38 = 0;
  local_30 = local_30 & 0xffffffff00000000;
  if (DAT_1826ca928 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240(
                           "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ca928 = pcVar6;
  }
  (*DAT_1826ca928)(pUVar4,&local_58,&local_38);
  local_58 = local_38;
  if (state == 0) {
    pUVar5 = (__this->fields).GuideF;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18093a9ab;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar5,1);
    pUVar5 = (__this->fields).GuideF;
    if ((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
       lVar7 == 0)) goto LAB_18093a9ab;
    if (DAT_1826ced28 != (code *)0x0) goto LAB_18093a955;
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
  }
  else {
    pUVar5 = (__this->fields).GuideSpace;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_18093a9ab;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar5,1);
    pUVar5 = (__this->fields).GuideSpace;
    if ((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
       lVar7 == 0)) goto LAB_18093a9ab;
    if (DAT_1826ced28 != (code *)0x0) goto LAB_18093a955;
    pcVar6 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
  }
  DAT_1826ced28 = pcVar6;
LAB_18093a955:
  (*DAT_1826ced28)(lVar7,&local_58);
  return;
}


// ==== SPGameUIPanel$$NoticeGuideClose @ 18093aa30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__NoticeGuideClose(SPGameUIPanel_o *__this,int32_t state,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (state == 0) {
    pUVar3 = (__this->fields).GuideF;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_18093aaa2;
    if (DAT_1826ccce0 != (code *)0x0) goto LAB_18093aa95;
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
  }
  else {
    pUVar3 = (__this->fields).GuideSpace;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) {
LAB_18093aaa2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 != (code *)0x0) goto LAB_18093aa95;
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
  }
  DAT_1826ccce0 = pcVar1;
LAB_18093aa95:
                    /* WARNING: Could not recover jumptable at 0x00018093aa9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar3,0);
  return;
}


// ==== SPGameUIPanel$$NoticePromoteSlider @ 18093aae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__NoticePromoteSlider
               (SPGameUIPanel_o *__this,float time,UnityEngine_Vector2_o pos,
               UnityEngine_Vector3_o *world,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  DG_Tweening_Tween_o *pDVar7;
  undefined8 uVar8;
  UnityEngine_Vector2_o local_res8;
  undefined1 local_58 [16];
  undefined8 local_48;
  
  if (DAT_1826c4f08 == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    local_58._8_8_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4066c + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f08 = '\x01';
  }
  local_58._0_4_ = (world->fields).x;
  local_58._4_4_ = (world->fields).y;
  local_58._8_4_ = (world->fields).z;
  SPGameUIPanel__NoticeGuideTxt(__this,1,(UnityEngine_Vector3_o *)local_58,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).promoteSlider;
  if (pUVar1 == (UnityEngine_UI_Slider_o *)0x0) {
LAB_18093ae7d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(pUVar1);
  if (lVar4 == 0) goto LAB_18093ae7d;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
  (*DAT_1826ccce0)(lVar4,1);
  pUVar1 = (__this->fields).promoteSlider;
  if (pUVar1 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18093ae7d;
  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (lVar4 == 0) goto LAB_18093ae7d;
  local_res8.fields = pos.fields;
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar8 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ced28 = pcVar3;
  }
  (*DAT_1826ced28)(lVar4,&local_res8);
  pDVar7 = (__this->fields).slidertween;
  if (pDVar7 != (DG_Tweening_Tween_o *)0x0) {
    DG_Tweening_TweenExtensions__Kill(pDVar7,0,0);
  }
  pUVar1 = (__this->fields).promoteSlider;
  if (pUVar1 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18093ae7d;
  (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
            (pUVar1,0,(pUVar1->klass->vtable)._47_set_value.method);
  pUVar1 = (__this->fields).promoteSlider;
  if (DAT_1826c6203 == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    local_58._8_8_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14e34 + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c6203 = '\x01';
  }
  lVar4 = FUN_18011e230(DG_Tweening_DOTweenModuleUI_<>c__DisplayClass33_0_TypeInfo);
  if (lVar4 == 0) goto LAB_18093ae7d;
  *(UnityEngine_UI_Slider_o **)(lVar4 + 0x10) = pUVar1;
  lVar5 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
  puVar2 = Method_DG_Tweening_DOTweenModuleUI_<>c__DisplayClass33_0_<DOValue>b__0__;
  *(undefined8 *)(lVar5 + 0x10) =
       *Method_DG_Tweening_DOTweenModuleUI_<>c__DisplayClass33_0_<DOValue>b__0__;
  *(undefined8 **)(lVar5 + 0x28) = puVar2;
  *(longlong *)(lVar5 + 0x20) = lVar4;
  lVar6 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
  puVar2 = Method_DG_Tweening_DOTweenModuleUI_<>c__DisplayClass33_0_<DOValue>b__1__;
  *(undefined8 *)(lVar6 + 0x10) =
       *Method_DG_Tweening_DOTweenModuleUI_<>c__DisplayClass33_0_<DOValue>b__1__;
  *(undefined8 **)(lVar6 + 0x28) = puVar2;
  *(longlong *)(lVar6 + 0x20) = lVar4;
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pDVar7 = (DG_Tweening_Tween_o *)DG_Tweening_DOTween__To(lVar5,lVar6,DAT_182365f50,time,0);
  if ((pDVar7 == (DG_Tweening_Tween_o *)0x0) || ((pDVar7->fields)._active_k__BackingField == false))
  {
    DG_Tweening_TweenSettingsExtensions__SetTarget<object>
              (pDVar7,*(undefined8 *)(lVar4 + 0x10),
               Method_DG_Tweening_TweenSettingsExtensions_SetTarget<Tweener>__);
    if (pDVar7 == (DG_Tweening_Tween_o *)0x0) goto LAB_18093ae40;
  }
  else {
    *(undefined1 *)&pDVar7[1].fields.super.sequencedPosition = 0;
    DG_Tweening_TweenSettingsExtensions__SetTarget<object>
              (pDVar7,*(undefined8 *)(lVar4 + 0x10),
               Method_DG_Tweening_TweenSettingsExtensions_SetTarget<Tweener>__);
  }
  if ((pDVar7->fields)._active_k__BackingField != false) {
    (pDVar7->fields).easeType = 1;
    (pDVar7->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
    if ((pDVar7->fields).creationLocked == false) {
      (pDVar7->fields).loops = -1;
      (pDVar7->fields).loopType = 1;
      if ((pDVar7->fields).super.tweenType == 0) {
        (pDVar7->fields).fullDuration = INFINITY;
      }
    }
    if (((pDVar7->fields)._active_k__BackingField != false) &&
       ((pDVar7->fields).creationLocked == false)) {
      (pDVar7->fields).autoKill = true;
    }
  }
LAB_18093ae40:
  (__this->fields).slidertween = pDVar7;
  return;
}


// ==== SPGameUIPanel$$SetTargetUpdateValue @ 18093aec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__SetTargetUpdateValue(SPGameUIPanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  SPGameManager_o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  code *pcVar13;
  float f;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c4f5f == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40698 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f5f = '\x01';
  }
  if (value < 3) {
    pUVar1 = (__this->fields).baseTarget;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR______2710cb0,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar6->m_Items[0] = STR______2710cb0;
      if (pLVar5 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR_____3__26f6928 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR_____3__26f6928,(((pSVar6->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar6->m_Items[0] = STR_____3__26f6928;
          if (pLVar5 != (LanguageTools_o *)0x0) {
            pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
            local_res10[0] = (float)value;
            uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar11 = STR__0___1___2__3__2717120;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181695030(&local_68,pSVar8,pSVar9,uVar10);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            local_38 = (undefined4)local_58;
            uStack_34 = local_58._4_4_;
            uStack_30 = (undefined4)uStack_50;
            uStack_2c = uStack_50._4_4_;
            uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar11,(pUVar1->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pSVar2 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar2 != (SPGameManager_o *)0x0) {
      f = SmallBaseManager__GetBaseMoney((pSVar2->fields).super.workID,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).baseMoney;
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      local_res10[0] = Tools__FloatToN2(f,(MethodInfo *)0x0);
      uVar10 = FUN_18011de60(float_TypeInfo,local_res10);
      uVar11 = STR__0__26dbc50;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      FUN_181694ea0(&local_68,uVar10);
      local_48 = (undefined4)local_68;
      uStack_44 = local_68._4_4_;
      uStack_40 = (undefined4)uStack_60;
      uStack_3c = uStack_60._4_4_;
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar11,(pUVar1->klass->vtable)._75_set_text.method);
        pUVar1 = (__this->fields).baseMoney;
        if ((pUVar1 != (UnityEngine_UI_Text_o *)0x0) &&
           (plVar12 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (pUVar1,
                                 Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
           plVar12 != (longlong *)0x0)) {
          (**(code **)(*plVar12 + 0x260))(plVar12,*(undefined8 *)(*plVar12 + 0x268));
          pUVar1 = (__this->fields).baseTarget;
          plVar12 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar6 != (System_Object_array *)0x0) {
            if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(STR______2710cb0,(((pSVar6->obj).klass)->_1).element_class),
               lVar7 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar6->m_Items[0] = STR______2710cb0;
            if ((pLVar5 != (LanguageTools_o *)0x0) &&
               (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
               plVar12 != (longlong *)0x0)) {
              if ((pSVar8 != (System_String_o *)0x0) &&
                 (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)plVar12[3] == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              plVar12[4] = (longlong)pSVar8;
              if ((STR___2710b88 != 0) &&
                 (lVar7 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)
                 ) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if (*(uint *)(plVar12 + 3) < 2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              plVar12[5] = STR___2710b88;
              pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar6 != (System_Object_array *)0x0) {
                if ((STR_____3__26f6928 != (Il2CppObject *)0x0) &&
                   (lVar7 = FUN_18011e180(STR_____3__26f6928,
                                          (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                if ((int)pSVar6->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar6->m_Items[0] = STR_____3__26f6928;
                if (pLVar5 != (LanguageTools_o *)0x0) {
                  pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                  if ((pSVar8 != (System_String_o *)0x0) &&
                     (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if (*(uint *)(plVar12 + 3) < 3) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  plVar12[6] = (longlong)pSVar8;
                  if ((STR___2705950 != 0) &&
                     (lVar7 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar12 + 0x40)),
                     lVar7 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if (*(uint *)(plVar12 + 3) < 4) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  plVar12[7] = STR___2705950;
                  pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar6 != (System_Object_array *)0x0) {
                    if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                       (lVar7 = FUN_18011e180(STR_____2711230,
                                              (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0
                       )) {
                      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    if ((int)pSVar6->max_length == 0) {
                      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar11,0);
                    }
                    pSVar6->m_Items[0] = STR_____2711230;
                    if (pLVar5 != (LanguageTools_o *)0x0) {
                      pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                      if ((pSVar8 != (System_String_o *)0x0) &&
                         (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0
                         )) {
                        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if (*(uint *)(plVar12 + 3) < 5) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      plVar12[8] = (longlong)pSVar8;
                      if ((STR___27058c8 != 0) &&
                         (lVar7 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar12 + 0x40)),
                         lVar7 == 0)) {
                        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      if (*(uint *)(plVar12 + 3) < 6) {
                        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar11,0);
                      }
                      plVar12[9] = STR___27058c8;
                      uVar11 = System_String__Concat(plVar12,0);
                      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar1,uVar11,(pUVar1->klass->vtable)._75_set_text.method);
                        pUVar3 = (__this->fields).completeEffect;
                        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cc9b8 == (code *)0x0) {
                            pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                            if (pcVar13 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cc9b8 = pcVar13;
                          }
                          cVar4 = (*DAT_1826cc9b8)(pUVar3);
                          if (cVar4 == '\0') {
                            pUVar3 = (__this->fields).completeEffect;
                            if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_18093b55d;
                            UnityEngine_GameObject__SetActive(pUVar3,1,0);
                          }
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
  }
LAB_18093b55d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel$$GetPromoteSliderValue @ 18093b6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SPGameUIPanel__GetPromoteSliderValue(SPGameUIPanel_o *__this,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  float fVar3;
  
  pDVar1 = (__this->fields).slidertween;
  if (pDVar1 != (DG_Tweening_Tween_o *)0x0) {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  }
  pUVar2 = (__this->fields).promoteSlider;
  if (pUVar2 == (UnityEngine_UI_Slider_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018093b70a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar3 = (float)(*(pUVar2->klass->vtable)._46_get_value.methodPtr)
                           (pUVar2,(pUVar2->klass->vtable)._46_get_value.method);
  return fVar3;
}


// ==== SPGameUIPanel$$NoticePromoteClose @ 18093b720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__NoticePromoteClose(SPGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).GuideSpace;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar2 = (__this->fields).promoteSlider;
    if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
        (*DAT_1826ccce0)(lVar4,0);
        DG_Tweening_TweenExtensions__Kill((__this->fields).slidertween,0,0);
        (__this->fields).slidertween = (DG_Tweening_Tween_o *)0x0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel$$OpenWarning @ 18093b850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__OpenWarning(SPGameUIPanel_o *__this,bool open,MethodInfo *method)

{
  SPGameManager_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_GameObject_o *pUVar5;
  int32_t local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ebb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40694 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ebb = '\x01';
  }
  if (open) {
    (__this->fields).warningtemptime = 0.0;
    (__this->fields).isOpenWarning = true;
    pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar1 != (SPGameManager_o *)0x0) {
      local_res10[0] = (pSVar1->fields).absenceTime;
      (__this->fields).warningcounttime = local_res10[0];
      pUVar2 = (__this->fields).warningTxt;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar4 = System_String__Concat(uVar4,STR_s_26f7208,0);
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,uVar4,(pUVar2->klass->vtable)._75_set_text.method);
        pUVar5 = (__this->fields).warning;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          uVar4 = 1;
          goto LAB_18093b8ff;
        }
      }
    }
  }
  else {
    (__this->fields).isOpenWarning = false;
    pUVar5 = (__this->fields).warning;
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      uVar4 = 0;
LAB_18093b8ff:
                    /* WARNING: Could not recover jumptable at 0x00018093b911. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar5,uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel$$Update @ 18093b9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__Update(SPGameUIPanel_o *__this,MethodInfo *method)

{
  int32_t s1;
  int32_t s2;
  SPGameManager_o *pSVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_AudioManager_o *__this_00;
  Il2CppObject *pIVar8;
  ulonglong uVar9;
  float S;
  intptr_t *piVar10;
  float fVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  UnityEngine_Color_o *pUVar15;
  UnityEngine_Events_UnityAction_o *overaction;
  int iVar16;
  float fVar17;
  float local_res8 [2];
  UnityEngine_Color_Fields local_res18;
  UnityEngine_Color_Fields local_98;
  UnityEngine_Color_Fields local_88;
  UnityEngine_Color_Fields local_78;
  undefined8 local_68;
  
  if (DAT_1826c4f18 == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406cc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f18 = '\x01';
  }
  if ((__this->fields).isShowContent != false) {
    pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
    if (pSVar1 == (SPGameManager_o *)0x0) goto LAB_18093c0bf;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(pSVar1);
    if ((lVar13 == 0) ||
       (lVar13 = UnityEngine_Transform__Find(lVar13,STR_CAMERAPoint_Main_Camera_26e2900,0),
       lVar13 == 0)) goto LAB_18093c0bf;
    uVar14 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar13,Method_UnityEngine_Component_GetComponent<Camera>__);
    local_88.r = (__this->fields).worldPos.fields.x;
    local_88.g = (__this->fields).worldPos.fields.y + DAT_18236609c;
    local_88.b = (__this->fields).worldPos.fields.z;
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = (float  [2])
                 UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar14,&local_88,0);
    pUVar2 = (__this->fields).uicamera;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_98.r = local_res8[0];
    local_98.g = local_res8[1];
    local_98.b = 0.0;
    if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18093c0bf;
    local_78.r = local_res8[0];
    local_78.g = local_res8[1];
    local_78._8_8_ = local_78._8_8_ & 0xffffffff00000000;
    local_98.r = 0.0;
    local_98.g = 0.0;
    local_98.b = 0.0;
    if (DAT_1826ce1c0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ce1c0 = pcVar12;
    }
    (*DAT_1826ce1c0)(pUVar2,&local_78,2,&local_98);
    pUVar3 = (__this->fields).Canvas;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_18093c0bf;
    local_78.r = local_98.r;
    local_78.g = local_98.g;
    local_78._8_8_ = local_78._8_8_ & 0xffffffff00000000;
    local_88.r = 0.0;
    local_88.g = 0.0;
    local_88.b = 0.0;
    if (DAT_1826ca928 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ca928 = pcVar12;
    }
    (*DAT_1826ca928)(pUVar3,&local_78,&local_88);
    local_res8[0] = local_88.r;
    local_res8[1] = local_88.g;
    pUVar4 = (__this->fields).npcontentobj;
    if ((pUVar4 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar4,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
       lVar13 == 0)) goto LAB_18093c0bf;
    local_res18.r = local_res8[0];
    local_res18.g = local_res8[1];
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ced28 = pcVar12;
    }
    (*DAT_1826ced28)(lVar13,&local_res18);
  }
  S = DAT_182365f50;
  pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 == (SPGameManager_o *)0x0) goto LAB_18093c0bf;
  if ((pSVar1->fields).isEnable != false) {
    if ((__this->fields).isOpenWarning != false) {
      fVar11 = (__this->fields).warningtemptime;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar12 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cb4a8 = pcVar12;
      }
      fVar17 = (float)(*DAT_1826cb4a8)();
      fVar17 = fVar17 + fVar11;
      (__this->fields).warningtemptime = fVar17;
      if (S < fVar17) {
        (__this->fields).warningtemptime = 0.0;
        fVar11 = (float)((__this->fields).warningcounttime + -1);
        (__this->fields).warningcounttime = (int32_t)fVar11;
        pUVar5 = (__this->fields).warningTxt;
        local_res8[0] = fVar11;
        uVar14 = FUN_18011de60(int_TypeInfo,local_res8);
        System_String__Concat(uVar14,STR_s_26f7208,0);
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18093c0bf;
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
        if ((__this->fields).warningcounttime < 1) {
          SPGameUIPanel__OpenWarning(__this,false,(MethodInfo *)0x0);
          (__this->fields).PauseTime = true;
          pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
          if (pSVar1 == (SPGameManager_o *)0x0) goto LAB_18093c0bf;
          (*(pSVar1->klass->vtable)._7_GameOver.methodPtr)
                    (pSVar1,0,(pSVar1->klass->vtable)._7_GameOver.method);
        }
      }
    }
    if ((__this->fields).PauseTime == false) {
      fVar11 = (__this->fields).temptime;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar12 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cb4a8 = pcVar12;
      }
      fVar17 = (float)(*DAT_1826cb4a8)();
      fVar17 = fVar17 + fVar11;
      (__this->fields).temptime = fVar17;
      if (S < fVar17) {
        (__this->fields).temptime = 0.0;
        iVar16 = (__this->fields).coundTime + -1;
        (__this->fields).coundTime = iVar16;
        pUVar5 = (__this->fields).coundTxt;
        uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar14 = System_Number__FormatInt32(iVar16,0,uVar14,0);
        if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                    (pUVar5,uVar14,(pUVar5->klass->vtable)._75_set_text.method);
          pUVar6 = (__this->fields).coundImage;
          if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_fillAmount
                      (pUVar6,(float)(__this->fields).coundTime / DAT_1823666b0,0);
            pUVar6 = (__this->fields).coundImage;
            if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar15 = UnityEngine_Color__HSVToRGB
                                  ((UnityEngine_Color_o *)&local_78,
                                   ((pUVar6->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,S
                                   ,S,true,(MethodInfo *)0x0);
              uVar14._0_4_ = (pUVar15->fields).r;
              uVar14._4_4_ = (pUVar15->fields).g;
              uVar9._0_4_ = (pUVar15->fields).b;
              uVar9._4_4_ = (pUVar15->fields).a;
              pUVar6 = (__this->fields).coundImage;
              if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                local_78._0_8_ = uVar14;
                local_78._8_8_ = uVar9;
                (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                          (pUVar6,&local_78,(pUVar6->klass->vtable)._23_set_color.method);
                pUVar5 = (__this->fields).coundTxt;
                if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                  local_78._0_8_ = uVar14;
                  local_78._8_8_ = uVar9;
                  (*(pUVar5->klass->vtable)._23_set_color.methodPtr)(pUVar5,&local_78);
                  if ((__this->fields).coundTime < 0xb) {
                    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                       (__this_00 = (pFVar7->fields).m_AudioManager,
                       __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_18093c0bf;
                    FrameWork_AudioManager__PlaySound
                              (__this_00,STR_CutDown_272a568,(MethodInfo *)0x0);
                  }
                  if (0 < (__this->fields).coundTime) {
                    return;
                  }
                  (__this->fields).PauseTime = true;
                  pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
                  if (pSVar1 != (SPGameManager_o *)0x0) {
                    (pSVar1->fields).isPreOver = true;
                    pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
                    if (pSVar1 != (SPGameManager_o *)0x0) {
                      s1 = (pSVar1->fields)._sendoutnum;
                      s2 = (pSVar1->fields)._promotionSucessNum;
                      if ((((SPGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((SPGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      overaction = SPGameUIPanel_<>c_TypeInfo->static_fields->__9__48_0;
                      if (overaction == (UnityEngine_Events_UnityAction_o *)0x0) {
                        if ((((SPGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((SPGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pIVar8 = (Il2CppObject *)SPGameUIPanel_<>c_TypeInfo->static_fields->__9;
                        overaction = (UnityEngine_Events_UnityAction_o *)
                                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        piVar10 = Method_SPGameUIPanel_<>c_<Update>b__48_0__;
                        (overaction->fields).super.super.method_ptr =
                             *Method_SPGameUIPanel_<>c_<Update>b__48_0__;
                        (overaction->fields).super.super.method = (intptr_t)piVar10;
                        (overaction->fields).super.super.m_target = pIVar8;
                        SPGameUIPanel_<>c_TypeInfo->static_fields->__9__48_0 = overaction;
                      }
                      SPGameUIPanel__OpenOverPanel(__this,s1,s2,overaction,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
LAB_18093c0bf:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
  return;
}


// ==== SPGameUIPanel$$OnInit @ 18093c140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__OnInit(SPGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  undefined8 *puVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ee8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40674 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee8 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).coundTime = 0x3c;
  (__this->fields).PauseTime = false;
  pUVar1 = (__this->fields).npcontentobj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0)) {
      (__this->fields).uicamera = (pFVar3->fields).UICamera;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0)) {
        (__this->fields).Canvas = (pFVar3->fields).Canvas;
        pUVar4 = (__this->fields).GuideexplainBtn;
        if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar5 = (pUVar4->fields).m_OnClick,
           pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
          pUVar4 = (__this->fields).GuideexplainBtn;
          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar5 = (pUVar4->fields).m_OnClick;
            lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar6 = Method_SPGameUIPanel_<OnInit>b__49_0__;
            *(undefined8 *)(lVar8 + 0x10) = *Method_SPGameUIPanel_<OnInit>b__49_0__;
            *(undefined8 **)(lVar8 + 0x28) = puVar6;
            *(SPGameUIPanel_o **)(lVar8 + 0x20) = __this;
            if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar8,0);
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


// ==== SPGameUIPanel$$ShowAddKPIAnima @ 18093c300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__ShowAddKPIAnima
               (SPGameUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  Il2CppClass *pIVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 *puVar13;
  System_Action_o *pCallback;
  int32_t local_res10 [2];
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c4f70 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406a4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f70 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(SPGameUIPanel_<>c__DisplayClass50_0_TypeInfo);
  pUVar1 = (__this->fields).jixiaoMoney;
  local_res10[0] = money;
  uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar8 = STR__0__26dbc50;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar7);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).jixiaoMoney;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      plVar9 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x260))(plVar9,*(undefined8 *)(*plVar9 + 0x268));
        pUVar2 = (__this->fields).EffObj;
        pUVar3 = (__this->fields).UpEffect;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar10 = (Il2CppClass *)
                  UnityEngine_Object__Instantiate<object>
                            (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pIVar6[1].klass = pIVar10, pIVar10 != (Il2CppClass *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          lVar12 = (*DAT_1826cbf40)(pIVar10);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar13 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
          if (lVar12 != 0) {
            local_78 = *puVar13;
            local_70 = *(undefined4 *)(puVar13 + 1);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar11 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ca9c0 = pcVar11;
            }
            (*DAT_1826ca9c0)(lVar12,&local_78);
            pIVar10 = pIVar6[1].klass;
            if (pIVar10 != (Il2CppClass *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar11 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cbf40 = pcVar11;
              }
              lVar12 = (*DAT_1826cbf40)(pIVar10);
              if (lVar12 != 0) {
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar11 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cac48 = pcVar11;
                }
                lVar12 = (*DAT_1826cac48)(lVar12,0);
                if (lVar12 != 0) {
                  plVar9 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
                  local_res10[0] = addmoney;
                  uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
                  uVar8 = STR___0__2721e20;
                  local_68 = 0;
                  uStack_60 = 0;
                  local_58 = 0;
                  uStack_50 = 0;
                  FUN_181694ea0(&local_68,uVar7);
                  local_48 = (undefined4)local_68;
                  uStack_44 = local_68._4_4_;
                  uStack_40 = (undefined4)uStack_60;
                  uStack_3c = uStack_60._4_4_;
                  local_38 = (undefined4)local_58;
                  uStack_34 = local_58._4_4_;
                  uStack_30 = (undefined4)uStack_50;
                  uStack_2c = uStack_50._4_4_;
                  uVar8 = System_String__FormatHelper(0,uVar8,&local_48,0);
                  if (plVar9 != (longlong *)0x0) {
                    (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar8,*(undefined8 *)(*plVar9 + 0x5e8));
                    if (pIVar6[1].klass != (Il2CppClass *)0x0) {
                      lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (pIVar6[1].klass,
                                          Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      if (lVar12 != 0) {
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar11 == (code *)0x0) {
                            uVar8 = FUN_180116240(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdea0 = pcVar11;
                        }
                        (*DAT_1826cdea0)(lVar12,1);
                        UnityEngine_Animator__Play(lVar12,STR__270fd88,0,0,0);
                        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                          __this_00 = (pFVar4->fields).m_CoroutineManager;
                          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                          piVar5 = 
                          Method_SPGameUIPanel_<>c__DisplayClass50_0_<ShowAddKPIAnima>b__0__;
                          (pCallback->fields).super.super.method_ptr =
                               *Method_SPGameUIPanel_<>c__DisplayClass50_0_<ShowAddKPIAnima>b__0__;
                          (pCallback->fields).super.super.method = (intptr_t)piVar5;
                          (pCallback->fields).super.super.m_target = pIVar6;
                          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                            FrameWork_CoroutineManager__CallDelay
                                      (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel$$ShowPanel @ 18093c7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__ShowPanel(SPGameUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  Il2CppClass *pIVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  Il2CppObject *pIVar10;
  intptr_t *piVar11;
  char cVar12;
  int32_t iVar13;
  int iVar14;
  undefined8 uVar15;
  code *pcVar16;
  longlong lVar17;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar18;
  Il2CppObject *pIVar19;
  System_String_o *pSVar20;
  longlong lVar21;
  longlong *plVar22;
  UnityEngine_Events_UnityAction_o *pUVar23;
  int iVar24;
  int local_res10 [2];
  System_String_o *local_48;
  undefined8 local_40;
  undefined8 local_38;
  System_Object_array *local_30;
  
  if (DAT_1826c4ebd == '\0') {
    local_48 = (System_String_o *)0x0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ebd = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_PlayerManager;
    pUVar3 = (__this->fields).coundTxt;
    iVar13 = (__this->fields).coundTime;
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Number__FormatInt32(iVar13,0,uVar15,0);
    if ((pUVar3 != (UnityEngine_UI_Text_o *)0x0) &&
       ((*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3),
       __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
      iVar13 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
      iVar1 = iVar13 / 2 + 2;
      iVar24 = 0;
      while (pUVar4 = (__this->fields).hitAreaParent, pUVar4 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar16 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826ca918 = pcVar16;
        }
        iVar14 = (*DAT_1826ca918)(pUVar4);
        if (iVar14 <= iVar24) {
          pUVar3 = (__this->fields).tips2;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar10 = STR______________________26f70c0;
          if (pSVar18 != (System_Object_array *)0x0) {
            if (STR______________________26f70c0 != (Il2CppObject *)0x0) {
              pIVar5 = (((pSVar18->obj).klass)->_1).element_class;
              pIVar6 = STR______________________26f70c0->klass;
              cVar12 = FUN_180110520(pIVar5,pIVar6);
              if (cVar12 == '\0') {
                if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_18093cdcc:
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                     (cVar12 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                     cVar12 != '\x13')) && (cVar12 != '\x1e')) ||
                   (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                    (lVar17 = FUN_180137c50(pIVar10), lVar17 == 0)))) {
                  pIVar19 = (Il2CppObject *)0x0;
                  if (pIVar5 == DAT_1826be1d8) {
                    pIVar19 = pIVar10;
                  }
                  if (pIVar19 == (Il2CppObject *)0x0) goto LAB_18093cdcc;
                }
              }
            }
            if ((int)pSVar18->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar18->m_Items[0] = STR______________________26f70c0;
            if (__this_01 != (LanguageTools_o *)0x0) {
              pSVar20 = LanguageTools__GetLanguage(__this_01,pSVar18,(MethodInfo *)0x0);
              local_res10[0] = iVar1;
              uVar15 = FUN_18011de60(int_TypeInfo,local_res10);
              lVar17 = STR__0___1__26f5360;
              if (DAT_1826cd60d == '\0') {
                local_48 = (System_String_o *)0x0;
                local_40 = 0;
                local_38 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38140 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38144 + DAT_1826bf490),
                              &local_48);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826cd60d = '\x01';
              }
              if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(System_ParamsArray_TypeInfo);
              }
              pSVar18 = System_ParamsArray_TypeInfo->static_fields->twoArgArray;
              if (DAT_1826c7ae1 == '\0') {
                local_48 = (System_String_o *)0x0;
                local_40 = 0;
                local_38 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                              &local_48);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7ae1 = '\x01';
              }
              if (lVar17 == 0) {
                uVar15 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
                System_ArgumentNullException___ctor(uVar15,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,Method_System_String_FormatHelper__);
              }
              if ((pSVar18 != (System_Object_array *)0x0) &&
                 (lVar21 = System_Text_StringBuilderCache__Acquire
                                     (*(int *)(lVar17 + 0x10) + (int)pSVar18->max_length * 8,0),
                 lVar21 != 0)) {
                local_38 = 0;
                local_48 = pSVar20;
                local_40 = uVar15;
                local_30 = pSVar18;
                plVar22 = (longlong *)
                          System_Text_StringBuilder__AppendFormatHelper(lVar21,0,lVar17,&local_48,0)
                ;
                if (plVar22 != (longlong *)0x0) {
                  uVar15 = (**(code **)(*plVar22 + 0x160))
                                     (plVar22,*(undefined8 *)(*plVar22 + 0x168));
                  System_Text_StringBuilderCache__Release(plVar22,0);
                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,uVar15,(pUVar3->klass->vtable)._75_set_text.method);
                    pUVar3 = (__this->fields).baseMoney;
                    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                (pUVar3,STR_0_26d6b90,(pUVar3->klass->vtable)._75_set_text.method);
                      pUVar3 = (__this->fields).jixiaoMoney;
                      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar3,STR_0_26d6b90,(pUVar3->klass->vtable)._75_set_text.method)
                        ;
                        pUVar8 = (__this->fields).closeBtn;
                        if ((pUVar8 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar9 = (pUVar8->fields).m_OnClick,
                           pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                          pUVar8 = (__this->fields).closeBtn;
                          if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar9 = (pUVar8->fields).m_OnClick;
                            if ((((SPGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((SPGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pUVar23 = SPGameUIPanel_<>c_TypeInfo->static_fields->__9__52_0;
                            if (pUVar23 == (UnityEngine_Events_UnityAction_o *)0x0) {
                              if ((((SPGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((SPGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pIVar10 = (Il2CppObject *)
                                        SPGameUIPanel_<>c_TypeInfo->static_fields->__9;
                              pUVar23 = (UnityEngine_Events_UnityAction_o *)
                                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              piVar11 = Method_SPGameUIPanel_<>c_<ShowPanel>b__52_0__;
                              (pUVar23->fields).super.super.method_ptr =
                                   *Method_SPGameUIPanel_<>c_<ShowPanel>b__52_0__;
                              (pUVar23->fields).super.super.method = (intptr_t)piVar11;
                              (pUVar23->fields).super.super.m_target = pIVar10;
                              SPGameUIPanel_<>c_TypeInfo->static_fields->__9__52_0 = pUVar23;
                            }
                            if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar9,pUVar23,0);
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
          break;
        }
        pUVar4 = (__this->fields).hitAreaParent;
        if (iVar24 < iVar1) {
          if (((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
              (lVar17 = UnityEngine_Transform__GetChild(pUVar4,iVar24), lVar17 == 0)) ||
             (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar17,0), lVar17 == 0)) break;
          UnityEngine_GameObject__SetActive(lVar17);
          iVar24 = iVar24 + 1;
        }
        else {
          if (((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
              (lVar17 = UnityEngine_Transform__GetChild(), lVar17 == 0)) ||
             (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar17), lVar17 == 0)) break;
          UnityEngine_GameObject__SetActive(lVar17);
          iVar24 = iVar24 + 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel$$<OpenNPCContent>b__38_0 @ 18093cdf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__<OpenNPCContent>b__38_0(SPGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).npcontentobj;
  (__this->fields).isShowContent = false;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018093ce37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== SPGameUIPanel$$<OnInit>b__49_0 @ 18093ce60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__<OnInit>b__49_0(SPGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  SPGameManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826c4f23 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f23 = '\x01';
  }
  pUVar1 = (__this->fields).UIGuideObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar1);
    __this_00 = SPGameManager_TypeInfo->static_fields->Instance;
    if (__this_00 != (SPGameManager_o *)0x0) {
      SPGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).StartBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pUVar2);
        if ((lVar6 != 0) &&
           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788), lVar6 != 0)) {
          plVar7 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR______2711000 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)pars->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pars->m_Items[0] = STR______2711000;
            if ((__this_01 != (LanguageTools_o *)0x0) &&
               (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
               plVar7 != (longlong *)0x0)) {
              (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
              pUVar2 = (__this->fields).StartBtn;
              if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar3 = (pUVar2->fields).m_OnClick,
                 pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                pUVar2 = (__this->fields).StartBtn;
                if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar3 = (pUVar2->fields).m_OnClick;
                  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar4 = Method_SPGameUIPanel_<OnInit>b__49_1__;
                  *(undefined8 *)(lVar6 + 0x10) = *Method_SPGameUIPanel_<OnInit>b__49_1__;
                  *(undefined8 **)(lVar6 + 0x28) = puVar4;
                  *(SPGameUIPanel_o **)(lVar6 + 0x20) = __this;
                  if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel$$<OnInit>b__49_1 @ 18093d130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel__<OnInit>b__49_1(SPGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  SPGameManager_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c4f2e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x406bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f2e = '\x01';
  }
  pUVar1 = (__this->fields).UIGuideObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    __this_00 = SPGameManager_TypeInfo->static_fields->Instance;
    if (__this_00 != (SPGameManager_o *)0x0) {
      SPGameManager__SetEnable(__this_00,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel.<>c$$.cctor @ 18093d210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel_<>c___cctor(MethodInfo *method)

{
  SPGameUIPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f1a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f1a = '\x01';
  }
  pSVar1 = (SPGameUIPanel___c_o *)FUN_18011e230(SPGameUIPanel_<>c_TypeInfo);
  SPGameUIPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SPGameUIPanel.<>c$$<Update>b__48_0 @ 18093d290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel_<>c__<Update>b__48_0(SPGameUIPanel___c_o *__this,MethodInfo *method)

{
  SPGameManager_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ed5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    method = (MethodInfo *)
             (ulonglong)
             *(uint *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514dc + DAT_1826bf490);
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514d8 + DAT_1826bf490),method,
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed5 = '\x01';
  }
  pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 == (SPGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018093d312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pSVar1->klass->vtable)._7_GameOver.methodPtr)
            (pSVar1,CONCAT71((int7)((ulonglong)method >> 8),1),
             (pSVar1->klass->vtable)._7_GameOver.method);
  return;
}


// ==== SPGameUIPanel.<>c$$<ShowPanel>b__52_0 @ 18093d320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel_<>c__<ShowPanel>b__52_0(SPGameUIPanel___c_o *__this,MethodInfo *method)

{
  SPGameManager_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4ed9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51250 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed9 = '\x01';
  }
  __this_00 = SPGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SPGameManager_o *)0x0) goto LAB_18093d664;
  SPGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18093d664;
  __this_01 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_18093d664;
  if ((STR______________26f68f8 != (Il2CppObject *)0x0) &&
     (lVar4 = FUN_18011e180(STR______________26f68f8,(((pars->obj).klass)->_1).element_class),
     lVar4 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pars->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pars->m_Items[0] = STR______________26f68f8;
  if ((__this_02 == (LanguageTools_o *)0x0) ||
     (pSVar5 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_18093d664;
  if ((pSVar5 != (System_String_o *)0x0) &&
     (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar5;
  if ((((SPGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SPGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = SPGameUIPanel_<>c_TypeInfo->static_fields->__9__52_1;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((SPGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SPGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)SPGameUIPanel_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_SPGameUIPanel_<>c_<ShowPanel>b__52_1__;
    (pUVar6->fields).super.super.method_ptr = *Method_SPGameUIPanel_<>c_<ShowPanel>b__52_1__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = pIVar2;
    SPGameUIPanel_<>c_TypeInfo->static_fields->__9__52_1 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18093d545;
  }
  else {
LAB_18093d545:
    lVar4 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar6;
  if ((((SPGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SPGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = SPGameUIPanel_<>c_TypeInfo->static_fields->__9__52_2;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((SPGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SPGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)SPGameUIPanel_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_SPGameUIPanel_<>c_<ShowPanel>b__52_2__;
    (pUVar6->fields).super.super.method_ptr = *Method_SPGameUIPanel_<>c_<ShowPanel>b__52_2__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = pIVar2;
    SPGameUIPanel_<>c_TypeInfo->static_fields->__9__52_2 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18093d603;
  }
  else {
LAB_18093d603:
    lVar4 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 3) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[2] = (Il2CppObject *)pUVar6;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_18093d664:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameUIPanel.<>c$$<ShowPanel>b__52_1 @ 18093d6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel_<>c__<ShowPanel>b__52_1(SPGameUIPanel___c_o *__this,MethodInfo *method)

{
  SPGameManager_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ec2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5125c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ec2 = '\x01';
  }
  pSVar1 = SPGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 == (SPGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x00018093d762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pSVar1->klass->vtable)._7_GameOver.methodPtr)
            (pSVar1,0,(pSVar1->klass->vtable)._7_GameOver.method);
  return;
}


// ==== SPGameUIPanel.<>c$$<ShowPanel>b__52_2 @ 18093d770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel_<>c__<ShowPanel>b__52_2(SPGameUIPanel___c_o *__this,MethodInfo *method)

{
  SPGameManager_o *__this_00;
  
  if (DAT_1826c4f37 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51260 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51264 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f37 = '\x01';
  }
  __this_00 = SPGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SPGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SPGameManager__SetEnable(__this_00,true,(MethodInfo *)0x0);
  return;
}


// ==== SPGameUIPanel.<>c__DisplayClass50_0$$<ShowAddKPIAnima>b__0 @ 18093d800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameUIPanel_<>c__DisplayClass50_0__<ShowAddKPIAnima>b__0
               (SPGameUIPanel___c__DisplayClass50_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ec5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52804 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ec5 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}



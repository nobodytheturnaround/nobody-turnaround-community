// ==== SFGameUIPanel$$OnWillShowPanel @ 180930390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__OnWillShowPanel(SFGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  if (DAT_1826c4f55 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4039c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f55 = '\x01';
  }
  pUVar1 = (__this->fields).OverPanel;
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
    pUVar1 = (__this->fields).GuideF;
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
      pUVar1 = (__this->fields).UIGuideObj;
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
        (*DAT_1826ccce0)(pUVar1);
        (__this->fields).coundTime = 0x3c;
        pUVar1 = (__this->fields).completeEffect;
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
          (*DAT_1826ccce0)(pUVar1);
          SFGameUIPanel__SetTargetUpdateValue(__this,0,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).jixiaoMoney;
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            plVar4 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (pUVar2,
                                Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
            if (plVar4 != (longlong *)0x0) {
              (**(code **)(*plVar4 + 0x260))(plVar4,*(undefined8 *)(*plVar4 + 0x268));
              pUVar2 = (__this->fields).baseMoney;
              if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                plVar4 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (pUVar2,
                                    Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
                if (plVar4 != (longlong *)0x0) {
                  (**(code **)(*plVar4 + 0x260))(plVar4,*(undefined8 *)(*plVar4 + 0x268));
                  SmallBaseManager__ShowSmallWorkTool
                            ((__this->fields).tooltipsObj,2,(MethodInfo *)0x0);
                  return;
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


// ==== SFGameUIPanel$$UpdatePaperNum @ 1809305f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__UpdatePaperNum(SFGameUIPanel_o *__this,int32_t num,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *pLVar2;
  System_Object_array *pSVar3;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_String_o *pSVar7;
  
  if (DAT_1826c4f21 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f21 = '\x01';
  }
  pUVar1 = (__this->fields).paperNumTxt;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar2 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar3 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar3 != (System_Object_array *)0x0) {
    if ((STR______26f6958 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR______26f6958,(((pSVar3->obj).klass)->_1).element_class),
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
    pSVar3->m_Items[0] = STR______26f6958;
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
                    /* WARNING: Could not recover jumptable at 0x0001809307cc. Too many branches */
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


// ==== SFGameUIPanel$$OpenNPCContent @ 180930820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__OpenNPCContent
               (SFGameUIPanel_o *__this,UnityEngine_Vector3_o *world,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  SFGameManager_o *pSVar3;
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
  
  if (DAT_1826c4ee9 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee9 = '\x01';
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
    pSVar3 = SFGameManager_TypeInfo->static_fields->Instance;
    if (pSVar3 != (SFGameManager_o *)0x0) {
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
                      piVar9 = Method_SFGameUIPanel_<OpenNPCContent>b__35_0__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_SFGameUIPanel_<OpenNPCContent>b__35_0__;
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


// ==== SFGameUIPanel$$OpenOverPanel @ 180930ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__OpenOverPanel
               (SFGameUIPanel_o *__this,int32_t s1,int32_t s2,
               UnityEngine_Events_UnityAction_o *overaction,MethodInfo *method)

{
  SFGameManager_o *__this_00;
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
  
  if (DAT_1826c4f73 == '\0') {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f73 = '\x01';
  }
  __this_00 = SFGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 != (SFGameManager_o *)0x0) {
    SFGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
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
      if ((STR______26f7128 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR______26f7128,(((pSVar3->obj).klass)->_1).element_class),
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
      pSVar3->m_Items[0] = STR______26f7128;
      if (__this_02 != (LanguageTools_o *)0x0) {
        pSVar5 = LanguageTools__GetLanguage(__this_02,pSVar3,(MethodInfo *)0x0);
        local_68[0] = s1;
        uVar6 = FUN_18011de60(int_TypeInfo,local_68);
        uVar7 = STR__0___1__26f5360;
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


// ==== SFGameUIPanel$$NoticeGuideTxt @ 1809311c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__NoticeGuideTxt
               (SFGameUIPanel_o *__this,System_String_o *txt,UnityEngine_Vector3_o *world,
               MethodInfo *method)

{
  float fVar1;
  SFGameManager_o *pSVar2;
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
  
  if (DAT_1826c4eb4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4038c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb4 = '\x01';
  }
  pSVar2 = SFGameManager_TypeInfo->static_fields->Instance;
  if (pSVar2 != (SFGameManager_o *)0x0) {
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
    if (lVar7 != 0) {
      lVar7 = UnityEngine_Transform__Find(lVar7,STR_CAMERAPoint_Main_Camera_26e2900,0);
      if (lVar7 != 0) {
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
        if (pUVar3 != (UnityEngine_Camera_o *)0x0) {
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
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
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
            pUVar5 = (__this->fields).GuideF;
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar5,Method_UnityEngine_GameObject_GetComponent<RectTransform>__)
              ;
              if (lVar7 != 0) {
                if (DAT_1826ced28 == (code *)0x0) {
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
                  DAT_1826ced28 = pcVar6;
                }
                (*DAT_1826ced28)(lVar7,&local_58);
                pUVar5 = (__this->fields).GuideF;
                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  (*DAT_1826ccce0)(pUVar5,1);
                  return;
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


// ==== SFGameUIPanel$$NoticeGuideClose @ 180931570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__NoticeGuideClose(SFGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).GuideF;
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
                    /* WARNING: Could not recover jumptable at 0x0001809315b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== SFGameUIPanel$$OpenWarning @ 1809315d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__OpenWarning(SFGameUIPanel_o *__this,bool open,MethodInfo *method)

{
  SFGameManager_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_GameObject_o *pUVar5;
  int32_t local_res10 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ed4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed4 = '\x01';
  }
  if (open) {
    (__this->fields).warningtemptime = 0.0;
    (__this->fields).isOpenWarning = true;
    pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
    if (pSVar1 != (SFGameManager_o *)0x0) {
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
          goto LAB_18093167f;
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
LAB_18093167f:
                    /* WARNING: Could not recover jumptable at 0x000180931691. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar5,uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameUIPanel$$Update @ 180931770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__Update(SFGameUIPanel_o *__this,MethodInfo *method)

{
  int32_t s1;
  SFGameManager_o *pSVar1;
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
  undefined8 local_res18;
  UnityEngine_Color_Fields local_88;
  UnityEngine_Color_Fields local_78;
  UnityEngine_Color_Fields local_68;
  undefined8 local_58;
  
  if (DAT_1826c4efa == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403ec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4efa = '\x01';
  }
  if ((__this->fields).isShowContent != false) {
    pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
    if (pSVar1 == (SFGameManager_o *)0x0) goto LAB_180931e35;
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
       lVar13 == 0)) goto LAB_180931e35;
    uVar14 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar13,Method_UnityEngine_Component_GetComponent<Camera>__);
    local_78.r = (__this->fields).worldPos.fields.x;
    local_78.g = (__this->fields).worldPos.fields.y + DAT_18236609c;
    local_78.b = (__this->fields).worldPos.fields.z;
    if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res8 = (float  [2])
                 UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar14,&local_78,0);
    pUVar2 = (__this->fields).uicamera;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_88.r = local_res8[0];
    local_88.g = local_res8[1];
    local_88.b = 0.0;
    if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_180931e35;
    local_68.r = local_res8[0];
    local_68.g = local_res8[1];
    local_68._8_8_ = local_68._8_8_ & 0xffffffff00000000;
    local_88.r = 0.0;
    local_88.g = 0.0;
    local_88.b = 0.0;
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
    (*DAT_1826ce1c0)(pUVar2,&local_68,2,&local_88);
    pUVar3 = (__this->fields).Canvas;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180931e35;
    local_68.r = local_88.r;
    local_68.g = local_88.g;
    local_68._8_8_ = local_68._8_8_ & 0xffffffff00000000;
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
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
    (*DAT_1826ca928)(pUVar3,&local_68,&local_78);
    local_res8[0] = local_78.r;
    local_res8[1] = local_78.g;
    pUVar4 = (__this->fields).npcontentobj;
    if ((pUVar4 == (UnityEngine_GameObject_o *)0x0) ||
       (lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar4,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
       lVar13 == 0)) goto LAB_180931e35;
    local_res18._0_4_ = local_res8[0];
    local_res18._4_4_ = local_res8[1];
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
  pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 == (SFGameManager_o *)0x0) goto LAB_180931e35;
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
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180931e35;
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
        if ((__this->fields).warningcounttime < 1) {
          SFGameUIPanel__OpenWarning(__this,false,(MethodInfo *)0x0);
          (__this->fields).PauseTime = true;
          pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
          if (pSVar1 == (SFGameManager_o *)0x0) goto LAB_180931e35;
          SFGameManager__GameOver(pSVar1,false,(MethodInfo *)0x0);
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
                                  ((UnityEngine_Color_o *)&local_68,
                                   ((pUVar6->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,S
                                   ,S,true,(MethodInfo *)0x0);
              uVar14._0_4_ = (pUVar15->fields).r;
              uVar14._4_4_ = (pUVar15->fields).g;
              uVar9._0_4_ = (pUVar15->fields).b;
              uVar9._4_4_ = (pUVar15->fields).a;
              pUVar6 = (__this->fields).coundImage;
              if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
                local_68._0_8_ = uVar14;
                local_68._8_8_ = uVar9;
                (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                          (pUVar6,&local_68,(pUVar6->klass->vtable)._23_set_color.method);
                pUVar5 = (__this->fields).coundTxt;
                if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                  local_68._0_8_ = uVar14;
                  local_68._8_8_ = uVar9;
                  (*(pUVar5->klass->vtable)._23_set_color.methodPtr)(pUVar5,&local_68);
                  if ((__this->fields).coundTime < 0xb) {
                    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                       (__this_00 = (pFVar7->fields).m_AudioManager,
                       __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_180931e35;
                    FrameWork_AudioManager__PlaySound
                              (__this_00,STR_CutDown_272a568,(MethodInfo *)0x0);
                  }
                  if (0 < (__this->fields).coundTime) {
                    return;
                  }
                  (__this->fields).PauseTime = true;
                  pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
                  if (pSVar1 != (SFGameManager_o *)0x0) {
                    (pSVar1->fields).isPreOver = true;
                    pSVar1 = SFGameManager_TypeInfo->static_fields->Instance;
                    if (pSVar1 != (SFGameManager_o *)0x0) {
                      s1 = (pSVar1->fields)._sendoutnum;
                      if ((((SFGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((SFGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      overaction = SFGameUIPanel_<>c_TypeInfo->static_fields->__9__40_0;
                      if (overaction == (UnityEngine_Events_UnityAction_o *)0x0) {
                        if ((((SFGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((SFGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pIVar8 = (Il2CppObject *)SFGameUIPanel_<>c_TypeInfo->static_fields->__9;
                        overaction = (UnityEngine_Events_UnityAction_o *)
                                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        piVar10 = Method_SFGameUIPanel_<>c_<Update>b__40_0__;
                        (overaction->fields).super.super.method_ptr =
                             *Method_SFGameUIPanel_<>c_<Update>b__40_0__;
                        (overaction->fields).super.super.method = (intptr_t)piVar10;
                        (overaction->fields).super.super.m_target = pIVar8;
                        SFGameUIPanel_<>c_TypeInfo->static_fields->__9__40_0 = overaction;
                      }
                      SFGameUIPanel__OpenOverPanel(__this,s1,s1,overaction,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
LAB_180931e35:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
  return;
}


// ==== SFGameUIPanel$$OnInit @ 180931eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__OnInit(SFGameUIPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c4f3d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f3d = '\x01';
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
            puVar6 = Method_SFGameUIPanel_<OnInit>b__41_0__;
            *(undefined8 *)(lVar8 + 0x10) = *Method_SFGameUIPanel_<OnInit>b__41_0__;
            *(undefined8 **)(lVar8 + 0x28) = puVar6;
            *(SFGameUIPanel_o **)(lVar8 + 0x20) = __this;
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


// ==== SFGameUIPanel$$ShowAddKPIAnima @ 180932070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__ShowAddKPIAnima
               (SFGameUIPanel_o *__this,int32_t money,int32_t addmoney,MethodInfo *method)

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
  
  if (DAT_1826c4ee6 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403c4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee6 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(SFGameUIPanel_<>c__DisplayClass43_0_TypeInfo);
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
                          Method_SFGameUIPanel_<>c__DisplayClass43_0_<ShowAddKPIAnima>b__0__;
                          (pCallback->fields).super.super.method_ptr =
                               *Method_SFGameUIPanel_<>c__DisplayClass43_0_<ShowAddKPIAnima>b__0__;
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


// ==== SFGameUIPanel$$SetTargetUpdateValue @ 180932510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__SetTargetUpdateValue(SFGameUIPanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  SFGameManager_o *pSVar2;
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
  
  if (DAT_1826c4eb0 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb0 = '\x01';
  }
  pUVar1 = (__this->fields).baseTarget;
  if (value < 5) {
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
          if ((STR_____5____26f7198 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR_____5____26f7198,(((pSVar6->obj).klass)->_1).element_class),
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
          pSVar6->m_Items[0] = STR_____5____26f7198;
          if (pLVar5 != (LanguageTools_o *)0x0) {
            pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
            local_res10[0] = (float)value;
            uVar10 = FUN_18011de60(int_TypeInfo,local_res10);
            uVar11 = STR__0___1___2__5__26f70d0;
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
           (lVar7 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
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
          if ((STR_____5____26f7198 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR_____5____26f7198,(((pSVar6->obj).klass)->_1).element_class),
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
          pSVar6->m_Items[0] = STR_____5____26f7198;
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
               (lVar7 = FUN_18011e180(STR___2705950,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0))
            {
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
                 (lVar7 = FUN_18011e180(STR_____2711230,(((pSVar6->obj).klass)->_1).element_class),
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
              pSVar6->m_Items[0] = STR_____2711230;
              if (pLVar5 != (LanguageTools_o *)0x0) {
                pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                if ((pSVar8 != (System_String_o *)0x0) &&
                   (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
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
                  pSVar2 = SFGameManager_TypeInfo->static_fields->Instance;
                  if (pSVar2 != (SFGameManager_o *)0x0) {
                    f = SmallBaseManager__GetBaseMoney
                                  ((pSVar2->fields).super.workID,(MethodInfo *)0x0);
                    pUVar1 = (__this->fields).baseMoney;
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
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
                                               Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                              ), plVar12 != (longlong *)0x0)) {
                        (**(code **)(*plVar12 + 0x260))(plVar12,*(undefined8 *)(*plVar12 + 0x268));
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
                            if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180932ba6;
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
LAB_180932ba6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameUIPanel$$ShowPanel @ 180932d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__ShowPanel(SFGameUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  intptr_t *piVar6;
  int32_t iVar7;
  undefined8 uVar8;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  int iVar13;
  int iVar14;
  int local_res8 [2];
  
  if (DAT_1826c4f1c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f1c = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).coundTxt;
  iVar7 = (__this->fields).coundTime;
  uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar8 = System_Number__FormatInt32(iVar7,0,uVar8,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).baseMoney;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,STR_0_26d6b90,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).jixiaoMoney;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,STR_0_26d6b90,(pUVar1->klass->vtable)._75_set_text.method);
        pUVar1 = (__this->fields).tips1;
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)();
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            iVar7 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar3,(MethodInfo *)0x0);
            iVar14 = (iVar7 + 0xb) * 5;
            if (100 < iVar14) {
              iVar14 = 100;
            }
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_PlayerManager,
               pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
              iVar7 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar3,(MethodInfo *)0x0);
              iVar13 = (iVar7 + 10) * 5;
              if (100 < iVar13) {
                iVar13 = 100;
              }
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar3 = (pFVar2->fields).m_PlayerManager,
                 pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                iVar7 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar3,(MethodInfo *)0x0);
                pUVar1 = (__this->fields).tips2;
                if (iVar7 < 10) {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                  if (pars == (System_Object_array *)0x0) goto LAB_180933206;
                  if ((STR_____________________0_______1___26f7228 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR_____________________0_______1___26f7228,
                                            (((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  pars->m_Items[0] = STR_____________________0_______1___26f7228;
                  local_res8[0] = iVar13;
                  pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if ((pIVar10 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(pIVar10,(((pars->obj).klass)->_1).element_class),
                     lVar9 == 0)) {
                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  if ((uint)pars->max_length < 2) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  pars->m_Items[1] = pIVar10;
                  local_res8[0] = iVar14;
                  pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if ((pIVar10 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(pIVar10,(((pars->obj).klass)->_1).element_class),
                     lVar9 == 0)) {
                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  if ((uint)pars->max_length < 3) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  pars->m_Items[2] = pIVar10;
                }
                else {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                  if (pars == (System_Object_array *)0x0) goto LAB_180933206;
                  if ((STR_____________________0___26f7180 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR_____________________0___26f7180,
                                            (((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  pars->m_Items[0] = STR_____________________0___26f7180;
                  local_res8[0] = iVar13;
                  pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if ((pIVar10 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(pIVar10,(((pars->obj).klass)->_1).element_class),
                     lVar9 == 0)) {
                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  if ((uint)pars->max_length < 2) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  pars->m_Items[1] = pIVar10;
                }
                if ((__this_00 != (LanguageTools_o *)0x0) &&
                   (pSVar11 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                   pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                            (pUVar1,pSVar11,(pUVar1->klass->vtable)._75_set_text.method);
                  pUVar4 = (__this->fields).closeBtn;
                  if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar5 = (pUVar4->fields).m_OnClick,
                     pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                    pUVar4 = (__this->fields).closeBtn;
                    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar5 = (pUVar4->fields).m_OnClick;
                      if ((((SFGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((SFGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pUVar12 = SFGameUIPanel_<>c_TypeInfo->static_fields->__9__45_0;
                      if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
                        if ((((SFGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((SFGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pIVar10 = (Il2CppObject *)SFGameUIPanel_<>c_TypeInfo->static_fields->__9;
                        pUVar12 = (UnityEngine_Events_UnityAction_o *)
                                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        piVar6 = Method_SFGameUIPanel_<>c_<ShowPanel>b__45_0__;
                        (pUVar12->fields).super.super.method_ptr =
                             *Method_SFGameUIPanel_<>c_<ShowPanel>b__45_0__;
                        (pUVar12->fields).super.super.method = (intptr_t)piVar6;
                        (pUVar12->fields).super.super.m_target = pIVar10;
                        SFGameUIPanel_<>c_TypeInfo->static_fields->__9__45_0 = pUVar12;
                      }
                      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar12,0);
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
LAB_180933206:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameUIPanel$$.ctor @ 1809332a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel___ctor(SFGameUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).warningcounttime = 5;
  (__this->fields).coundTime = 0x3c;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SFGameUIPanel$$<OpenNPCContent>b__35_0 @ 1809332c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__<OpenNPCContent>b__35_0(SFGameUIPanel_o *__this,MethodInfo *method)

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
                    /* WARNING: Could not recover jumptable at 0x000180933307. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== SFGameUIPanel$$<OnInit>b__41_0 @ 180933330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__<OnInit>b__41_0(SFGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  SFGameManager_o *__this_00;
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
  
  if (DAT_1826c4edc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4edc = '\x01';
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
    __this_00 = SFGameManager_TypeInfo->static_fields->Instance;
    if (__this_00 != (SFGameManager_o *)0x0) {
      SFGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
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
                  puVar4 = Method_SFGameUIPanel_<OnInit>b__41_1__;
                  *(undefined8 *)(lVar6 + 0x10) = *Method_SFGameUIPanel_<OnInit>b__41_1__;
                  *(undefined8 **)(lVar6 + 0x28) = puVar4;
                  *(SFGameUIPanel_o **)(lVar6 + 0x20) = __this;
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


// ==== SFGameUIPanel$$<OnInit>b__41_1 @ 180933600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel__<OnInit>b__41_1(SFGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  SFGameManager_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826c4f13 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x403dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f13 = '\x01';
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
    __this_00 = SFGameManager_TypeInfo->static_fields->Instance;
    if (__this_00 != (SFGameManager_o *)0x0) {
      SFGameManager__SetEnable(__this_00,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameUIPanel.<>c$$.cctor @ 1809336e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel_<>c___cctor(MethodInfo *method)

{
  SFGameUIPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f4e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5323c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f4e = '\x01';
  }
  pSVar1 = (SFGameUIPanel___c_o *)FUN_18011e230(SFGameUIPanel_<>c_TypeInfo);
  SFGameUIPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SFGameUIPanel.<>c$$<Update>b__40_0 @ 180933760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel_<>c__<Update>b__40_0(SFGameUIPanel___c_o *__this,MethodInfo *method)

{
  SFGameManager_o *__this_00;
  
  if (DAT_1826c4f3e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f3e = '\x01';
  }
  __this_00 = SFGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SFGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SFGameManager__GameOver(__this_00,true,(MethodInfo *)0x0);
  return;
}


// ==== SFGameUIPanel.<>c$$<ShowPanel>b__45_0 @ 1809337f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel_<>c__<ShowPanel>b__45_0(SFGameUIPanel___c_o *__this,MethodInfo *method)

{
  SFGameManager_o *__this_00;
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
  
  if (DAT_1826c4f6f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f6f = '\x01';
  }
  __this_00 = SFGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SFGameManager_o *)0x0) goto LAB_180933b34;
  SFGameManager__SetEnable(__this_00,false,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180933b34;
  __this_01 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_180933b34;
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
     objs == (System_Object_array *)0x0)) goto LAB_180933b34;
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
  if ((((SFGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SFGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = SFGameUIPanel_<>c_TypeInfo->static_fields->__9__45_1;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((SFGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SFGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)SFGameUIPanel_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_SFGameUIPanel_<>c_<ShowPanel>b__45_1__;
    (pUVar6->fields).super.super.method_ptr = *Method_SFGameUIPanel_<>c_<ShowPanel>b__45_1__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = pIVar2;
    SFGameUIPanel_<>c_TypeInfo->static_fields->__9__45_1 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180933a15;
  }
  else {
LAB_180933a15:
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
  if ((((SFGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((SFGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = SFGameUIPanel_<>c_TypeInfo->static_fields->__9__45_2;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((SFGameUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SFGameUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)SFGameUIPanel_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_SFGameUIPanel_<>c_<ShowPanel>b__45_2__;
    (pUVar6->fields).super.super.method_ptr = *Method_SFGameUIPanel_<>c_<ShowPanel>b__45_2__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = pIVar2;
    SFGameUIPanel_<>c_TypeInfo->static_fields->__9__45_2 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180933ad3;
  }
  else {
LAB_180933ad3:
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
LAB_180933b34:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameUIPanel.<>c$$<ShowPanel>b__45_1 @ 180933bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel_<>c__<ShowPanel>b__45_1(SFGameUIPanel___c_o *__this,MethodInfo *method)

{
  SFGameManager_o *__this_00;
  
  if (DAT_1826c4f05 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511f8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f05 = '\x01';
  }
  __this_00 = SFGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SFGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SFGameManager__GameOver(__this_00,false,(MethodInfo *)0x0);
  return;
}


// ==== SFGameUIPanel.<>c$$<ShowPanel>b__45_2 @ 180933c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel_<>c__<ShowPanel>b__45_2(SFGameUIPanel___c_o *__this,MethodInfo *method)

{
  SFGameManager_o *__this_00;
  
  if (DAT_1826c4eef == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51204 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eef = '\x01';
  }
  __this_00 = SFGameManager_TypeInfo->static_fields->Instance;
  if (__this_00 == (SFGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SFGameManager__SetEnable(__this_00,true,(MethodInfo *)0x0);
  return;
}


// ==== SFGameUIPanel.<>c__DisplayClass43_0$$<ShowAddKPIAnima>b__0 @ 180933cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameUIPanel_<>c__DisplayClass43_0__<ShowAddKPIAnima>b__0
               (SFGameUIPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f02 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f02 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}



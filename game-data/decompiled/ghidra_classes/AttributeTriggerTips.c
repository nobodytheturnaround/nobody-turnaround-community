// ==== AttributeTriggerTips$$OnPointerEnter @ 180a4c820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttributeTriggerTips__OnPointerEnter
               (AttributeTriggerTips_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this_00;
  PlayerConf_o *pPVar3;
  FrameWork_AudioManager_o *__this_01;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  bool bVar6;
  int32_t iVar7;
  int32_t iVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  longlong lVar11;
  Il2CppObject *pIVar12;
  System_String_o *pSVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  FrameWork_DataManager_o *pFVar19;
  undefined8 local_res20;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar17 = 0;
  if (DAT_1826c5645 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa7b8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5645 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
  __this_00 = (pFVar2->fields).m_PlayerManager;
  iVar18 = 0;
  bVar6 = false;
  iVar1 = (__this->fields).attribute;
  if (iVar1 == 3) {
    if (__this_00 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180a4d0fb;
    iVar7 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
    bVar6 = 9 < iVar7;
    pPVar3 = (__this_00->fields).PlayerConf;
    if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_180a4d0fb;
    iVar17 = (pPVar3->fields)._intelligence;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
    pFVar19 = (pFVar2->fields).m_DataManager;
    iVar7 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
    if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
    iVar7 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar7,(MethodInfo *)0x0);
    iVar17 = iVar17 - iVar7;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
    pFVar19 = (pFVar2->fields).m_DataManager;
    iVar7 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
    if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
    iVar7 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar7 + 1,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
    pFVar19 = (pFVar2->fields).m_DataManager;
    iVar8 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
LAB_180a4cc5b:
    if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
    iVar8 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar8,(MethodInfo *)0x0);
    iVar18 = iVar7 - iVar8;
  }
  else {
    if (iVar1 == 4) {
      if (__this_00 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
      bVar6 = 9 < iVar7;
      pPVar3 = (__this_00->fields).PlayerConf;
      if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_180a4d0fb;
      iVar17 = (pPVar3->fields)._physique;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar7 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
      if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar7,(MethodInfo *)0x0);
      iVar17 = iVar17 - iVar7;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar7 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
      if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar7 + 1,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar8 = FrameWork_PlayerManager__get_physiqueLevel(__this_00,(MethodInfo *)0x0);
      goto LAB_180a4cc5b;
    }
    if (iVar1 == 5) {
      if (__this_00 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_PlayerManager__get_mentalityLevel(__this_00,(MethodInfo *)0x0);
      bVar6 = 9 < iVar7;
      pPVar3 = (__this_00->fields).PlayerConf;
      if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_180a4d0fb;
      iVar17 = (pPVar3->fields)._mentality;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar7 = FrameWork_PlayerManager__get_mentalityLevel(__this_00,(MethodInfo *)0x0);
      if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar7,(MethodInfo *)0x0);
      iVar17 = iVar17 - iVar7;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar7 = FrameWork_PlayerManager__get_mentalityLevel(__this_00,(MethodInfo *)0x0);
      if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar7 + 1,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar8 = FrameWork_PlayerManager__get_mentalityLevel(__this_00,(MethodInfo *)0x0);
      goto LAB_180a4cc5b;
    }
    if (iVar1 == 6) {
      if (__this_00 == (FrameWork_PlayerManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_PlayerManager__get_agilityLevel(__this_00,(MethodInfo *)0x0);
      bVar6 = 9 < iVar7;
      pPVar3 = (__this_00->fields).PlayerConf;
      if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_180a4d0fb;
      iVar17 = (pPVar3->fields)._agility;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar7 = FrameWork_PlayerManager__get_agilityLevel(__this_00,(MethodInfo *)0x0);
      if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar7,(MethodInfo *)0x0);
      iVar17 = iVar17 - iVar7;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar7 = FrameWork_PlayerManager__get_agilityLevel(__this_00,(MethodInfo *)0x0);
      if (pFVar19 == (FrameWork_DataManager_o *)0x0) goto LAB_180a4d0fb;
      iVar7 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar19,iVar7 + 1,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180a4d0fb;
      pFVar19 = (pFVar2->fields).m_DataManager;
      iVar8 = FrameWork_PlayerManager__get_agilityLevel(__this_00,(MethodInfo *)0x0);
      goto LAB_180a4cc5b;
    }
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (pSVar10 != (System_Object_array *)0x0) {
    if ((STR________0___1__2736070 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR________0___1__2736070,(((pSVar10->obj).klass)->_1).element_class)
       , lVar11 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar10->m_Items[0] = STR________0___1__2736070;
    local_res20 = CONCAT44(local_res20._4_4_,iVar17);
    pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((uint)pSVar10->max_length < 2) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar10->m_Items[1] = pIVar12;
    local_res20 = CONCAT44(local_res20._4_4_,iVar18);
    pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
    if ((pIVar12 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(pIVar12,(((pSVar10->obj).klass)->_1).element_class), lVar11 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((uint)pSVar10->max_length < 3) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar10->m_Items[2] = pIVar12;
    if (pLVar9 != (LanguageTools_o *)0x0) {
      pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
      (__this->fields).content = pSVar13;
      if (bVar6) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_180a4d0fb;
        if ((STR________2705f38 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR________2705f38,(((pSVar10->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar10->m_Items[0] = STR________2705f38;
        if (pLVar9 == (LanguageTools_o *)0x0) goto LAB_180a4d0fb;
        pSVar13 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
        (__this->fields).content = pSVar13;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar2->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_01,STR_UI_Across_2736930,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).TipsObj;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar14 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ccce0 = pcVar14;
          }
          (*DAT_1826ccce0)(pUVar4,1);
          pUVar5 = (__this->fields).text;
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                      (pUVar5,(__this->fields).content,(pUVar5->klass->vtable)._75_set_text.method);
            pUVar4 = (__this->fields).TipsObj;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar14 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cbf40 = pcVar14;
              }
              lVar11 = (*DAT_1826cbf40)(pUVar4);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar14 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cdc30 = pcVar14;
              }
              uVar15 = (*DAT_1826cdc30)(__this);
              if (lVar11 != 0) {
                if (DAT_1826cb658 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                 );
                  if (pcVar14 == (code *)0x0) {
                    uVar15 = FUN_180116240(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar15,0);
                  }
                  DAT_1826cb658 = pcVar14;
                }
                (*DAT_1826cb658)(lVar11,uVar15,1);
                pUVar4 = (__this->fields).TipsObj;
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (pUVar4,
                                      Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  puVar16 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
                  local_48 = *puVar16;
                  local_40 = *(undefined4 *)(puVar16 + 1);
                  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_res20 = local_48;
                  if (lVar11 != 0) {
                    if (DAT_1826ced28 == (code *)0x0) {
                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar14 == (code *)0x0) {
                        uVar15 = FUN_180116240(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826ced28 = pcVar14;
                    }
                    (*DAT_1826ced28)(lVar11,&local_res20);
                    pUVar4 = (__this->fields).TipsObj;
                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                      lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                         (pUVar4,
                                          Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                         );
                      puVar16 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
                      if (lVar11 != 0) {
                        local_48 = *puVar16;
                        local_40 = *(undefined4 *)(puVar16 + 1);
                        if (DAT_1826cae70 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar14 == (code *)0x0) {
                            uVar15 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar15,0);
                          }
                          DAT_1826cae70 = pcVar14;
                        }
                        (*DAT_1826cae70)(lVar11,&local_48);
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
LAB_180a4d0fb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AttributeTriggerTips$$OnDisable @ 180a4d200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AttributeTriggerTips__OnDisable(AttributeTriggerTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5671 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa7b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa7b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5671 = '\x01';
  }
  pUVar1 = (__this->fields).TipsObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).TipsObj;
    if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
  }
  return;
}



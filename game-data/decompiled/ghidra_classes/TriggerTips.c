// ==== TriggerTips$$OnPointerEnter @ 180979e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerTips__OnPointerEnter
               (TriggerTips_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  char cVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 local_res8;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c50eb == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d50c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50eb = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar8 = (__this->fields).content;
  if (pSVar6 != (System_Object_array *)0x0) {
    if (pSVar8 != (System_String_o *)0x0) {
      lVar7 = FUN_18011e180(pSVar8,(((pSVar6->obj).klass)->_1).element_class);
      if (lVar7 == 0) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = (Il2CppObject *)pSVar8;
    if (pLVar5 != (LanguageTools_o *)0x0) {
      pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
      (__this->fields).content = pSVar8;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).TipsObj;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(pUVar2,1);
          pUVar3 = (__this->fields).text;
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pSVar8 = (__this->fields).content;
          if (pSVar6 != (System_Object_array *)0x0) {
            if (pSVar8 != (System_String_o *)0x0) {
              lVar7 = FUN_18011e180(pSVar8,(((pSVar6->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
            }
            if ((int)pSVar6->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar6->m_Items[0] = (Il2CppObject *)pSVar8;
            if (pLVar5 != (LanguageTools_o *)0x0) {
              pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
              if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                          (pUVar3,pSVar8,(pUVar3->klass->vtable)._75_set_text.method);
                pUVar2 = (__this->fields).TipsObj;
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar9 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cbf40 = pcVar9;
                  }
                  lVar7 = (*DAT_1826cbf40)(pUVar2);
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar9 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cdc30 = pcVar9;
                  }
                  uVar10 = (*DAT_1826cdc30)(__this);
                  if (lVar7 != 0) {
                    if (DAT_1826cb658 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar10 = FUN_180116240(
                                              "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cb658 = pcVar9;
                    }
                    (*DAT_1826cb658)(lVar7,uVar10);
                    pUVar2 = (__this->fields).TipsObj;
                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                      lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar2,
                                         Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                        );
                      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      puVar11 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
                      local_48 = *puVar11;
                      local_40 = *(undefined4 *)(puVar11 + 1);
                      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      local_res8 = local_48;
                      if (lVar7 != 0) {
                        if (DAT_1826ced28 == (code *)0x0) {
                          pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar9 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826ced28 = pcVar9;
                        }
                        (*DAT_1826ced28)(lVar7,&local_res8);
                        if ((__this->fields).isNativeScale == false) {
                          pUVar2 = (__this->fields).TipsObj;
                          if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18097a3cb;
                          lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                            (pUVar2,
                                             Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                            );
                          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          puVar11 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
                          if (lVar7 == 0) goto LAB_18097a3cb;
                          local_48 = *puVar11;
                          local_40 = *(undefined4 *)(puVar11 + 1);
                          if (DAT_1826cae70 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar9 == (code *)0x0) {
                              uVar10 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar10,0);
                            }
                            DAT_1826cae70 = pcVar9;
                          }
                          (*DAT_1826cae70)(lVar7,&local_48);
                        }
                        pUVar3 = (__this->fields).titletext;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar4 = UnityEngine_Object__op_Inequality(pUVar3,0);
                        if (cVar4 != '\0') {
                          pUVar3 = (__this->fields).titletext;
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          pSVar8 = (__this->fields).titlecontent;
                          if (pSVar6 == (System_Object_array *)0x0) goto LAB_18097a3cb;
                          if (pSVar8 != (System_String_o *)0x0) {
                            lVar7 = FUN_18011e180(pSVar8,(((pSVar6->obj).klass)->_1).element_class);
                            if (lVar7 == 0) {
                              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar10,0);
                            }
                          }
                          if ((int)pSVar6->max_length == 0) {
                            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          pSVar6->m_Items[0] = (Il2CppObject *)pSVar8;
                          if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_18097a3cb;
                          pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                          if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18097a3cb;
                          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar3,pSVar8,(pUVar3->klass->vtable)._75_set_text.method);
                        }
                        pUVar2 = (__this->fields).DisObj;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar4 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
                        if (cVar4 != '\0') {
                          pUVar2 = (__this->fields).DisObj;
                          if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18097a3cb;
                          if (DAT_1826cc9b8 == (code *)0x0) {
                            pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                            if (pcVar9 == (code *)0x0) {
                              uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar10,0);
                            }
                            DAT_1826cc9b8 = pcVar9;
                          }
                          cVar4 = (*DAT_1826cc9b8)(pUVar2);
                          if (cVar4 != '\0') {
                            pUVar2 = (__this->fields).DisObj;
                            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_18097a3cb;
                            UnityEngine_GameObject__SetActive(pUVar2,0,0);
                          }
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
LAB_18097a3cb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerTips$$OnDisable @ 18097a4c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerTips__OnDisable(TriggerTips_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5070 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5070 = '\x01';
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



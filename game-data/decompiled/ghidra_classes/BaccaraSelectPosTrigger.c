// ==== BaccaraSelectPosTrigger$$OnPointerEnter @ 180a5fca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaraSelectPosTrigger__OnPointerEnter
               (BaccaraSelectPosTrigger_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  BaccaratPanel_o *pBVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  undefined8 local_res8;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c5614 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5614 = '\x01';
  }
  pBVar1 = (__this->fields).baccara;
  if (pBVar1 != (BaccaratPanel_o *)0x0) {
    if ((pBVar1->fields)._curstate != 0) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).TipsObj;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(pUVar3,1);
        pUVar4 = (__this->fields).text;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar7 = (__this->fields).content;
        if (pars != (System_Object_array *)0x0) {
          if ((pSVar7 != (System_String_o *)0x0) &&
             (lVar6 = FUN_18011e180(pSVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pars->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar7;
          if ((__this_01 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,pSVar7,(pUVar4->klass->vtable)._75_set_text.method);
            pUVar3 = (__this->fields).TipsObj;
            if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar6 = (*DAT_1826cbf40)(pUVar3);
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              uVar8 = (*DAT_1826cdc30)(__this);
              if (lVar6 != 0) {
                UnityEngine_Transform__SetParent(lVar6,uVar8,0);
                pUVar3 = (__this->fields).TipsObj;
                if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar3,
                                     Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
                  local_58 = *puVar9;
                  uStack_50 = *(undefined4 *)(puVar9 + 1);
                  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_res8 = local_58;
                  if (lVar6 != 0) {
                    if (DAT_1826ced28 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar8 = FUN_180116240(
                                             "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826ced28 = pcVar5;
                    }
                    (*DAT_1826ced28)(lVar6,&local_res8);
                    pUVar3 = (__this->fields).TipsObj;
                    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (pUVar3,
                                         Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                        );
                      puVar9 = (undefined8 *)UnityEngine_Vector3__get_one(&local_48,0);
                      if (lVar6 != 0) {
                        local_58 = *puVar9;
                        uStack_50 = *(undefined4 *)(puVar9 + 1);
                        if (DAT_1826cae70 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar5 == (code *)0x0) {
                            uVar8 = FUN_180116240(
                                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cae70 = pcVar5;
                        }
                        (*DAT_1826cae70)(lVar6,&local_58);
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar5 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdc30 = pcVar5;
                        }
                        lVar6 = (*DAT_1826cdc30)(__this);
                        if ((lVar6 != 0) &&
                           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_get_2735cc8,0), lVar6 != 0
                           )) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar5 == (code *)0x0) {
                              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar8,0);
                            }
                            DAT_1826cda70 = pcVar5;
                          }
                          lVar6 = (*DAT_1826cda70)(lVar6);
                          if (lVar6 != 0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar5 == (code *)0x0) {
                                uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar8,0);
                              }
                              DAT_1826ccce0 = pcVar5;
                            }
                            (*DAT_1826ccce0)(lVar6,1);
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar5 == (code *)0x0) {
                                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar8,0);
                              }
                              DAT_1826cdc30 = pcVar5;
                            }
                            lVar6 = (*DAT_1826cdc30)(__this);
                            if ((lVar6 != 0) &&
                               (lVar6 = UnityEngine_Transform__Find(lVar6,STR_get_2735cc8,0),
                               lVar6 != 0)) {
                              plVar10 = (longlong *)
                                        UnityEngine_Component__GetComponent<Renderer>
                                                  (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar5 == (code *)0x0) {
                                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar8,0);
                                }
                                DAT_1826cdc30 = pcVar5;
                              }
                              lVar6 = (*DAT_1826cdc30)(__this);
                              if (((lVar6 != 0) &&
                                  (lVar6 = UnityEngine_Transform__Find(lVar6,STR_get_2735cc8,0),
                                  lVar6 != 0)) &&
                                 (plVar11 = (longlong *)
                                            UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar11 != (longlong *)0x0)) {
                                puVar12 = (undefined4 *)
                                          (**(code **)(*plVar11 + 0x290))
                                                    (&local_38,plVar11,
                                                     *(undefined8 *)(*plVar11 + 0x298));
                                local_48 = *puVar12;
                                uStack_44 = puVar12[1];
                                uStack_40 = puVar12[2];
                                uStack_3c = puVar12[3];
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar5 == (code *)0x0) {
                                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar8,0);
                                  }
                                  DAT_1826cdc30 = pcVar5;
                                }
                                lVar6 = (*DAT_1826cdc30)(__this);
                                if (((lVar6 != 0) &&
                                    (lVar6 = UnityEngine_Transform__Find(lVar6,STR_get_2735cc8,0),
                                    lVar6 != 0)) &&
                                   (plVar11 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar11 != (longlong *)0x0)) {
                                  puVar9 = (undefined8 *)
                                           (**(code **)(*plVar11 + 0x290))
                                                     (&local_38,plVar11,
                                                      *(undefined8 *)(*plVar11 + 0x298));
                                  local_58 = *puVar9;
                                  uStack_50 = *(undefined4 *)(puVar9 + 1);
                                  uStack_4c = *(undefined4 *)((longlong)puVar9 + 0xc);
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar5 == (code *)0x0) {
                                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()"
                                                           );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar8,0);
                                    }
                                    DAT_1826cdc30 = pcVar5;
                                  }
                                  lVar6 = (*DAT_1826cdc30)(__this);
                                  if (((lVar6 != 0) &&
                                      (lVar6 = UnityEngine_Transform__Find(lVar6,STR_get_2735cc8,0),
                                      lVar6 != 0)) &&
                                     (plVar11 = (longlong *)
                                                UnityEngine_Component__GetComponent<Renderer>
                                                          (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar11 != (longlong *)0x0)) {
                                    puVar9 = (undefined8 *)
                                             (**(code **)(*plVar11 + 0x290))
                                                       (&local_38,plVar11,
                                                        *(undefined8 *)(*plVar11 + 0x298));
                                    local_38 = *puVar9;
                                    uStack_30 = puVar9[1];
                                    if (plVar10 != (longlong *)0x0) {
                                      local_38 = CONCAT44(local_58._4_4_,local_48);
                                      uStack_30 = CONCAT44(DAT_182365db4,(int)uStack_30);
                                      (**(code **)(*plVar10 + 0x2a0))
                                                (plVar10,&local_38,*(undefined8 *)(*plVar10 + 0x2a8)
                                                );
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
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaraSelectPosTrigger$$OnDisable @ 180a60470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaraSelectPosTrigger__OnDisable(BaccaraSelectPosTrigger_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c561e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c561e = '\x01';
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


// ==== BaccaraSelectPosTrigger$$OnPointerExit @ 180a60570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaraSelectPosTrigger__OnPointerExit
               (BaccaraSelectPosTrigger_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  BaccaratPanel_o *pBVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c564c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c564c = '\x01';
  }
  pUVar1 = (__this->fields).TipsObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cc9b8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc9b8 = pcVar4;
    }
    cVar3 = (*DAT_1826cc9b8)(pUVar1);
    if (cVar3 != '\0') {
      pUVar1 = (__this->fields).TipsObj;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a6073d;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar1,0);
    }
    pBVar2 = (__this->fields).baccara;
    if (pBVar2 != (BaccaratPanel_o *)0x0) {
      if ((pBVar2->fields)._curstate != 0) {
        return;
      }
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
      if ((lVar5 != 0) && (lVar5 = UnityEngine_Transform__Find(lVar5,STR_get_2735cc8,0), lVar5 != 0)
         ) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(lVar5);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,0);
          return;
        }
      }
    }
  }
LAB_180a6073d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



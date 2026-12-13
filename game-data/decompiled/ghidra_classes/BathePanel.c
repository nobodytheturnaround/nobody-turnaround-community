// ==== BathePanel.<AsyncFun>d__15$$MoveNext @ 180016900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel_<AsyncFun>d__15__MoveNext(BathePanel__AsyncFun_d__15_o *__this,MethodInfo *method)

{
  FUN_1806dbdd0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BathePanel$$OnWillShowPanel @ 1806d92f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel__OnWillShowPanel(BathePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_array *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong local_res8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b8 = '\x01';
  }
  pUVar1 = (__this->fields).badEfc;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).goodEfc1;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar2 = (__this->fields).btn;
      if (pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
        if ((int)pUVar2->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pUVar2->m_Items[0] != (UnityEngine_UI_Button_o *)0x0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2->m_Items[0],
                             Method_UnityEngine_Component_GetComponent<RectTransform>__);
          local_res8 = (ulonglong)DAT_182366680 << 0x20;
          if (lVar4 != 0) {
            if (DAT_1826ced28 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ced28 = pcVar3;
            }
            (*DAT_1826ced28)(lVar4,&local_res8);
            pUVar2 = (__this->fields).btn;
            if (pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
              if ((uint)pUVar2->max_length < 2) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              if (pUVar2->m_Items[1] != (UnityEngine_UI_Button_o *)0x0) {
                lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar2->m_Items[1],
                                   Method_UnityEngine_Component_GetComponent<RectTransform>__);
                local_res8 = (ulonglong)DAT_182366ae0;
                if (lVar4 != 0) {
                  if (DAT_1826ced28 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826ced28 = pcVar3;
                  }
                  (*DAT_1826ced28)(lVar4,&local_res8);
                  pUVar2 = (__this->fields).btn;
                  if (pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
                    if ((uint)pUVar2->max_length < 3) {
                      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar6,0);
                    }
                    if (pUVar2->m_Items[2] != (UnityEngine_UI_Button_o *)0x0) {
                      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar2->m_Items[2],
                                         Method_UnityEngine_Component_GetComponent<RectTransform>__)
                      ;
                      local_res8 = (ulonglong)DAT_182366754;
                      if (lVar4 != 0) {
                        if (DAT_1826ced28 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar3 == (code *)0x0) {
                            uVar6 = FUN_180116240(
                                                 "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar6,0);
                          }
                          DAT_1826ced28 = pcVar3;
                        }
                        (*DAT_1826ced28)(lVar4,&local_res8);
                        pUVar2 = (__this->fields).btn;
                        if (pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
                          if ((int)pUVar2->max_length == 0) {
                            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar6,0);
                          }
                          if (pUVar2->m_Items[0] != (UnityEngine_UI_Button_o *)0x0) {
                            lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                              (pUVar2->m_Items[0],
                                               Method_UnityEngine_Component_GetComponent<RectTransform>__
                                              );
                            if (lVar4 != 0) {
                              local_38 = 0x3f4ccccd3f4ccccd;
                              local_30 = 0x3f4ccccd;
                              if (DAT_1826cae70 == (code *)0x0) {
                                pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar3 == (code *)0x0) {
                                  uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar6,0);
                                }
                                DAT_1826cae70 = pcVar3;
                              }
                              (*DAT_1826cae70)(lVar4,&local_38);
                              pUVar2 = (__this->fields).btn;
                              if (pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
                                if ((uint)pUVar2->max_length < 2) {
                                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar6,0);
                                }
                                if (pUVar2->m_Items[1] != (UnityEngine_UI_Button_o *)0x0) {
                                  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                                    (pUVar2->m_Items[1],
                                                                                                          
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                  if (lVar4 != 0) {
                                    local_38 = 0x3f4ccccd3f4ccccd;
                                    local_30 = 0x3f4ccccd;
                                    if (DAT_1826cae70 == (code *)0x0) {
                                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar3 == (code *)0x0) {
                                        uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar6,0);
                                      }
                                      DAT_1826cae70 = pcVar3;
                                    }
                                    (*DAT_1826cae70)(lVar4,&local_38);
                                    pUVar2 = (__this->fields).btn;
                                    if (pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
                                      if ((uint)pUVar2->max_length < 3) {
                                        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar6,0);
                                      }
                                      if (pUVar2->m_Items[2] != (UnityEngine_UI_Button_o *)0x0) {
                                        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                                          (pUVar2->m_Items[2],
                                                                                                                      
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                        if (lVar4 != 0) {
                                          local_38 = 0x3f4ccccd3f4ccccd;
                                          local_30 = 0x3f4ccccd;
                                          if (DAT_1826cae70 == (code *)0x0) {
                                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                            if (pcVar3 == (code *)0x0) {
                                              uVar6 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar6,0);
                                            }
                                            DAT_1826cae70 = pcVar3;
                                          }
                                          (*DAT_1826cae70)(lVar4,&local_38);
                                          pUVar2 = (__this->fields).btn;
                                          if (pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
                                            if ((int)pUVar2->max_length == 0) {
                                              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar6,0);
                                            }
                                            if (pUVar2->m_Items[0] != (UnityEngine_UI_Button_o *)0x0
                                               ) {
                                              lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                                                (pUVar2->m_Items[0],
                                                                                                                                  
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2
                                                   ) != 0) &&
                                                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished
                                                  == 0)) {
                                                FUN_180125050();
                                              }
                                              puVar5 = (undefined8 *)
                                                       UnityEngine_Vector3__get_zero(&local_28,0);
                                              if (lVar4 != 0) {
                                                local_38 = *puVar5;
                                                local_30 = *(undefined4 *)(puVar5 + 1);
                                                UnityEngine_Transform__set_localEulerAngles
                                                          (lVar4,&local_38,0);
                                                pUVar2 = (__this->fields).btn;
                                                if (pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
                                                  if ((uint)pUVar2->max_length < 2) {
                                                    uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar6,0);
                                                  }
                                                  if (pUVar2->m_Items[1] !=
                                                      (UnityEngine_UI_Button_o *)0x0) {
                                                    lVar4 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar2->m_Items[1],
                                                                                                                          
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (lVar4 != 0) {
                                                    local_38 = 0;
                                                    local_30 = DAT_182366598;
                                                    UnityEngine_Transform__set_localEulerAngles
                                                              (lVar4,&local_38,0);
                                                    pUVar2 = (__this->fields).btn;
                                                    if (pUVar2 != (UnityEngine_UI_Button_array *)0x0
                                                       ) {
                                                      if ((uint)pUVar2->max_length < 3) {
                                                        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar6,0);
                                                      }
                                                      if (pUVar2->m_Items[2] !=
                                                          (UnityEngine_UI_Button_o *)0x0) {
                                                        lVar4 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar2->m_Items[2],
                                                                                                                          
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                                  if (lVar4 != 0) {
                                                    local_38 = 0;
                                                    local_30 = DAT_182366a18;
                                                    UnityEngine_Transform__set_localEulerAngles
                                                              (lVar4,&local_38,0);
                                                    pUVar1 = (__this->fields).mainpanel;
                                                    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826ccce0 == (code *)0x0) {
                                                        pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar3 == (code *)0x0) {
                                                    uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar6,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar3;
                                                  }
                    /* WARNING: Could not recover jumptable at 0x0001806d9879. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                  (*DAT_1826ccce0)(pUVar1,0);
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


// ==== BathePanel$$HidePanel @ 1806d99f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel__HidePanel(BathePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c420b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd58 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c420b = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x48,(MethodInfo *)0x0);
  return;
}


// ==== BathePanel$$ShowPanel @ 1806d9aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel__ShowPanel(BathePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_Dictionary_int__string__o *pSVar5;
  PlayerConf_o *pPVar6;
  undefined8 *puVar7;
  UnityEngine_UI_Button_array *pUVar8;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar10;
  UnityEngine_UI_Image_o *pUVar11;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar12;
  int iVar13;
  int32_t iVar14;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  code *pcVar19;
  longlong lVar20;
  longlong *plVar21;
  longlong *plVar22;
  System_Action_o *pCallback;
  uint uVar23;
  Il2CppObject *pIVar24;
  System_String_o *pSVar25;
  undefined4 local_res10 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  BathePanel_o *local_40;
  undefined8 local_38;
  
  if (DAT_1826c41c6 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd68 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c6 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      (pSVar5 = (pPVar4->fields).GameRecordDic,
      pSVar5 == (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) goto LAB_1806da2ee;
  iVar13 = (*(code *)**(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88))(pSVar5,0xe);
  if (iVar13 < 0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pars == (System_Object_array *)0x0) goto LAB_1806da2ee;
    if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR__0___1___2706d98,(((pars->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pars->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pars->m_Items[0] = STR__0___1___2706d98;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar6 = (pFVar2->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_1806da2ee;
    local_res10[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,2);
    pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar16,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pars->m_Items[1] = pIVar16;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar6 = (pFVar2->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_1806da2ee;
    local_res10[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,3);
    pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar16,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)pars->max_length < 3) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pars->m_Items[2] = pIVar16;
    if (__this_02 == (LanguageTools_o *)0x0) goto LAB_1806da2ee;
    pSVar17 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
    pSVar25 = STR__270fd88;
    if (pSVar17 != (System_String_o *)0x0) {
      pSVar25 = pSVar17;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
        (pSVar5 = (pPVar4->fields).GameRecordDic,
        pSVar5 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
    goto LAB_1806da2ee;
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ + 0x18) + 0xc0) +
              0x90);
    (*(code *)*puVar7)(pSVar5,0xe,pSVar25,
                       CONCAT71((int7)((ulonglong)
                                       *(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                        + 0x18) >> 8),2),puVar7);
  }
  (__this->fields).isover = false;
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pIVar16 = objs->m_Items[0];
    pIVar24 = (Il2CppObject *)0x0;
    if ((pIVar16 != (Il2CppObject *)0x0) && (pIVar16->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar24 = pIVar16;
    }
    uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar14 = System_Number__ParseInt32(pIVar24,7,uVar18);
    (__this->fields).showindex = iVar14;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar19 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cef00 = pcVar19;
    }
    iVar14 = (*DAT_1826cef00)(0,3);
    (__this->fields).sicknum = iVar14;
    uVar23 = 0;
    while (pUVar8 = (__this->fields).btn, pUVar8 != (UnityEngine_UI_Button_array *)0x0) {
      if ((int)pUVar8->max_length <= (int)uVar23) {
        pUVar11 = (__this->fields).mask;
        if (pUVar11 == (UnityEngine_UI_Image_o *)0x0) break;
        local_88 = (longlong *)0x0;
        uStack_80 = 0;
        (*(pUVar11->klass->vtable)._23_set_color.methodPtr)
                  (pUVar11,&local_88,(pUVar11->klass->vtable)._23_set_color.method);
        lVar15 = DG_Tweening_DOTweenModuleUI__DOFade
                           ((__this->fields).mask,DAT_182365f50,DAT_182365e44);
        if ((lVar15 == 0) || (*(char *)(lVar15 + 0xe8) == '\0')) {
          if (lVar15 == 0) break;
        }
        else {
          *(undefined4 *)(lVar15 + 0xb4) = 1;
          *(undefined8 *)(lVar15 + 0xb8) = 0;
        }
        if ((*(char *)(lVar15 + 0xe8) != '\0') && (*(char *)(lVar15 + 0x100) == '\0')) {
          *(undefined1 *)(lVar15 + 0x9c) = 1;
        }
        uVar18 = *(undefined8 *)(lVar15 + 0x80);
        lVar20 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        puVar7 = Method_BathePanel_<ShowPanel>b__14_2__;
        *(undefined8 *)(lVar20 + 0x10) = *Method_BathePanel_<ShowPanel>b__14_2__;
        *(undefined8 **)(lVar20 + 0x28) = puVar7;
        *(BathePanel_o **)(lVar20 + 0x20) = __this;
        plVar21 = (longlong *)System_Delegate__Combine(uVar18,lVar20,0);
        plVar22 = (longlong *)0x0;
        if (plVar21 != (longlong *)0x0) {
          if ((DG_Tweening_TweenCallback_c *)*plVar21 == DG_Tweening_TweenCallback_TypeInfo) {
            plVar22 = plVar21;
          }
          if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90();
          }
        }
        *(longlong **)(lVar15 + 0x80) = plVar22;
        if (DAT_1826c41ab == '\0') {
          local_88 = (longlong *)0x0;
          uStack_80 = 0;
          local_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd48 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd4c + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c41ab = '\x01';
        }
        local_64 = 0;
        local_38 = 0;
        local_40 = __this;
        lVar15 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar15 != 0) {
          if (((*(longlong *)(lVar15 + 0x40) != 0) &&
              (plVar22 = *(longlong **)(*(longlong *)(lVar15 + 0x40) + 0x18),
              plVar22 != (longlong *)0x0)) ||
             (plVar22 = (longlong *)
                        System_Threading_SynchronizationContext__GetThreadLocalContext(0),
             plVar22 != (longlong *)0x0)) {
            (**(code **)(*plVar22 + 400))(plVar22,*(undefined8 *)(*plVar22 + 0x198));
          }
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_88._0_4_ = SUB84(plVar22,0);
          local_88._4_4_ = (undefined4)((ulonglong)plVar22 >> 0x20);
          local_60 = (undefined4)local_88;
          uStack_5c = local_88._4_4_;
          uStack_58 = 0;
          uStack_54 = 0;
          local_50 = 0;
          uStack_4c = 0;
          uStack_48 = 0;
          uStack_44 = 0;
          local_68 = 0xffffffff;
          local_88 = plVar22;
          FUN_180c1bbb0(&local_88,&local_68,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BathePanel_<AsyncFun>d__15>__
                       );
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar1->fields).m_SceneManager,
             __this_00 != (FrameWork_SceneManager_o *)0x0)) {
            FrameWork_SceneManager__ExitStallTrigger(__this_00,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar1->fields).m_CoroutineManager;
              pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar12 = Method_BathePanel_<ShowPanel>b__14_0__;
              (pCallback->fields).super.super.method_ptr = *Method_BathePanel_<ShowPanel>b__14_0__;
              (pCallback->fields).super.super.method = (intptr_t)piVar12;
              (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
              if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                FrameWork_CoroutineManager__CallDelay
                          (__this_01,DAT_182365e44,pCallback,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        break;
      }
      lVar15 = FUN_18011e230(BathePanel_<>c__DisplayClass14_0_TypeInfo);
      if (lVar15 == 0) break;
      *(BathePanel_o **)(lVar15 + 0x18) = __this;
      *(uint *)(lVar15 + 0x10) = uVar23;
      pUVar8 = (__this->fields).btn;
      if (pUVar8 == (UnityEngine_UI_Button_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar23) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((pUVar8->m_Items[(int)uVar23] == (UnityEngine_UI_Button_o *)0x0) ||
         (lVar20 = UnityEngine_UI_Selectable__get_image(pUVar8->m_Items[(int)uVar23],0), lVar20 == 0
         )) break;
      UnityEngine_UI_Image__set_sprite(lVar20,(__this->fields).normalsprite,0);
      pUVar8 = (__this->fields).btn;
      if (pUVar8 == (UnityEngine_UI_Button_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar23) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pUVar9 = pUVar8->m_Items[(int)uVar23];
      if (pUVar9 == (UnityEngine_UI_Button_o *)0x0) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar19 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar19 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cdea0 = pcVar19;
      }
      (*DAT_1826cdea0)(pUVar9,1);
      pUVar8 = (__this->fields).btn;
      if (pUVar8 == (UnityEngine_UI_Button_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar23) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pUVar9 = pUVar8->m_Items[(int)uVar23];
      if (pUVar9 == (UnityEngine_UI_Button_o *)0x0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar19 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cdc30 = pcVar19;
      }
      lVar20 = (*DAT_1826cdc30)(pUVar9);
      if ((lVar20 == 0) ||
         (lVar20 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar20,Method_UnityEngine_Component_GetComponent<ButtonTriggerPos>__),
         lVar20 == 0)) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar19 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar19 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cdea0 = pcVar19;
      }
      (*DAT_1826cdea0)(lVar20,1);
      pUVar8 = (__this->fields).btn;
      if (pUVar8 == (UnityEngine_UI_Button_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar23) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((pUVar8->m_Items[(int)uVar23] == (UnityEngine_UI_Button_o *)0x0) ||
         (pUVar10 = (pUVar8->m_Items[(int)uVar23]->fields).m_OnClick,
         pUVar10 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) break;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0);
      pUVar8 = (__this->fields).btn;
      if (pUVar8 == (UnityEngine_UI_Button_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar23) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if (pUVar8->m_Items[(int)uVar23] == (UnityEngine_UI_Button_o *)0x0) break;
      pUVar10 = (pUVar8->m_Items[(int)uVar23]->fields).m_OnClick;
      lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar7 = Method_BathePanel_<>c__DisplayClass14_0_<ShowPanel>b__1__;
      *(undefined8 *)(lVar20 + 0x10) = *Method_BathePanel_<>c__DisplayClass14_0_<ShowPanel>b__1__;
      *(undefined8 **)(lVar20 + 0x28) = puVar7;
      *(longlong *)(lVar20 + 0x20) = lVar15;
      if (pUVar10 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) break;
      UnityEngine_Events_UnityEvent__AddListener(pUVar10);
      uVar23 = uVar23 + 1;
    }
  }
LAB_1806da2ee:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BathePanel$$AsyncFun @ 1806da410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel__AsyncFun(BathePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  BathePanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c41ab == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd4c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ab = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806da4cb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806da4cb:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1bbb0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BathePanel_<AsyncFun>d__15>__
               );
  return;
}


// ==== BathePanel$$ClickFunc @ 1806da530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel__ClickFunc(BathePanel_o *__this,int32_t index,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_UI_Button_array *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  FrameWork_CoroutineManager_o *__this_00;
  undefined4 uVar4;
  intptr_t *piVar5;
  undefined8 *puVar6;
  Il2CppObject *pIVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  System_Action_o *pCallback;
  FrameWork_AudioManager_o *__this_01;
  System_String_o *clipname;
  uint uVar15;
  longlong local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c417f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c417f = '\x01';
  }
  pIVar7 = (Il2CppObject *)FUN_18011e230(BathePanel_<>c__DisplayClass16_0_TypeInfo);
  if (pIVar7 == (Il2CppObject *)0x0) goto LAB_1806daab5;
  pIVar7[1].klass = (Il2CppClass *)__this;
  *(int32_t *)&pIVar7[1].monitor = index;
  if ((__this->fields).isover != false) {
    return;
  }
  (__this->fields).isover = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (*(int *)&pIVar7[1].monitor == (__this->fields).sicknum) {
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1806daab5;
    clipname = STR_showerW_26d9068;
  }
  else {
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1806daab5;
    clipname = STR_showerR_26d9540;
  }
  FrameWork_AudioManager__PlaySound(__this_01,clipname,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).btn;
  if (pUVar2 == (UnityEngine_UI_Button_array *)0x0) goto LAB_1806daab5;
  if ((uint)pUVar2->max_length <= *(uint *)&pIVar7[1].monitor) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pUVar3 = pUVar2->m_Items[(int)*(uint *)&pIVar7[1].monitor];
  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1806daab5;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar8;
  }
  uVar9 = (*DAT_1826cdc30)(pUVar3);
  uVar4 = DAT_182365db4;
  local_58 = (ulonglong)DAT_1823667ac << 0x20;
  local_50 = 0;
  lVar10 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar9,&local_58,DAT_182365db4,0,0);
  if (lVar10 != 0) {
    if (*(char *)(lVar10 + 0xe8) == '\0') {
      if (lVar10 == 0) goto LAB_1806da711;
    }
    else {
      *(undefined4 *)(lVar10 + 0xb4) = 1;
      *(undefined8 *)(lVar10 + 0xb8) = 0;
    }
    if ((*(char *)(lVar10 + 0xe8) != '\0') && (*(char *)(lVar10 + 0x100) == '\0')) {
      *(undefined1 *)(lVar10 + 0x9c) = 1;
    }
  }
LAB_1806da711:
  pUVar2 = (__this->fields).btn;
  if (pUVar2 == (UnityEngine_UI_Button_array *)0x0) goto LAB_1806daab5;
  if ((uint)pUVar2->max_length <= *(uint *)&pIVar7[1].monitor) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pUVar3 = pUVar2->m_Items[(int)*(uint *)&pIVar7[1].monitor];
  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1806daab5;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar8;
  }
  uVar9 = (*DAT_1826cdc30)(pUVar3);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  plVar11 = (longlong *)UnityEngine_Vector3__get_zero(&local_48,0);
  local_58 = *plVar11;
  local_50 = (undefined4)plVar11[1];
  lVar10 = DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar9,&local_58,uVar4,0,0);
  if (lVar10 != 0) {
    if (*(char *)(lVar10 + 0xe8) == '\0') {
      if (lVar10 == 0) goto LAB_1806da7fb;
    }
    else {
      *(undefined4 *)(lVar10 + 0xb4) = 1;
      *(undefined8 *)(lVar10 + 0xb8) = 0;
    }
    if ((*(char *)(lVar10 + 0xe8) != '\0') && (*(char *)(lVar10 + 0x100) == '\0')) {
      *(undefined1 *)(lVar10 + 0x9c) = 1;
    }
  }
LAB_1806da7fb:
  uVar15 = 0;
  while (pUVar2 = (__this->fields).btn, pUVar2 != (UnityEngine_UI_Button_array *)0x0) {
    if ((int)pUVar2->max_length <= (int)uVar15) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar5 = Method_BathePanel_<>c__DisplayClass16_0_<ClickFunc>b__0__;
        (pCallback->fields).super.super.method_ptr =
             *Method_BathePanel_<>c__DisplayClass16_0_<ClickFunc>b__0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar5;
        (pCallback->fields).super.super.m_target = pIVar7;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_1823660fc,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
      break;
    }
    lVar10 = FUN_18011e230(BathePanel_<>c__DisplayClass16_1_TypeInfo);
    if (lVar10 == 0) break;
    *(Il2CppObject **)(lVar10 + 0x18) = pIVar7;
    *(uint *)(lVar10 + 0x10) = uVar15;
    pUVar2 = (__this->fields).btn;
    if (pUVar2 == (UnityEngine_UI_Button_array *)0x0) break;
    if ((uint)pUVar2->max_length <= uVar15) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar3 = pUVar2->m_Items[(int)uVar15];
    if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) break;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdea0 = pcVar8;
    }
    (*DAT_1826cdea0)(pUVar3,0);
    pUVar2 = (__this->fields).btn;
    if (pUVar2 == (UnityEngine_UI_Button_array *)0x0) break;
    if ((uint)pUVar2->max_length <= uVar15) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar3 = pUVar2->m_Items[(int)uVar15];
    if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) break;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar12 = (*DAT_1826cdc30)(pUVar3);
    if ((lVar12 == 0) ||
       (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar12,Method_UnityEngine_Component_GetComponent<ButtonTriggerPos>__),
       lVar12 == 0)) break;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdea0 = pcVar8;
    }
    (*DAT_1826cdea0)(lVar12,0);
    pUVar2 = (__this->fields).btn;
    if (pUVar2 == (UnityEngine_UI_Button_array *)0x0) break;
    if ((uint)pUVar2->max_length <= uVar15) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar3 = pUVar2->m_Items[(int)uVar15];
    if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) break;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    uVar9 = (*DAT_1826cdc30)(pUVar3);
    lVar12 = DG_Tweening_ShortcutExtensions__DOScaleX(uVar9,0,uVar4);
    if ((lVar12 == 0) || (*(char *)(lVar12 + 0xe8) == '\0')) {
      if (lVar12 == 0) break;
    }
    else {
      *(undefined4 *)(lVar12 + 0xb4) = 1;
      *(undefined8 *)(lVar12 + 0xb8) = 0;
    }
    uVar9 = *(undefined8 *)(lVar12 + 0x80);
    lVar13 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar6 = Method_BathePanel_<>c__DisplayClass16_1_<ClickFunc>b__1__;
    *(undefined8 *)(lVar13 + 0x10) = *Method_BathePanel_<>c__DisplayClass16_1_<ClickFunc>b__1__;
    *(undefined8 **)(lVar13 + 0x28) = puVar6;
    *(longlong *)(lVar13 + 0x20) = lVar10;
    plVar14 = (longlong *)System_Delegate__Combine(uVar9,lVar13,0);
    plVar11 = (longlong *)0x0;
    if (plVar14 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar14 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar11 = plVar14;
      }
      if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar12 + 0x80) = plVar11;
    uVar15 = uVar15 + 1;
  }
LAB_1806daab5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BathePanel$$<ShowPanel>b__14_2 @ 1806dab90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel__<ShowPanel>b__14_2(BathePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4172 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd78 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4172 = '\x01';
  }
  lVar1 = DG_Tweening_DOTweenModuleUI__DOFade((__this->fields).mask,0,DAT_182365db4,0);
  if (lVar1 != 0) {
    if (*(char *)(lVar1 + 0xe8) == '\0') {
      if (lVar1 == 0) {
        return;
      }
    }
    else {
      *(undefined4 *)(lVar1 + 0xb4) = 1;
      *(undefined8 *)(lVar1 + 0xb8) = 0;
    }
    if ((*(char *)(lVar1 + 0xe8) != '\0') && (*(char *)(lVar1 + 0x100) == '\0')) {
      *(undefined1 *)(lVar1 + 0x9c) = 1;
    }
  }
  return;
}


// ==== BathePanel$$<ShowPanel>b__14_0 @ 1806dac60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel__<ShowPanel>b__14_0(BathePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int32_t local_res18 [4];
  
  if (DAT_1826c41ef == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd70 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ef = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0))
  {
    FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0 &&
        (pUVar3 = (pFVar2->fields).currentScene, pUVar3 != (UnityEngine_GameObject_o *)0x0)))) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
      lVar5 = (*DAT_1826cbf40)(pUVar3);
      local_res18[0] = (__this->fields).showindex;
      uVar6 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar6 = System_String__Concat(STR_bath_shower_26d9b88,uVar6,0);
      if (lVar5 != 0) {
        lVar5 = UnityEngine_Transform__Find(lVar5,uVar6,0);
        if (lVar5 != 0) {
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
                    /* WARNING: Could not recover jumptable at 0x0001806dae11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar5,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BathePanel.<>c__DisplayClass14_0$$<ShowPanel>b__1 @ 1806dae60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel_<>c__DisplayClass14_0__<ShowPanel>b__1
               (BathePanel___c__DisplayClass14_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BathePanel_o *__this_01;
  
  if (DAT_1826c417b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51c6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c417b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_showerC_26d9048,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BathePanel_o *)0x0) {
      BathePanel__ClickFunc(__this_01,(__this->fields).index,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BathePanel.<>c__DisplayClass16_0$$<ClickFunc>b__0 @ 1806daf20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel_<>c__DisplayClass16_0__<ClickFunc>b__0
               (BathePanel___c__DisplayClass16_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  FrameWork_MessageManager_o *pFVar3;
  FrameWork_SceneManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  BathePanel_o *pBVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerMoveController_o *__this_00;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  code *pcVar11;
  undefined8 uVar12;
  TransitionPanel_o *pTVar13;
  longlong *plVar14;
  LanguageTools_o *__this_01;
  System_String_o *pSVar15;
  longlong lVar16;
  int32_t local_res18 [2];
  
  if (DAT_1826c4184 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4184 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__ExitPanel(pFVar2,0x48,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar3 = (pFVar1->fields).m_MessageManager;
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0x1e;
      pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar8->m_Items[0] = pIVar9;
        if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(pFVar3,0xbbd,pSVar8,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar1->fields).m_SceneManager, pFVar4 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar5 = (pFVar4->fields).currentScene, pUVar5 != (UnityEngine_GameObject_o *)0x0))
          {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar11 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cbf40 = pcVar11;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar5);
            pBVar6 = (__this->fields).__4__this;
            if (pBVar6 != (BathePanel_o *)0x0) {
              local_res18[0] = (pBVar6->fields).showindex;
              uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
              uVar12 = System_String__Concat(STR_bath_shower_26d9b88,uVar12);
              if ((lVar10 != 0) &&
                 (lVar10 = UnityEngine_Transform__Find(lVar10,uVar12), lVar10 != 0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar11 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cda70 = pcVar11;
                }
                lVar10 = (*DAT_1826cda70)(lVar10);
                if (lVar10 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar11 == (code *)0x0) {
                      uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826ccce0 = pcVar11;
                  }
                  (*DAT_1826ccce0)(lVar10,0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar7 = (pFVar1->fields).m_PlayerManager,
                     pFVar7 != (FrameWork_PlayerManager_o *)0x0)) {
                    FrameWork_PlayerManager__SetDisAble(pFVar7,true,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar4 = (pFVar1->fields).m_SceneManager,
                       pFVar4 != (FrameWork_SceneManager_o *)0x0)) {
                      FrameWork_SceneManager__CheckStallTrigger(pFVar4,(MethodInfo *)0x0);
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar7 = (pFVar1->fields).m_PlayerManager,
                          pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                         (__this_00 = (pFVar7->fields).PlayerMove,
                         __this_00 != (PlayerMoveController_o *)0x0)) {
                        PlayerMoveController__SetPlayState
                                  (__this_00,(pFVar7->fields)._curState,(MethodInfo *)0x0);
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar2 = (pFVar1->fields).m_UIManager,
                           pFVar2 != (FrameWork_UIManager_o *)0x0)) {
                          pTVar13 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                              (pFVar2,8,
                                               Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                          plVar14 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar8 != (System_Object_array *)0x0) {
                            if ((STR______2704708 != (Il2CppObject *)0x0) &&
                               (lVar10 = FUN_18011e180(STR______2704708,
                                                       (((pSVar8->obj).klass)->_1).element_class),
                               lVar10 == 0)) {
                              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar12,0);
                            }
                            if ((int)pSVar8->max_length == 0) {
                              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar12,0);
                            }
                            pSVar8->m_Items[0] = STR______2704708;
                            if (__this_01 != (LanguageTools_o *)0x0) {
                              pSVar15 = LanguageTools__GetLanguage
                                                  (__this_01,pSVar8,(MethodInfo *)0x0);
                              lVar10 = System_String__Concat(pSVar15,STR___100_26d9280,0);
                              if (plVar14 != (longlong *)0x0) {
                                if ((lVar10 != 0) &&
                                   (lVar16 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar14 + 0x40)),
                                   lVar16 == 0)) {
                                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar12,0);
                                }
                                if ((int)plVar14[3] == 0) {
                                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar12,0);
                                }
                                plVar14[4] = lVar10;
                                local_res18[0] = 1;
                                lVar10 = FUN_18011de60(int_TypeInfo,local_res18);
                                if ((lVar10 != 0) &&
                                   (lVar16 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar14 + 0x40)),
                                   lVar16 == 0)) {
                                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar12,0);
                                }
                                if (*(uint *)(plVar14 + 3) < 2) {
                                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar12,0);
                                }
                                plVar14[5] = lVar10;
                                if (pTVar13 != (TransitionPanel_o *)0x0) {
                                  (*(pTVar13->klass->vtable)._10_ShowPanel.methodPtr)
                                            (pTVar13,plVar14,
                                             (pTVar13->klass->vtable)._10_ShowPanel.method);
                                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                     (pFVar7 = (pFVar1->fields).m_PlayerManager,
                                     pFVar7 != (FrameWork_PlayerManager_o *)0x0)) {
                                    FrameWork_PlayerManager__ModifyPlayerAttribute
                                              (pFVar7,0xc,100,(MethodInfo *)0x0);
                                    pBVar6 = (__this->fields).__4__this;
                                    if (pBVar6 != (BathePanel_o *)0x0) {
                                      if ((__this->fields).index != (pBVar6->fields).sicknum) {
                                        return;
                                      }
                                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                        pFVar3 = (pFVar1->fields).m_MessageManager;
                                        pSVar8 = (System_Object_array *)
                                                 FUN_18010dcc0(object___TypeInfo,1);
                                        local_res18[0] = 0;
                                        pIVar9 = (Il2CppObject *)
                                                 FUN_18011de60(DebuffEnum_TypeInfo,local_res18);
                                        if (pSVar8 != (System_Object_array *)0x0) {
                                          if ((pIVar9 != (Il2CppObject *)0x0) &&
                                             (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->
                                                                            _1).element_class),
                                             lVar10 == 0)) {
                                            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar12,0);
                                          }
                                          if ((int)pSVar8->max_length == 0) {
                                            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar12,0);
                                          }
                                          pSVar8->m_Items[0] = pIVar9;
                                          if (pFVar3 != (FrameWork_MessageManager_o *)0x0) {
                                            FrameWork_MessageManager__DelayDispatchMessage
                                                      (pFVar3,0xbbb,pSVar8,(MethodInfo *)0x0);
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
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BathePanel.<>c__DisplayClass16_1$$<ClickFunc>b__1 @ 1806db5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BathePanel_<>c__DisplayClass16_1__<ClickFunc>b__1
               (BathePanel___c__DisplayClass16_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  BathePanel___c__DisplayClass16_0_o *pBVar2;
  BathePanel_o *pBVar3;
  UnityEngine_UI_Button_array *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Sprite_o *pUVar12;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41a4 = '\x01';
  }
  pBVar2 = (__this->fields).CS___8__locals1;
  if ((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
     (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) goto LAB_1806dbc96;
  uVar1 = (__this->fields).btnindex;
  pUVar4 = (pBVar3->fields).btn;
  if (uVar1 == (pBVar3->fields).sicknum) {
    if (pUVar4 == (UnityEngine_UI_Button_array *)0x0) goto LAB_1806dbc96;
    if ((uint)pUVar4->max_length <= uVar1) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (pUVar4->m_Items[(int)uVar1] == (UnityEngine_UI_Button_o *)0x0) goto LAB_1806dbc96;
    lVar6 = UnityEngine_UI_Selectable__get_image(pUVar4->m_Items[(int)uVar1],0);
    pBVar2 = (__this->fields).CS___8__locals1;
    if (((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
        (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) || (lVar6 == 0))
    goto LAB_1806dbc96;
    pUVar12 = (pBVar3->fields).sicksprite;
  }
  else {
    if (pUVar4 == (UnityEngine_UI_Button_array *)0x0) goto LAB_1806dbc96;
    if ((uint)pUVar4->max_length <= uVar1) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if (pUVar4->m_Items[(int)uVar1] == (UnityEngine_UI_Button_o *)0x0) goto LAB_1806dbc96;
    lVar6 = UnityEngine_UI_Selectable__get_image(pUVar4->m_Items[(int)uVar1],0);
    pBVar2 = (__this->fields).CS___8__locals1;
    if (((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
        (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) || (lVar6 == 0))
    goto LAB_1806dbc96;
    pUVar12 = (pBVar3->fields).gouxuansprite;
  }
  UnityEngine_UI_Image__set_sprite(lVar6,pUVar12,0);
  pBVar2 = (__this->fields).CS___8__locals1;
  if (pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) goto LAB_1806dbc96;
  uVar1 = (__this->fields).btnindex;
  pBVar3 = (pBVar2->fields).__4__this;
  if (uVar1 == (pBVar2->fields).index) {
    if (pBVar3 == (BathePanel_o *)0x0) goto LAB_1806dbc96;
    if (uVar1 == (pBVar3->fields).sicknum) {
      pUVar11 = (pBVar3->fields).badEfc;
      if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806dbc96;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar11);
      pBVar2 = (__this->fields).CS___8__locals1;
      if (((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
          (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) ||
         (pUVar4 = (pBVar3->fields).btn, pUVar4 == (UnityEngine_UI_Button_array *)0x0))
      goto LAB_1806dbc96;
      uVar1 = (__this->fields).btnindex;
      if ((uint)pUVar4->max_length <= uVar1) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((pUVar4->m_Items[(int)uVar1] == (UnityEngine_UI_Button_o *)0x0) ||
         (lVar9 = UnityEngine_UI_Selectable__get_image(pUVar4->m_Items[(int)uVar1],0), lVar9 == 0))
      goto LAB_1806dbc96;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      uVar8 = (*DAT_1826cdc30)(lVar9);
      if (lVar6 == 0) goto LAB_1806dbc96;
      UnityEngine_Transform__SetParent(lVar6,uVar8,0);
      pBVar2 = (__this->fields).CS___8__locals1;
      if (((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
          (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) ||
         (pUVar11 = (pBVar3->fields).badEfc, pUVar11 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806dbc96;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar11);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
      if (lVar6 == 0) goto LAB_1806dbc96;
      local_38 = *puVar10;
      local_30 = *(undefined4 *)(puVar10 + 1);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca9c0 = pcVar7;
      }
      (*DAT_1826ca9c0)(lVar6,&local_38);
      pBVar2 = (__this->fields).CS___8__locals1;
      if (((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
          (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) ||
         (pUVar11 = (pBVar3->fields).badEfc, pUVar11 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806dbc96;
      UnityEngine_GameObject__SetActive(pUVar11,0,0);
      pBVar2 = (__this->fields).CS___8__locals1;
      if ((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
         (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) goto LAB_1806dbc96;
      pUVar11 = (pBVar3->fields).badEfc;
    }
    else {
      pUVar11 = (pBVar3->fields).goodEfc1;
      if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806dbc96;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar11);
      pBVar2 = (__this->fields).CS___8__locals1;
      if (((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
          (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) ||
         (pUVar4 = (pBVar3->fields).btn, pUVar4 == (UnityEngine_UI_Button_array *)0x0))
      goto LAB_1806dbc96;
      uVar1 = (__this->fields).btnindex;
      if ((uint)pUVar4->max_length <= uVar1) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((pUVar4->m_Items[(int)uVar1] == (UnityEngine_UI_Button_o *)0x0) ||
         (lVar9 = UnityEngine_UI_Selectable__get_image(pUVar4->m_Items[(int)uVar1],0), lVar9 == 0))
      goto LAB_1806dbc96;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      uVar8 = (*DAT_1826cdc30)(lVar9);
      if (lVar6 == 0) goto LAB_1806dbc96;
      UnityEngine_Transform__SetParent(lVar6,uVar8,0);
      pBVar2 = (__this->fields).CS___8__locals1;
      if (((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
          (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) ||
         (pUVar11 = (pBVar3->fields).goodEfc1, pUVar11 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806dbc96;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar11);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
      if (lVar6 == 0) goto LAB_1806dbc96;
      local_38 = *puVar10;
      local_30 = *(undefined4 *)(puVar10 + 1);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca9c0 = pcVar7;
      }
      (*DAT_1826ca9c0)(lVar6,&local_38);
      pBVar2 = (__this->fields).CS___8__locals1;
      if (((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
          (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) ||
         (pUVar11 = (pBVar3->fields).goodEfc1, pUVar11 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1806dbc96;
      UnityEngine_GameObject__SetActive(pUVar11,0,0);
      pBVar2 = (__this->fields).CS___8__locals1;
      if ((pBVar2 == (BathePanel___c__DisplayClass16_0_o *)0x0) ||
         (pBVar3 = (pBVar2->fields).__4__this, pBVar3 == (BathePanel_o *)0x0)) goto LAB_1806dbc96;
      pUVar11 = (pBVar3->fields).goodEfc1;
    }
    if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar11,1,0);
      pBVar2 = (__this->fields).CS___8__locals1;
      if (((pBVar2 != (BathePanel___c__DisplayClass16_0_o *)0x0) &&
          (pBVar3 = (pBVar2->fields).__4__this, pBVar3 != (BathePanel_o *)0x0)) &&
         (pUVar4 = (pBVar3->fields).btn, pUVar4 != (UnityEngine_UI_Button_array *)0x0)) {
        uVar1 = (__this->fields).btnindex;
        if ((uint)pUVar4->max_length <= uVar1) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pUVar5 = pUVar4->m_Items[(int)uVar1];
        if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          uVar8 = (*DAT_1826cdc30)(pUVar5);
          lVar6 = DG_Tweening_ShortcutExtensions__DOScale(uVar8,DAT_182365ef0,DAT_182365db4,0);
          goto LAB_1806dbc2b;
        }
      }
    }
  }
  else if ((pBVar3 != (BathePanel_o *)0x0) &&
          (pUVar4 = (pBVar3->fields).btn, pUVar4 != (UnityEngine_UI_Button_array *)0x0)) {
    if ((uint)pUVar4->max_length <= uVar1) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pUVar5 = pUVar4->m_Items[(int)uVar1];
    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      uVar8 = (*DAT_1826cdc30)(pUVar5);
      lVar6 = DG_Tweening_ShortcutExtensions__DOScaleX(uVar8,DAT_182365edc,DAT_182365db4,0);
LAB_1806dbc2b:
      if (lVar6 != 0) {
        if (*(char *)(lVar6 + 0xe8) == '\0') {
          if (lVar6 == 0) {
            return;
          }
        }
        else {
          *(undefined4 *)(lVar6 + 0xb4) = 1;
          *(undefined8 *)(lVar6 + 0xb8) = 0;
        }
        if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
          *(undefined1 *)(lVar6 + 0x9c) = 1;
        }
      }
      return;
    }
  }
LAB_1806dbc96:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



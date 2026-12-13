// ==== RoleSetting.<<OnInit>b__25_1>d$$MoveNext @ 18001e190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting_<<OnInit>b__25_1>d__MoveNext
               (RoleSetting___OnInit_b__25_1_d_o *__this,MethodInfo *method)

{
  FUN_18092c0e0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RoleSetting$$OnInit @ 180928bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__OnInit(RoleSetting_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar5;
  undefined8 *puVar6;
  intptr_t *piVar7;
  longlong lVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f32 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f32 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).leftBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_OnClick;
    lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar6 = Method_RoleSetting_LeftClick__;
    *(undefined8 *)(lVar8 + 0x10) = *Method_RoleSetting_LeftClick__;
    *(undefined8 **)(lVar8 + 0x28) = puVar6;
    *(RoleSetting_o **)(lVar8 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
      pUVar1 = (__this->fields).rightBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar6 = Method_RoleSetting_RightClick__;
        *(undefined8 *)(lVar8 + 0x10) = *Method_RoleSetting_RightClick__;
        *(undefined8 **)(lVar8 + 0x28) = puVar6;
        *(RoleSetting_o **)(lVar8 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
          pUVar1 = (__this->fields).backBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar9 = RoleSetting_<>c_TypeInfo->static_fields->__9__25_0;
            if (pUVar9 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar3 = (Il2CppObject *)RoleSetting_<>c_TypeInfo->static_fields->__9;
              pUVar9 = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar7 = Method_RoleSetting_<>c_<OnInit>b__25_0__;
              (pUVar9->fields).super.super.method_ptr = *Method_RoleSetting_<>c_<OnInit>b__25_0__;
              (pUVar9->fields).super.super.method = (intptr_t)piVar7;
              (pUVar9->fields).super.super.m_target = pIVar3;
              RoleSetting_<>c_TypeInfo->static_fields->__9__25_0 = pUVar9;
            }
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar9,0);
              pUVar1 = (__this->fields).startBtn;
              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar2 = (pUVar1->fields).m_OnClick;
                lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar6 = Method_RoleSetting_<OnInit>b__25_1__;
                *(undefined8 *)(lVar8 + 0x10) = *Method_RoleSetting_<OnInit>b__25_1__;
                *(undefined8 **)(lVar8 + 0x28) = puVar6;
                *(RoleSetting_o **)(lVar8 + 0x20) = __this;
                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
                  pUVar4 = (__this->fields).isActIofTranslationToggle;
                  if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
                    pUVar5 = (pUVar4->fields).onValueChanged;
                    lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                    puVar6 = Method_RoleSetting_<OnInit>b__25_2__;
                    *(undefined8 *)(lVar8 + 0x10) = *Method_RoleSetting_<OnInit>b__25_2__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar6;
                    *(RoleSetting_o **)(lVar8 + 0x20) = __this;
                    if (pUVar5 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                      puVar6 = (undefined8 *)
                               **(undefined8 **)
                                 (*(longlong *)
                                   (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18)
                                 + 0xc0);
                      uVar10 = (*(code *)*puVar6)(lVar8,puVar6);
                      UnityEngine_Events_UnityEventBase__AddCall(pUVar5,uVar10,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting$$ShowPanel @ 180928e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__ShowPanel(RoleSetting_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar4;
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar5;
  UnityEngine_UI_Button_o *pUVar6;
  intptr_t *piVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  System_Predicate_RoleSettingConfig__o *pSVar11;
  System_Collections_Generic_List_Button__o *pSVar12;
  code *pcVar13;
  longlong lVar14;
  
  if (DAT_1826c4f39 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f39 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) {
    return;
  }
  if (objs->max_length == 0) {
    return;
  }
  if ((int)objs->max_length == 0) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pIVar1 = objs->m_Items[0];
  if (pIVar1 == (Il2CppObject *)0x0) goto LAB_18092954d;
  uVar9 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
  uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  iVar8 = System_Number__ParseInt32(uVar9,7,uVar10);
  (__this->fields)._storyId = iVar8;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
  goto LAB_18092954d;
  pSVar4 = (pFVar3->fields).roleSettingList;
  if (iVar8 == 4) {
    pSVar5 = (__this->fields).roles;
    if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar11 = RoleSetting_<>c_TypeInfo->static_fields->__9__27_0;
    if (pSVar11 == (System_Predicate_RoleSettingConfig__o *)0x0) {
      if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar1 = (Il2CppObject *)RoleSetting_<>c_TypeInfo->static_fields->__9;
      pSVar11 = (System_Predicate_RoleSettingConfig__o *)
                FUN_18011e230(System_Predicate<RoleSettingConfig>_TypeInfo);
      piVar7 = Method_RoleSetting_<>c_<ShowPanel>b__27_0__;
      (pSVar11->fields).super.super.method_ptr = *Method_RoleSetting_<>c_<ShowPanel>b__27_0__;
      (pSVar11->fields).super.super.method = (intptr_t)piVar7;
      (pSVar11->fields).super.super.m_target = pIVar1;
      RoleSetting_<>c_TypeInfo->static_fields->__9__27_0 = pSVar11;
    }
    if ((pSVar4 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) ||
       (uVar9 = System_Collections_Generic_List<ulong>__Find
                          (pSVar4,pSVar11,
                           Method_System_Collections_Generic_List<RoleSettingConfig>_Find__),
       pSVar5 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0)) goto LAB_18092954d;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar5,uVar9,Method_System_Collections_Generic_List<RoleSettingConfig>_Add__);
    pSVar5 = (__this->fields).roles;
    if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar11 = RoleSetting_<>c_TypeInfo->static_fields->__9__27_1;
    if (pSVar11 == (System_Predicate_RoleSettingConfig__o *)0x0) {
      if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar1 = (Il2CppObject *)RoleSetting_<>c_TypeInfo->static_fields->__9;
      pSVar11 = (System_Predicate_RoleSettingConfig__o *)
                FUN_18011e230(System_Predicate<RoleSettingConfig>_TypeInfo);
      piVar7 = Method_RoleSetting_<>c_<ShowPanel>b__27_1__;
      (pSVar11->fields).super.super.method_ptr = *Method_RoleSetting_<>c_<ShowPanel>b__27_1__;
      (pSVar11->fields).super.super.method = (intptr_t)piVar7;
      (pSVar11->fields).super.super.m_target = pIVar1;
      RoleSetting_<>c_TypeInfo->static_fields->__9__27_1 = pSVar11;
    }
    uVar9 = System_Collections_Generic_List<ulong>__Find
                      (pSVar4,pSVar11,
                       Method_System_Collections_Generic_List<RoleSettingConfig>_Find__);
    if (pSVar5 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) goto LAB_18092954d;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar5,uVar9,Method_System_Collections_Generic_List<RoleSettingConfig>_Add__);
    pSVar5 = (__this->fields).roles;
    if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar11 = RoleSetting_<>c_TypeInfo->static_fields->__9__27_2;
    if (pSVar11 == (System_Predicate_RoleSettingConfig__o *)0x0) {
      if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar1 = (Il2CppObject *)RoleSetting_<>c_TypeInfo->static_fields->__9;
      pSVar11 = (System_Predicate_RoleSettingConfig__o *)
                FUN_18011e230(System_Predicate<RoleSettingConfig>_TypeInfo);
      piVar7 = Method_RoleSetting_<>c_<ShowPanel>b__27_2__;
      (pSVar11->fields).super.super.method_ptr = *Method_RoleSetting_<>c_<ShowPanel>b__27_2__;
      (pSVar11->fields).super.super.method = (intptr_t)piVar7;
      (pSVar11->fields).super.super.m_target = pIVar1;
      RoleSetting_<>c_TypeInfo->static_fields->__9__27_2 = pSVar11;
    }
    uVar9 = System_Collections_Generic_List<ulong>__Find
                      (pSVar4,pSVar11,
                       Method_System_Collections_Generic_List<RoleSettingConfig>_Find__);
    if (pSVar5 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) goto LAB_18092954d;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar5,uVar9,Method_System_Collections_Generic_List<RoleSettingConfig>_Add__);
    pSVar12 = (__this->fields).tagetBtns4;
LAB_1809292b9:
    (__this->fields)._tagetBtns = pSVar12;
  }
  else if (iVar8 == 5) {
    pSVar5 = (__this->fields).roles;
    if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar11 = RoleSetting_<>c_TypeInfo->static_fields->__9__27_3;
    if (pSVar11 == (System_Predicate_RoleSettingConfig__o *)0x0) {
      if ((((RoleSetting_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RoleSetting_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar1 = (Il2CppObject *)RoleSetting_<>c_TypeInfo->static_fields->__9;
      pSVar11 = (System_Predicate_RoleSettingConfig__o *)
                FUN_18011e230(System_Predicate<RoleSettingConfig>_TypeInfo);
      piVar7 = Method_RoleSetting_<>c_<ShowPanel>b__27_3__;
      (pSVar11->fields).super.super.method_ptr = *Method_RoleSetting_<>c_<ShowPanel>b__27_3__;
      (pSVar11->fields).super.super.method = (intptr_t)piVar7;
      (pSVar11->fields).super.super.m_target = pIVar1;
      RoleSetting_<>c_TypeInfo->static_fields->__9__27_3 = pSVar11;
    }
    if ((pSVar4 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) ||
       (uVar9 = System_Collections_Generic_List<ulong>__Find
                          (pSVar4,pSVar11,
                           Method_System_Collections_Generic_List<RoleSettingConfig>_Find__),
       pSVar5 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0)) goto LAB_18092954d;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar5,uVar9,Method_System_Collections_Generic_List<RoleSettingConfig>_Add__);
    pSVar12 = (__this->fields).tagetBtns5;
    goto LAB_1809292b9;
  }
  pSVar12 = (__this->fields).tagetBtns4;
  if (pSVar12 != (System_Collections_Generic_List_Button__o *)0x0) {
    if ((pSVar12->fields)._size == 0) {
LAB_180929545:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar6 = ((pSVar12->fields)._items)->m_Items[0];
    if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar13;
      }
      lVar14 = (*DAT_1826cdc30)(pUVar6);
      if (lVar14 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar13 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cabe8 = pcVar13;
        }
        lVar14 = (*DAT_1826cabe8)(lVar14);
        if (lVar14 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar13 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar13;
          }
          lVar14 = (*DAT_1826cda70)(lVar14);
          if (lVar14 != 0) {
            UnityEngine_GameObject__SetActive(lVar14,(__this->fields)._storyId == 4,0);
            pSVar12 = (__this->fields).tagetBtns5;
            if (pSVar12 != (System_Collections_Generic_List_Button__o *)0x0) {
              if ((pSVar12->fields)._size == 0) goto LAB_180929545;
              pUVar6 = ((pSVar12->fields)._items)->m_Items[0];
              if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar13 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar13;
                }
                lVar14 = (*DAT_1826cdc30)(pUVar6);
                if (lVar14 != 0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar13 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cabe8 = pcVar13;
                  }
                  lVar14 = (*DAT_1826cabe8)(lVar14);
                  if (lVar14 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    lVar14 = (*DAT_1826cda70)(lVar14);
                    if (lVar14 != 0) {
                      UnityEngine_GameObject__SetActive(lVar14,(__this->fields)._storyId == 5,0);
                      pSVar4 = (__this->fields).roles;
                      if (pSVar4 != (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) {
                        if ((pSVar4->fields)._size < 2) {
                          if (((((__this->fields).leftBtn == (UnityEngine_UI_Button_o *)0x0) ||
                               (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                   (), lVar14 == 0)) ||
                              (UnityEngine_GameObject__SetActive(lVar14,0,0),
                              (__this->fields).rightBtn == (UnityEngine_UI_Button_o *)0x0)) ||
                             (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                 (), lVar14 == 0)) goto LAB_18092954d;
                          UnityEngine_GameObject__SetActive(lVar14,0,0);
                        }
                        (__this->fields)._curIndex = 0;
                        pSVar4 = (__this->fields).roles;
                        if (pSVar4 != (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) {
                          if ((pSVar4->fields)._size != 0) {
                            (__this->fields)._curRoleSetting = ((pSVar4->fields)._items)->m_Items[0]
                            ;
                            RoleSetting__InitInfo(__this,(MethodInfo *)0x0);
                            return;
                          }
                          goto LAB_180929545;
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
LAB_18092954d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting$$InitInfo @ 1809295f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__InitInfo(RoleSetting_o *__this,MethodInfo *method)

{
  RoleSettingConfig_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_RankLableConfig__o *pSVar4;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar5;
  ResTools_o *pRVar6;
  System_Collections_Generic_Dictionary_int__RankTargetConfig__o *pSVar7;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar8;
  intptr_t *piVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  Il2CppObject *pIVar13;
  longlong lVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  longlong lVar21;
  undefined8 uVar22;
  System_Action_Sprite__o *pSVar23;
  System_Collections_Generic_List_Button__o *pSVar24;
  longlong lVar25;
  code *pcVar26;
  undefined8 uVar27;
  UnityEngine_Transform_o *_transform;
  UnityEngine_UI_Text_o *pUVar28;
  longlong lVar29;
  uint uVar30;
  longlong local_res18;
  Il2CppObject *local_res20;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar30 = 0;
  if (DAT_1826c4eb2 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb1c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb2 = '\x01';
  }
  pIVar13 = (Il2CppObject *)FUN_18011e230(RoleSetting_<>c__DisplayClass28_0_TypeInfo);
  local_res20 = pIVar13;
  if (pIVar13 != (Il2CppObject *)0x0) {
    pIVar13[1].monitor = __this;
    pSVar17 = STR__270fd88;
    pRVar1 = (__this->fields)._curRoleSetting;
    if (pRVar1 != (RoleSettingConfig_o *)0x0) {
      *(int32_t *)&pIVar13[1].klass = (pRVar1->fields).startGlob;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
        pSVar4 = (pFVar3->fields).RankLableConfigList4;
        lVar14 = FUN_18011e230(System_Predicate<RankLableConfig>_TypeInfo);
        puVar10 = Method_RoleSetting_<>c__DisplayClass28_0_<InitInfo>b__0__;
        *(undefined8 *)(lVar14 + 0x10) = *Method_RoleSetting_<>c__DisplayClass28_0_<InitInfo>b__0__;
        *(undefined8 **)(lVar14 + 0x28) = puVar10;
        *(Il2CppObject **)(lVar14 + 0x20) = pIVar13;
        if (pSVar4 != (System_Collections_Generic_List_RankLableConfig__o *)0x0) {
          lVar14 = System_Collections_Generic_List<ulong>__Find(pSVar4,lVar14);
          if (lVar14 != 0) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar13 = *(Il2CppObject **)(lVar14 + 0x18);
            if (pSVar16 == (System_Object_array *)0x0) goto LAB_18092a4e6;
            if ((pIVar13 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(pIVar13,(((pSVar16->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if ((int)pSVar16->max_length == 0) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            pSVar16->m_Items[0] = pIVar13;
            if (pLVar15 == (LanguageTools_o *)0x0) goto LAB_18092a4e6;
            pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
          }
          pUVar28 = (__this->fields).roleName;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pRVar1 = (__this->fields)._curRoleSetting;
          if ((pRVar1 != (RoleSettingConfig_o *)0x0) &&
             (pSVar18 = (pRVar1->fields).name, pSVar16 != (System_Object_array *)0x0)) {
            if ((pSVar18 != (System_String_o *)0x0) &&
               (lVar14 = FUN_18011e180(pSVar18,(((pSVar16->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            if ((int)pSVar16->max_length == 0) {
              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar22,0);
            }
            pSVar16->m_Items[0] = (Il2CppObject *)pSVar18;
            if ((pLVar15 != (LanguageTools_o *)0x0) &&
               (pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
               pUVar28 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar28->klass->vtable)._75_set_text.methodPtr)(pUVar28,pSVar18);
              pUVar28 = (__this->fields).roleDesc;
              pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pRVar1 = (__this->fields)._curRoleSetting;
              if ((pRVar1 != (RoleSettingConfig_o *)0x0) &&
                 (pSVar18 = (pRVar1->fields).info, pSVar16 != (System_Object_array *)0x0)) {
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar14 = FUN_18011e180(pSVar18,(((pSVar16->obj).klass)->_1).element_class),
                   lVar14 == 0)) {
                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                if ((int)pSVar16->max_length == 0) {
                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar22,0);
                }
                pSVar16->m_Items[0] = (Il2CppObject *)pSVar18;
                if ((pLVar15 != (LanguageTools_o *)0x0) &&
                   (pSVar18 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                   pUVar28 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar28->klass->vtable)._75_set_text.methodPtr)(pUVar28,pSVar18);
                  pUVar28 = (__this->fields).roleLevel;
                  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                  if (pSVar16 != (System_Object_array *)0x0) {
                    if ((STR__color__D49525___________color___0__26f7238 != (Il2CppObject *)0x0) &&
                       (lVar14 = FUN_18011e180(STR__color__D49525___________color___0__26f7238,
                                               (((pSVar16->obj).klass)->_1).element_class),
                       lVar14 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((int)pSVar16->max_length == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar16->m_Items[0] = STR__color__D49525___________color___0__26f7238;
                    if ((pSVar17 != (System_String_o *)0x0) &&
                       (lVar14 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).element_class),
                       lVar14 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar16->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar16->m_Items[1] = (Il2CppObject *)pSVar17;
                    if ((pLVar15 != (LanguageTools_o *)0x0) &&
                       (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
                       pUVar28 != (UnityEngine_UI_Text_o *)0x0)) {
                      (*(pUVar28->klass->vtable)._75_set_text.methodPtr)(pUVar28,pSVar17);
                      pUVar28 = (__this->fields).roleSex;
                      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      if (pSVar16 != (System_Object_array *)0x0) {
                        if ((STR__color__D49525________color__0__26f6fc8 != (Il2CppObject *)0x0) &&
                           (lVar14 = FUN_18011e180(STR__color__D49525________color__0__26f6fc8,
                                                   (((pSVar16->obj).klass)->_1).element_class),
                           lVar14 == 0)) {
                          uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar22,0);
                        }
                        if ((int)pSVar16->max_length == 0) {
                          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar22,0);
                        }
                        pSVar16->m_Items[0] = STR__color__D49525________color__0__26f6fc8;
                        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pRVar1 = (__this->fields)._curRoleSetting;
                        if ((pRVar1 != (RoleSettingConfig_o *)0x0) &&
                           (pSVar17 = (pRVar1->fields).sex, pSVar20 != (System_Object_array *)0x0))
                        {
                          if ((pSVar17 != (System_String_o *)0x0) &&
                             (lVar14 = FUN_18011e180(pSVar17,(((pSVar20->obj).klass)->_1).
                                                             element_class), lVar14 == 0)) {
                            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar22,0);
                          }
                          if ((int)pSVar20->max_length == 0) {
                            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar22,0);
                          }
                          pSVar20->m_Items[0] = (Il2CppObject *)pSVar17;
                          if (pLVar19 != (LanguageTools_o *)0x0) {
                            pSVar17 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
                            if ((pSVar17 != (System_String_o *)0x0) &&
                               (lVar14 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).
                                                               element_class), lVar14 == 0)) {
                              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar22,0);
                            }
                            if ((uint)pSVar16->max_length < 2) {
                              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar22,0);
                            }
                            pSVar16->m_Items[1] = (Il2CppObject *)pSVar17;
                            if ((pLVar15 != (LanguageTools_o *)0x0) &&
                               (pSVar17 = LanguageTools__GetLanguage
                                                    (pLVar15,pSVar16,(MethodInfo *)0x0),
                               pUVar28 != (UnityEngine_UI_Text_o *)0x0)) {
                              (*(pUVar28->klass->vtable)._75_set_text.methodPtr)(pUVar28,pSVar17);
                              pUVar28 = (__this->fields).roleMoney;
                              pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                              if (pSVar16 != (System_Object_array *)0x0) {
                                if ((STR__color__D49525_________color___0___26f7060 !=
                                     (Il2CppObject *)0x0) &&
                                   (lVar14 = FUN_18011e180(
                                                  STR__color__D49525_________color___0___26f7060,
                                                  (((pSVar16->obj).klass)->_1).element_class),
                                   lVar14 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar16->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar16->m_Items[0] = STR__color__D49525_________color___0___26f7060
                                ;
                                pRVar1 = (__this->fields)._curRoleSetting;
                                if (pRVar1 != (RoleSettingConfig_o *)0x0) {
                                  local_res18 = CONCAT44(local_res18._4_4_,
                                                         (pRVar1->fields).startMoney);
                                  pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res18)
                                  ;
                                  if ((pIVar13 != (Il2CppObject *)0x0) &&
                                     (lVar14 = FUN_18011e180(pIVar13,(((pSVar16->obj).klass)->_1).
                                                                     element_class), lVar14 == 0)) {
                                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar22,0);
                                  }
                                  if ((uint)pSVar16->max_length < 2) {
                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar22,0);
                                  }
                                  pSVar16->m_Items[1] = pIVar13;
                                  if ((pLVar15 != (LanguageTools_o *)0x0) &&
                                     (pSVar17 = LanguageTools__GetLanguage
                                                          (pLVar15,pSVar16,(MethodInfo *)0x0),
                                     pUVar28 != (UnityEngine_UI_Text_o *)0x0)) {
                                    (*(pUVar28->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar28,pSVar17);
                                    pUVar28 = (__this->fields).roleWorkLimit;
                                    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar16 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,2);
                                    if (pSVar16 != (System_Object_array *)0x0) {
                                      if ((STR__color__D49525_________color___0__26f7008 !=
                                           (Il2CppObject *)0x0) &&
                                         (lVar14 = FUN_18011e180(
                                                  STR__color__D49525_________color___0__26f7008,
                                                  (((pSVar16->obj).klass)->_1).element_class),
                                         lVar14 == 0)) {
                                        uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar22,0);
                                      }
                                      if ((int)pSVar16->max_length == 0) {
                                        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar22,0);
                                      }
                                      pSVar16->m_Items[0] =
                                           STR__color__D49525_________color___0__26f7008;
                                      pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar20 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      pRVar1 = (__this->fields)._curRoleSetting;
                                      if ((pRVar1 != (RoleSettingConfig_o *)0x0) &&
                                         (pSVar17 = (pRVar1->fields).workLable,
                                         pSVar20 != (System_Object_array *)0x0)) {
                                        if ((pSVar17 != (System_String_o *)0x0) &&
                                           (lVar14 = FUN_18011e180(pSVar17,(((pSVar20->obj).klass)->
                                                                           _1).element_class),
                                           lVar14 == 0)) {
                                          uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar22,0);
                                        }
                                        if ((int)pSVar20->max_length == 0) {
                                          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar22,0);
                                        }
                                        pSVar20->m_Items[0] = (Il2CppObject *)pSVar17;
                                        if (pLVar19 != (LanguageTools_o *)0x0) {
                                          pSVar17 = LanguageTools__GetLanguage
                                                              (pLVar19,pSVar20,(MethodInfo *)0x0);
                                          if ((pSVar17 != (System_String_o *)0x0) &&
                                             (lVar14 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)
                                                                             ->_1).element_class),
                                             lVar14 == 0)) {
                                            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar22,0);
                                          }
                                          if ((uint)pSVar16->max_length < 2) {
                                            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar22,0);
                                          }
                                          pSVar16->m_Items[1] = (Il2CppObject *)pSVar17;
                                          if ((pLVar15 != (LanguageTools_o *)0x0) &&
                                             (pSVar17 = LanguageTools__GetLanguage
                                                                  (pLVar15,pSVar16,(MethodInfo *)0x0
                                                                  ),
                                             pUVar28 != (UnityEngine_UI_Text_o *)0x0)) {
                                            (*(pUVar28->klass->vtable)._75_set_text.methodPtr)
                                                      (pUVar28,pSVar17,
                                                       (pUVar28->klass->vtable)._75_set_text.method)
                                            ;
                                            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                                               (pFVar3 = (pFVar2->fields).m_DataManager,
                                               pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                              pSVar5 = (pFVar3->fields).specialRoleLableList;
                                              lVar14 = FUN_18011e230(
                                                  System_Predicate<BasicLableConfig>_TypeInfo);
                                              puVar10 = 
                                              Method_RoleSetting_<>c__DisplayClass28_0_<InitInfo>b__1__
                                              ;
                                              *(undefined8 *)(lVar14 + 0x10) =
                                                   *
                                                  Method_RoleSetting_<>c__DisplayClass28_0_<InitInfo>b__1__
                                              ;
                                              *(undefined8 **)(lVar14 + 0x28) = puVar10;
                                              *(Il2CppObject **)(lVar14 + 0x20) = local_res20;
                                              if (pSVar5 != (
                                                  System_Collections_Generic_List_BasicLableConfig__o
                                                  *)0x0) {
                                                lVar14 = 
                                                  System_Collections_Generic_List<ulong>__Find
                                                            (pSVar5,lVar14);
                                                pUVar28 = (__this->fields).roleSpecel;
                                                pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0)
                                                ;
                                                pSVar16 = (System_Object_array *)
                                                          FUN_18010dcc0(object___TypeInfo,2);
                                                if (pSVar16 != (System_Object_array *)0x0) {
                                                  if ((STR__color__D49525_______color___0__26f6a08
                                                       != (Il2CppObject *)0x0) &&
                                                     (lVar21 = FUN_18011e180(
                                                  STR__color__D49525_______color___0__26f6a08,
                                                  (((pSVar16->obj).klass)->_1).element_class),
                                                  lVar21 == 0)) {
                                                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  pSVar16->m_Items[0] =
                                                       STR__color__D49525_______color___0__26f6a08;
                                                  pLVar19 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar20 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if ((lVar14 != 0) &&
                                                     (pIVar13 = *(Il2CppObject **)(lVar14 + 0x28),
                                                     pSVar20 != (System_Object_array *)0x0)) {
                                                    if ((pIVar13 != (Il2CppObject *)0x0) &&
                                                       (lVar14 = FUN_18011e180(pIVar13,(((pSVar20->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar14 == 0)) {
                                                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  if ((int)pSVar20->max_length == 0) {
                                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  pSVar20->m_Items[0] = pIVar13;
                                                  if (pLVar19 != (LanguageTools_o *)0x0) {
                                                    pSVar17 = LanguageTools__GetLanguage
                                                                        (pLVar19,pSVar20,
                                                                         (MethodInfo *)0x0);
                                                    if ((pSVar17 != (System_String_o *)0x0) &&
                                                       (lVar14 = FUN_18011e180(pSVar17,(((pSVar16->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar14 == 0)) {
                                                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  if ((uint)pSVar16->max_length < 2) {
                                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  pSVar16->m_Items[1] = (Il2CppObject *)pSVar17;
                                                  if ((pLVar15 != (LanguageTools_o *)0x0) &&
                                                     (pSVar17 = LanguageTools__GetLanguage
                                                                          (pLVar15,pSVar16,
                                                                           (MethodInfo *)0x0),
                                                     pUVar28 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar28->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar28,pSVar17,
                                                                 (pUVar28->klass->vtable).
                                                                 _75_set_text.method);
                                                    pFVar2 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                                                      pRVar6 = (pFVar2->fields).m_ResTools;
                                                      pRVar1 = (__this->fields)._curRoleSetting;
                                                      if (pRVar1 != (RoleSettingConfig_o *)0x0) {
                                                        local_res18 = CONCAT44(local_res18._4_4_,
                                                                               (pRVar1->fields).ID);
                                                        uVar22 = FUN_18011de60(int_TypeInfo,
                                                                               &local_res18);
                                                        pSVar17 = (System_String_o *)
                                                                  System_String__Concat
                                                                            (STR_Role__26f7050,
                                                                             uVar22,0);
                                                        pSVar23 = (System_Action_Sprite__o *)
                                                                  FUN_18011e230(
                                                  System_Action<Sprite>_TypeInfo);
                                                  pIVar13 = local_res20;
                                                  piVar9 = 
                                                  Method_RoleSetting_<>c__DisplayClass28_0_<InitInfo>b__2__
                                                  ;
                                                  (pSVar23->fields).super.super.method_ptr =
                                                       *
                                                  Method_RoleSetting_<>c__DisplayClass28_0_<InitInfo>b__2__
                                                  ;
                                                  (pSVar23->fields).super.super.method =
                                                       (intptr_t)piVar9;
                                                  (pSVar23->fields).super.super.m_target =
                                                       local_res20;
                                                  if (pRVar6 != (ResTools_o *)0x0) {
                                                    ResTools__LoadSprite
                                                              (pRVar6,pSVar17,pSVar23,
                                                               (MethodInfo *)0x0);
                                                    pRVar1 = (__this->fields)._curRoleSetting;
                                                    if (pRVar1 != (RoleSettingConfig_o *)0x0) {
                                                      pSVar17 = (pRVar1->fields).target;
                                                      lVar14 = FUN_18010dcc0(char___TypeInfo,1);
                                                      if (lVar14 != 0) {
                                                        if (*(int *)(lVar14 + 0x18) == 0) {
                                                          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                          FUN_18015bcd0(uVar22,0);
                                                        }
                                                        *(undefined2 *)(lVar14 + 0x20) = 0x23;
                                                        if ((pSVar17 != (System_String_o *)0x0) &&
                                                           (lVar14 = System_String__SplitInternal
                                                                               (pSVar17,lVar14,
                                                                                0x7fffffff,0,0),
                                                           lVar14 != 0)) {
                                                          if (7 < *(int *)(lVar14 + 0x18) - 1U) {
                                                            return;
                                                          }
                                                          pSVar24 = (__this->fields)._tagetBtns;
                                                          if (pSVar24 !=
                                                              (
                                                  System_Collections_Generic_List_Button__o *)0x0) {
                                                    local_res18 = 0x20;
                                                    do {
                                                      lVar21 = local_res18;
                                                      if ((pSVar24->fields)._size <= (int)uVar30) {
                                                        RoleSetting__RefTarget
                                                                  (__this,-1,-1,(MethodInfo *)0x0);
                                                        return;
                                                      }
                                                      lVar25 = FUN_18011e230(
                                                  RoleSetting_<>c__DisplayClass28_1_TypeInfo);
                                                  if (lVar25 == 0) break;
                                                  *(Il2CppObject **)(lVar25 + 0x18) = pIVar13;
                                                  pSVar24 = (__this->fields)._tagetBtns;
                                                  if (pSVar24 ==
                                                      (System_Collections_Generic_List_Button__o *)
                                                      0x0) break;
                                                  if ((uint)(pSVar24->fields)._size <= uVar30) {
                    /* WARNING: Subroutine does not return */
                                                                                                        
                                                  System_ThrowHelper__ThrowArgumentOutOfRangeException
                                                            (0);
                                                  }
                                                  lVar21 = *(longlong *)
                                                            ((longlong)
                                                             ((pSVar24->fields)._items)->m_Items +
                                                            lVar21 + -0x20);
                                                  *(longlong *)(lVar25 + 0x10) = lVar21;
                                                  if (lVar21 == 0) break;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar26 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar26 == (code *)0x0) {
                                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                  }
                                                  DAT_1826cda70 = pcVar26;
                                                  }
                                                  lVar21 = (*DAT_1826cda70)(lVar21);
                                                  if (lVar21 == 0) break;
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar26 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar26 == (code *)0x0) {
                                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar26;
                                                  }
                                                  (*DAT_1826ccce0)(lVar21);
                                                  if ((int)uVar30 <= *(int *)(lVar14 + 0x18) + -1) {
                                                    lVar21 = FUN_18011e230(
                                                  RoleSetting_<>c__DisplayClass28_2_TypeInfo);
                                                  if (lVar21 == 0) break;
                                                  *(longlong *)(lVar21 + 0x18) = lVar25;
                                                  if ((*(longlong *)(lVar25 + 0x10) == 0) ||
                                                     (lVar25 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (*(longlong *)(lVar25 + 0x10),0),
                                                  lVar25 == 0)) break;
                                                  UnityEngine_GameObject__SetActive(lVar25,1,0);
                                                  pFVar2 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                                                     (pFVar3 = (pFVar2->fields).m_DataManager,
                                                     pFVar3 == (FrameWork_DataManager_o *)0x0))
                                                  break;
                                                  pSVar7 = (pFVar3->fields).RankTargetConfigDic;
                                                  if (*(uint *)(lVar14 + 0x18) <= uVar30) {
                                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  lVar25 = (longlong)(int)uVar30 * 8;
                                                  uVar22 = *(undefined8 *)(lVar25 + 0x20 + lVar14);
                                                  uVar27 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  System_Number__ParseInt32(uVar22,7,uVar27);
                                                  if (pSVar7 == (
                                                  System_Collections_Generic_Dictionary_int__RankTargetConfig__o
                                                  *)0x0) break;
                                                  uVar11 = (*(code *)**(undefined8 **)
                                                                       (*(longlong *)
                                                                         (*(longlong *)
                                                                           (
                                                  Method_System_Collections_Generic_Dictionary<int,_RankTargetConfig>_TryGetValue__
                                                  + 0x18) + 0xc0) + 0x88))(pSVar7);
                                                  if ((int)uVar11 < 0) {
                                                    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                                       ((Log_TypeInfo->_2).cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    Log__Error(STR_id_not_found_26f7118,
                                                               (MethodInfo *)0x0);
                                                  }
                                                  else {
                                                    pSVar8 = (pSVar7->fields).entries;
                                                    if (pSVar8 == (
                                                  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array
                                                  *)0x0) break;
                                                  if ((uint)pSVar8->max_length <= uVar11) {
                                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  pIVar13 = pSVar8->m_Items[(int)uVar11].fields.
                                                            value;
                                                  if (((*(longlong *)(lVar21 + 0x18) == 0) ||
                                                      (lVar29 = *(longlong *)
                                                                 (*(longlong *)(lVar21 + 0x18) +
                                                                 0x10), lVar29 == 0)) ||
                                                     (lVar29 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (lVar29,0), lVar29 == 0)) break;
                                                  _transform = (UnityEngine_Transform_o *)
                                                               UnityEngine_Transform__Find(lVar29);
                                                  pUVar28 = Extension__Text(_transform,
                                                                            (MethodInfo *)0x0);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar15 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar16 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if ((pIVar13 == (Il2CppObject *)0x0) ||
                                                     (pIVar13 = pIVar13[1].monitor,
                                                     pSVar16 == (System_Object_array *)0x0)) break;
                                                  if ((pIVar13 != (Il2CppObject *)0x0) &&
                                                     (lVar29 = FUN_18011e180(pIVar13,(((pSVar16->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar29 == 0)) {
                                                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  pSVar16->m_Items[0] = pIVar13;
                                                  if ((pLVar15 == (LanguageTools_o *)0x0) ||
                                                     (pSVar17 = LanguageTools__GetLanguage
                                                                          (pLVar15,pSVar16,
                                                                           (MethodInfo *)0x0),
                                                     pUVar28 == (UnityEngine_UI_Text_o *)0x0))
                                                  break;
                                                  (*(pUVar28->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar28,pSVar17,
                                                             (pUVar28->klass->vtable)._75_set_text.
                                                             method);
                                                  }
                                                  pFVar2 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar2 == (FrameWork_GameManager_o *)0x0)
                                                  break;
                                                  pRVar6 = (pFVar2->fields).m_ResTools;
                                                  if (*(uint *)(lVar14 + 0x18) <= uVar30) {
                                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  pSVar17 = (System_String_o *)
                                                            System_String__Concat
                                                                      (STR_Gole__26f7278,
                                                                       *(undefined8 *)
                                                                        (lVar25 + 0x20 + lVar14),0);
                                                  pIVar13 = *(Il2CppObject **)(lVar21 + 0x18);
                                                  pSVar23 = (System_Action_Sprite__o *)
                                                            FUN_18011e230(
                                                  System_Action<Sprite>_TypeInfo);
                                                  piVar9 = 
                                                  Method_RoleSetting_<>c__DisplayClass28_1_<InitInfo>b__3__
                                                  ;
                                                  (pSVar23->fields).super.super.method_ptr =
                                                       *
                                                  Method_RoleSetting_<>c__DisplayClass28_1_<InitInfo>b__3__
                                                  ;
                                                  (pSVar23->fields).super.super.method =
                                                       (intptr_t)piVar9;
                                                  (pSVar23->fields).super.super.m_target = pIVar13;
                                                  if (pRVar6 == (ResTools_o *)0x0) break;
                                                  ResTools__LoadSprite
                                                            (pRVar6,pSVar17,pSVar23,
                                                             (MethodInfo *)0x0);
                                                  *(uint *)(lVar21 + 0x10) = uVar30;
                                                  if (*(uint *)(lVar14 + 0x18) <= uVar30) {
                                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar22,0);
                                                  }
                                                  uVar22 = *(undefined8 *)(lVar25 + 0x20 + lVar14);
                                                  uVar27 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar12 = System_Number__ParseInt32
                                                                     (uVar22,7,uVar27);
                                                  *(undefined4 *)(lVar21 + 0x14) = uVar12;
                                                  if (((*(longlong *)(lVar21 + 0x18) == 0) ||
                                                      (lVar25 = *(longlong *)
                                                                 (*(longlong *)(lVar21 + 0x18) +
                                                                 0x10), lVar25 == 0)) ||
                                                     (lVar25 = *(longlong *)(lVar25 + 0xf8),
                                                     lVar25 == 0)) break;
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (lVar25,0);
                                                  if ((*(longlong *)(lVar21 + 0x18) == 0) ||
                                                     (lVar25 = *(longlong *)
                                                                (*(longlong *)(lVar21 + 0x18) + 0x10
                                                                ), lVar25 == 0)) break;
                                                  lVar25 = *(longlong *)(lVar25 + 0xf8);
                                                  lVar29 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar10 = 
                                                  Method_RoleSetting_<>c__DisplayClass28_2_<InitInfo>b__4__
                                                  ;
                                                  *(undefined8 *)(lVar29 + 0x10) =
                                                       *
                                                  Method_RoleSetting_<>c__DisplayClass28_2_<InitInfo>b__4__
                                                  ;
                                                  *(undefined8 **)(lVar29 + 0x28) = puVar10;
                                                  *(longlong *)(lVar29 + 0x20) = lVar21;
                                                  if (lVar25 == 0) break;
                                                  UnityEngine_Events_UnityEvent__AddListener(lVar25)
                                                  ;
                                                  pIVar13 = local_res20;
                                                  }
                                                  uVar30 = uVar30 + 1;
                                                  local_res18 = local_res18 + 8;
                                                  pSVar24 = (__this->fields)._tagetBtns;
                                                  } while (pSVar24 !=
                                                           (
                                                  System_Collections_Generic_List_Button__o *)0x0);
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
        }
      }
    }
  }
LAB_18092a4e6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting$$RefTarget @ 18092a790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__RefTarget(RoleSetting_o *__this,int32_t index,int32_t id,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__RankTargetConfig__o *pSVar4;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar5;
  Il2CppObject *pIVar6;
  UnityEngine_UI_Text_o *pUVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  char cVar12;
  uint uVar13;
  code *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  longlong lVar20;
  System_Collections_Generic_List_Button__o *pSVar21;
  longlong lVar22;
  undefined8 uVar23;
  longlong lVar24;
  uint uVar25;
  longlong local_res8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar25 = 0;
  if (DAT_1826c4f1e == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f1e = '\x01';
  }
  local_res8 = 0;
  if ((__this->fields)._curSelectTargetIndex == index) {
    return;
  }
  (__this->fields)._curSelectTargetIndex = index;
  (__this->fields)._curSelectTargetId = id;
  if (index == -1) {
    pUVar7 = (__this->fields).targetText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar18 == (System_Object_array *)0x0) goto LAB_18092b1b8;
    if ((STR_________26f70e0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_________26f70e0,(((pSVar18->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar18->m_Items[0] = STR_________26f70e0;
    if ((pLVar17 == (LanguageTools_o *)0x0) ||
       (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18092b1b8;
    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
              (pUVar7,pSVar19,(pUVar7->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).startBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092b1b8;
    UnityEngine_UI_Selectable__set_interactable(pUVar1,0,0);
    pUVar1 = (__this->fields).startBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092b1b8;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(pUVar1);
    if (lVar15 == 0) goto LAB_18092b1b8;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
    if (DAT_1826c4cea == '\0') {
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if ((lVar15 == 0) ||
       (plVar16 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
       plVar16 == (longlong *)0x0)) goto LAB_18092b1b8;
    local_48 = CONCAT44(_UNK_182367294,_DAT_182367290);
    uStack_40 = CONCAT44(_UNK_18236729c,_UNK_182367298);
    (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_48,*(undefined8 *)(*plVar16 + 0x2a8));
    pUVar1 = (__this->fields).startBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092b1b8;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(pUVar1);
    if ((lVar15 == 0) ||
       (lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar15,Method_UnityEngine_GameObject_GetComponent<ButtonTrigger>__),
       lVar15 == 0)) goto LAB_18092b1b8;
    UnityEngine_Behaviour__set_enabled(lVar15,0,0);
    pUVar1 = (__this->fields).startBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092b1b8;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(pUVar1);
    if ((lVar15 == 0) ||
       (lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar15,
                            Method_UnityEngine_GameObject_GetComponent<ButtonSwapSpriteTrigger>__),
       lVar15 == 0)) goto LAB_18092b1b8;
    UnityEngine_Behaviour__set_enabled(lVar15,0,0);
  }
  else {
    pUVar1 = (__this->fields).startBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092b1b8;
    UnityEngine_UI_Selectable__set_interactable(pUVar1,1,0);
    pUVar1 = (__this->fields).startBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092b1b8;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(pUVar1);
    if (lVar15 == 0) goto LAB_18092b1b8;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
    if (DAT_1826c4cea == '\0') {
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if ((lVar15 == 0) ||
       (plVar16 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<Text>__),
       plVar16 == (longlong *)0x0)) goto LAB_18092b1b8;
    local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_48,*(undefined8 *)(*plVar16 + 0x2a8));
    pUVar1 = (__this->fields).startBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092b1b8;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(pUVar1);
    if ((lVar15 == 0) ||
       (lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar15,Method_UnityEngine_GameObject_GetComponent<ButtonTrigger>__),
       lVar15 == 0)) goto LAB_18092b1b8;
    UnityEngine_Behaviour__set_enabled(lVar15,1,0);
    pUVar1 = (__this->fields).startBtn;
    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092b1b8;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cda70 = pcVar14;
    }
    lVar15 = (*DAT_1826cda70)(pUVar1);
    if ((lVar15 == 0) ||
       (lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                           (lVar15,
                            Method_UnityEngine_GameObject_GetComponent<ButtonSwapSpriteTrigger>__),
       lVar15 == 0)) goto LAB_18092b1b8;
    UnityEngine_Behaviour__set_enabled(lVar15,1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0 ||
        (pSVar4 = (pFVar3->fields).RankTargetConfigDic,
        pSVar4 == (System_Collections_Generic_Dictionary_int__RankTargetConfig__o *)0x0))))
    goto LAB_18092b1b8;
    uVar13 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<int,_RankTargetConfig>_TryGetValue__
                             + 0x18) + 0xc0) + 0x88))(pSVar4,(__this->fields)._curSelectTargetId);
    if (-1 < (int)uVar13) {
      pSVar5 = (pSVar4->fields).entries;
      if (pSVar5 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
      goto LAB_18092b1b8;
      if ((uint)pSVar5->max_length <= uVar13) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pIVar6 = pSVar5->m_Items[(int)uVar13].fields.value;
      pUVar7 = (__this->fields).targetText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((pIVar6 == (Il2CppObject *)0x0) ||
         (pIVar6 = pIVar6[1].monitor, pSVar18 == (System_Object_array *)0x0)) goto LAB_18092b1b8;
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (lVar15 = FUN_18011e180(pIVar6,(((pSVar18->obj).klass)->_1).element_class), lVar15 == 0)) {
        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar23,0);
      }
      pSVar18->m_Items[0] = pIVar6;
      if ((pLVar17 == (LanguageTools_o *)0x0) ||
         (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18092b1b8;
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                (pUVar7,pSVar19,(pUVar7->klass->vtable)._75_set_text.method);
    }
  }
  uVar13 = 0;
  pSVar21 = (__this->fields)._tagetBtns;
  if (pSVar21 != (System_Collections_Generic_List_Button__o *)0x0) {
    lVar24 = 0x20;
    lVar15 = 0x20;
    while( true ) {
      if ((pSVar21->fields)._size <= (int)uVar13) goto LAB_18092af33;
      if (pSVar21 == (System_Collections_Generic_List_Button__o *)0x0) break;
      if ((uint)(pSVar21->fields)._size <= uVar13) goto LAB_18092b1b0;
      lVar20 = *(longlong *)((longlong)((pSVar21->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar20 == 0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar14 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826cdc30 = pcVar14;
      }
      lVar20 = (*DAT_1826cdc30)(lVar20);
      if ((lVar20 == 0) ||
         (lVar20 = UnityEngine_Transform__Find(lVar20,STR_Select_26f6ae8,0), lVar20 == 0)) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar20 = (*DAT_1826cda70)(lVar20);
      if (lVar20 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar14 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826ccce0 = pcVar14;
      }
      (*DAT_1826ccce0)(lVar20,uVar13 == index);
      uVar13 = uVar13 + 1;
      lVar15 = lVar15 + 8;
      pSVar21 = (__this->fields)._tagetBtns;
      if (pSVar21 == (System_Collections_Generic_List_Button__o *)0x0) break;
    }
  }
LAB_18092b1b8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18092af33:
  if (pSVar21 != (System_Collections_Generic_List_Button__o *)0x0) {
    if ((pSVar21->fields)._size <= (int)uVar25) {
      return;
    }
    lVar15 = FUN_18011e230(RoleSetting_<>c__DisplayClass29_0_TypeInfo);
    if (lVar15 == 0) goto LAB_18092b1b8;
    *(RoleSetting_o **)(lVar15 + 0x20) = __this;
    uVar10 = _UNK_18236732c;
    uVar9 = _UNK_182367328;
    uVar8 = _UNK_182367324;
    *(undefined4 *)(lVar15 + 0x10) = _DAT_182367320;
    *(undefined4 *)(lVar15 + 0x14) = uVar8;
    *(undefined4 *)(lVar15 + 0x18) = uVar9;
    *(undefined4 *)(lVar15 + 0x1c) = uVar10;
    pSVar21 = (__this->fields)._tagetBtns;
    if (pSVar21 == (System_Collections_Generic_List_Button__o *)0x0) goto LAB_18092b1b8;
    if ((uint)(pSVar21->fields)._size <= uVar25) {
LAB_18092b1b0:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar20 = *(longlong *)((longlong)((pSVar21->fields)._items)->m_Items + lVar24 + -0x20);
    if (lVar20 == 0) goto LAB_18092b1b8;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar22 = (*DAT_1826cdc30)(lVar20);
    if ((lVar22 == 0) ||
       (plVar16 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar22,Method_UnityEngine_Component_GetComponent<Image>__),
       plVar16 == (longlong *)0x0)) goto LAB_18092b1b8;
    local_48 = *(undefined8 *)(lVar15 + 0x10);
    uStack_40 = *(undefined8 *)(lVar15 + 0x18);
    (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_48,*(undefined8 *)(*plVar16 + 0x2a8));
    if (uVar25 == (__this->fields)._curSelectTargetIndex) {
      lVar22 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar20,0);
      if ((lVar22 == 0) ||
         (plVar16 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar22,Method_UnityEngine_Component_GetComponent<Image>__),
         plVar16 == (longlong *)0x0)) goto LAB_18092b1b8;
      local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_48,*(undefined8 *)(*plVar16 + 0x2a8));
    }
    lVar22 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar20,0);
    if (lVar22 == 0) goto LAB_18092b1b8;
    cVar12 = UnityEngine_GameObject__TryGetComponent<object>
                       (lVar22,&local_res8,
                        Method_UnityEngine_GameObject_TryGetComponent<ExitButtonCtrl>__);
    if (cVar12 == '\0') {
      lVar22 = FUN_18011e230(RoleSetting_<>c__DisplayClass29_1_TypeInfo);
      if (lVar22 == 0) goto LAB_18092b1b8;
      *(longlong *)(lVar22 + 0x20) = lVar15;
      *(uint *)(lVar22 + 0x10) = uVar25;
      lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar20,0);
      if (lVar15 == 0) goto LAB_18092b1b8;
      lVar15 = UnityEngine_GameObject__AddComponent<object>
                         (lVar15,Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
      *(longlong *)(lVar22 + 0x18) = lVar15;
      lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar11 = Method_RoleSetting_<>c__DisplayClass29_1_<RefTarget>b__0__;
      *(undefined8 *)(lVar20 + 0x10) = *Method_RoleSetting_<>c__DisplayClass29_1_<RefTarget>b__0__;
      *(undefined8 **)(lVar20 + 0x28) = puVar11;
      *(longlong *)(lVar20 + 0x20) = lVar22;
      if (lVar15 == 0) goto LAB_18092b1b8;
      *(longlong *)(lVar15 + 0x20) = lVar20;
      lVar15 = *(longlong *)(lVar22 + 0x18);
      lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar11 = Method_RoleSetting_<>c__DisplayClass29_1_<RefTarget>b__1__;
      *(undefined8 *)(lVar20 + 0x10) = *Method_RoleSetting_<>c__DisplayClass29_1_<RefTarget>b__1__;
      *(undefined8 **)(lVar20 + 0x28) = puVar11;
      *(longlong *)(lVar20 + 0x20) = lVar22;
      if (lVar15 == 0) goto LAB_18092b1b8;
      *(longlong *)(lVar15 + 0x28) = lVar20;
      uVar25 = uVar25 + 1;
      lVar24 = lVar24 + 8;
      pSVar21 = (__this->fields)._tagetBtns;
    }
    else if (uVar25 == (__this->fields)._curSelectTargetIndex) {
      if (local_res8 == 0) goto LAB_18092b1b8;
      *(undefined1 *)(local_res8 + 0x18) = 1;
      uVar25 = uVar25 + 1;
      lVar24 = lVar24 + 8;
      pSVar21 = (__this->fields)._tagetBtns;
    }
    else {
      if (local_res8 == 0) goto LAB_18092b1b8;
      *(undefined1 *)(local_res8 + 0x18) = 0;
      uVar25 = uVar25 + 1;
      lVar24 = lVar24 + 8;
      pSVar21 = (__this->fields)._tagetBtns;
    }
    goto LAB_18092af33;
  }
  goto LAB_18092b1b8;
}


// ==== RoleSetting$$HidePanel @ 18092b300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__HidePanel(RoleSetting_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4f06 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb10 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f06 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xd8,(MethodInfo *)0x0);
  return;
}


// ==== RoleSetting$$LeftClick @ 18092b3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__LeftClick(RoleSetting_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar3;
  int iVar4;
  uint uVar5;
  
  if (DAT_1826c4f62 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f62 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    iVar1 = (__this->fields)._curIndex;
    iVar4 = iVar1 + -1;
    if (iVar4 < 0) {
      iVar4 = iVar1 + 2;
    }
    uVar5 = iVar4 % 3;
    (__this->fields)._curIndex = uVar5;
    pSVar3 = (__this->fields).roles;
    if (pSVar3 != (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      (__this->fields)._curRoleSetting = ((pSVar3->fields)._items)->m_Items[(int)uVar5];
      RoleSetting__InitInfo(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting$$RightClick @ 18092b4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__RightClick(RoleSetting_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar2;
  uint uVar3;
  
  if (DAT_1826c4f6c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f6c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    uVar3 = ((__this->fields)._curIndex + 1) % 3;
    (__this->fields)._curIndex = uVar3;
    pSVar2 = (__this->fields).roles;
    if (pSVar2 != (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      (__this->fields)._curRoleSetting = ((pSVar2->fields)._items)->m_Items[(int)uVar3];
      RoleSetting__InitInfo(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting$$.ctor @ 18092b5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting___ctor(RoleSetting_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f6d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f6d = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_RoleSettingConfig__o *)
           FUN_18011e230(System_Collections_Generic_List<RoleSettingConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<RoleSettingConfig>__ctor__);
  (__this->fields).roles = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RoleSetting$$<OnInit>b__25_1 @ 18092b660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__<OnInit>b__25_1(RoleSetting_o *__this,MethodInfo *method)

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
  RoleSetting_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eae == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb4c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eae = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18092b71b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18092b71b:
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
  FUN_181c9f220(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RoleSetting_<<OnInit>b__25_1>d>__
               );
  return;
}


// ==== RoleSetting$$<OnInit>b__25_2 @ 18092b780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting__<OnInit>b__25_2(RoleSetting_o *__this,bool b,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_SaveManager_o *pFVar4;
  FrameWork_GameOtherData_o *pFVar5;
  FrameWork_ActOneInfo_o *pFVar6;
  RoleSettingConfig_o *pRVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  UnityEngine_UI_Text_o *pUVar16;
  MethodInfo *pMVar17;
  UnityEngine_UI_Text_c *pUVar18;
  float local_res8 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4f3a == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3fb54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f3a = '\x01';
  }
  pUVar1 = (__this->fields).isActIofTranslationToggle;
  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar9 = (*DAT_1826cdc30)(pUVar1);
    if ((lVar9 == 0) || (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788,0), lVar9 == 0))
    goto LAB_18092bf63;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(lVar9);
    if (lVar9 == 0) goto LAB_18092bf63;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar9,b);
    if ((b) || ((__this->fields)._curSelectTargetIndex != -1)) {
      pUVar2 = (__this->fields).startBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092bf63;
      UnityEngine_UI_Selectable__set_interactable(pUVar2,1,0);
      pUVar2 = (__this->fields).startBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092bf63;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(pUVar2);
      if (lVar9 == 0) goto LAB_18092bf63;
      lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788,0);
      if (DAT_1826c4cea == '\0') {
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if ((lVar9 == 0) ||
         (plVar10 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Text>__),
         plVar10 == (longlong *)0x0)) goto LAB_18092bf63;
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_28);
      pUVar2 = (__this->fields).startBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092bf63;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pUVar2);
      if ((lVar9 == 0) ||
         (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_GameObject_GetComponent<ButtonTrigger>__),
         lVar9 == 0)) goto LAB_18092bf63;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdea0 = pcVar8;
      }
      (*DAT_1826cdea0)(lVar9,1);
      pUVar2 = (__this->fields).startBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092bf63;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pUVar2);
      if ((lVar9 == 0) ||
         (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar9,
                             Method_UnityEngine_GameObject_GetComponent<ButtonSwapSpriteTrigger>__),
         lVar9 == 0)) goto LAB_18092bf63;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdea0 = pcVar8;
      }
      (*DAT_1826cdea0)(lVar9,1);
      if (b) {
        pUVar16 = (__this->fields).roleMoney;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar12 == (System_Object_array *)0x0) goto LAB_18092bf63;
        if ((STR__color__D49525_________color___0___26f7060 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR__color__D49525_________color___0___26f7060,
                                  (((pSVar12->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar12->m_Items[0] = STR__color__D49525_________color___0___26f7060;
        pRVar7 = (__this->fields)._curRoleSetting;
        if (pRVar7 == (RoleSettingConfig_o *)0x0) goto LAB_18092bf63;
        local_res8[0] = (float)(pRVar7->fields).startMoney;
        pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar13 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar9 == 0))
        {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((uint)pSVar12->max_length < 2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar12->m_Items[1] = pIVar13;
        if ((pLVar11 == (LanguageTools_o *)0x0) ||
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           pUVar16 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18092bf63;
        pUVar18 = pUVar16->klass;
        pMVar17 = (pUVar18->vtable)._75_set_text.method;
        goto LAB_18092be3d;
      }
    }
    else {
      pUVar2 = (__this->fields).startBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092bf63;
      UnityEngine_UI_Selectable__set_interactable(pUVar2,0,0);
      pUVar2 = (__this->fields).startBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092bf63;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(pUVar2);
      if (lVar9 == 0) goto LAB_18092bf63;
      lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788,0);
      if (DAT_1826c4cea == '\0') {
        local_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if ((lVar9 == 0) ||
         (plVar10 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_Component_GetComponent<Text>__),
         plVar10 == (longlong *)0x0)) goto LAB_18092bf63;
      local_28 = CONCAT44(_UNK_182367294,_DAT_182367290);
      uStack_20 = CONCAT44(_UNK_18236729c,_UNK_182367298);
      (**(code **)(*plVar10 + 0x2a0))(plVar10,&local_28);
      pUVar2 = (__this->fields).startBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092bf63;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pUVar2);
      if ((lVar9 == 0) ||
         (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_GameObject_GetComponent<ButtonTrigger>__),
         lVar9 == 0)) goto LAB_18092bf63;
      UnityEngine_Behaviour__set_enabled(lVar9,0);
      pUVar2 = (__this->fields).startBtn;
      if (pUVar2 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18092bf63;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pUVar2);
      if ((lVar9 == 0) ||
         (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar9,
                             Method_UnityEngine_GameObject_GetComponent<ButtonSwapSpriteTrigger>__),
         lVar9 == 0)) goto LAB_18092bf63;
      UnityEngine_Behaviour__set_enabled(lVar9,0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_SaveManager, pFVar4 != (FrameWork_SaveManager_o *)0x0)) &&
       (pFVar5 = (pFVar4->fields).gameotherdata, pFVar5 != (FrameWork_GameOtherData_o *)0x0)) {
      pFVar6 = (pFVar5->fields).actOne;
      if (pFVar6 == (FrameWork_ActOneInfo_o *)0x0) {
        return;
      }
      pUVar16 = (__this->fields).roleMoney;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar12 != (System_Object_array *)0x0) {
        if ((STR__color__D49525_________color___0___26f7060 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR__color__D49525_________color___0___26f7060,
                                  (((pSVar12->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar12->m_Items[0] = STR__color__D49525_________color___0___26f7060;
        local_res8[0] = (pFVar6->fields).Money;
        pIVar13 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
        if ((pIVar13 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar9 == 0))
        {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((uint)pSVar12->max_length < 2) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar12->m_Items[1] = pIVar13;
        if ((pLVar11 != (LanguageTools_o *)0x0) &&
           (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
           pUVar16 != (UnityEngine_UI_Text_o *)0x0)) {
          pUVar18 = pUVar16->klass;
          pMVar17 = (pUVar18->vtable)._75_set_text.method;
LAB_18092be3d:
          (*(pUVar18->vtable)._75_set_text.methodPtr)(pUVar16,pSVar14,pMVar17);
          return;
        }
      }
    }
  }
LAB_18092bf63:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting.<>c$$.cctor @ 18092c5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting_<>c___cctor(MethodInfo *method)

{
  RoleSetting___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f0b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f0b = '\x01';
  }
  pRVar1 = (RoleSetting___c_o *)FUN_18011e230(RoleSetting_<>c_TypeInfo);
  RoleSetting_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RoleSetting.<>c$$<OnInit>b__25_0 @ 18092c650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting_<>c__<OnInit>b__25_0(RoleSetting___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4ee3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50da8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ee3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0xd,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting.<>c$$<ShowPanel>b__27_0 @ 18092c740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RoleSetting_<>c__<ShowPanel>b__27_0
               (RoleSetting___c_o *__this,RoleSettingConfig_o *e,MethodInfo *method)

{
  if (e == (RoleSettingConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).ID == 0xbbf;
}


// ==== RoleSetting.<>c$$<ShowPanel>b__27_1 @ 18092c760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RoleSetting_<>c__<ShowPanel>b__27_1
               (RoleSetting___c_o *__this,RoleSettingConfig_o *e,MethodInfo *method)

{
  if (e == (RoleSettingConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).ID == 0xbbe;
}


// ==== RoleSetting.<>c$$<ShowPanel>b__27_2 @ 18092c780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RoleSetting_<>c__<ShowPanel>b__27_2
               (RoleSetting___c_o *__this,RoleSettingConfig_o *e,MethodInfo *method)

{
  if (e == (RoleSettingConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).ID == 0xbc0;
}


// ==== RoleSetting.<>c$$<ShowPanel>b__27_3 @ 18092c7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RoleSetting_<>c__<ShowPanel>b__27_3
               (RoleSetting___c_o *__this,RoleSettingConfig_o *e,MethodInfo *method)

{
  if (e == (RoleSettingConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).ID == 0xbc1;
}


// ==== RoleSetting.<>c__DisplayClass28_0$$<InitInfo>b__0 @ 18092c7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RoleSetting_<>c__DisplayClass28_0__<InitInfo>b__0
               (RoleSetting___c__DisplayClass28_0_o *__this,RankLableConfig_o *e,MethodInfo *method)

{
  if (e == (RankLableConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).RLid / 100 == (__this->fields).curlayer;
}


// ==== RoleSetting.<>c__DisplayClass28_0$$<InitInfo>b__1 @ 18092c7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RoleSetting_<>c__DisplayClass28_0__<InitInfo>b__1
               (RoleSetting___c__DisplayClass28_0_o *__this,BasicLableConfig_o *e,MethodInfo *method
               )

{
  RoleSetting_o *pRVar1;
  RoleSettingConfig_o *pRVar2;
  
  if (((e == (BasicLableConfig_o *)0x0) ||
      (pRVar1 = (__this->fields).__4__this, pRVar1 == (RoleSetting_o *)0x0)) ||
     (pRVar2 = (pRVar1->fields)._curRoleSetting, pRVar2 == (RoleSettingConfig_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).LableId == (pRVar2->fields).ID;
}


// ==== RoleSetting.<>c__DisplayClass28_0$$<InitInfo>b__2 @ 18092c830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting_<>c__DisplayClass28_0__<InitInfo>b__2
               (RoleSetting___c__DisplayClass28_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  RoleSetting_o *pRVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f65 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5218c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f65 = '\x01';
  }
  pRVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pRVar1,0,0);
  if (cVar3 == '\0') {
    pRVar1 = (__this->fields).__4__this;
    if ((pRVar1 == (RoleSetting_o *)0x0) ||
       (pUVar2 = (pRVar1->fields).headImg, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== RoleSetting.<>c__DisplayClass28_1$$<InitInfo>b__3 @ 18092c910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting_<>c__DisplayClass28_1__<InitInfo>b__3
               (RoleSetting___c__DisplayClass28_1_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  RoleSetting___c__DisplayClass28_0_o *pRVar1;
  RoleSetting_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f5d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f5d = '\x01';
  }
  pRVar1 = (__this->fields).CS___8__locals1;
  if (pRVar1 != (RoleSetting___c__DisplayClass28_0_o *)0x0) {
    pRVar2 = (pRVar1->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pRVar2,0,0);
    if (cVar4 != '\0') {
      return;
    }
    pUVar3 = (__this->fields).btn;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar3);
      if (DAT_1826c4d27 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4d27 = '\x01';
      }
      if ((lVar6 != 0) &&
         (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar6,Method_UnityEngine_GameObject_GetComponent<Image>__), lVar6 != 0)
         ) {
        UnityEngine_UI_Image__set_sprite(lVar6,s,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting.<>c__DisplayClass28_2$$<InitInfo>b__4 @ 18092cac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting_<>c__DisplayClass28_2__<InitInfo>b__4
               (RoleSetting___c__DisplayClass28_2_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RoleSetting___c__DisplayClass28_1_o *pRVar2;
  RoleSetting___c__DisplayClass28_0_o *pRVar3;
  RoleSetting_o *__this_01;
  
  if (DAT_1826c4f63 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x521ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f63 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pRVar2 = (__this->fields).CS___8__locals2;
    if ((pRVar2 != (RoleSetting___c__DisplayClass28_1_o *)0x0) &&
       ((pRVar3 = (pRVar2->fields).CS___8__locals1,
        pRVar3 != (RoleSetting___c__DisplayClass28_0_o *)0x0 &&
        (__this_01 = (pRVar3->fields).__4__this, __this_01 != (RoleSetting_o *)0x0)))) {
      RoleSetting__RefTarget(__this_01,(__this->fields).index,(__this->fields).id,(MethodInfo *)0x0)
      ;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting.<>c__DisplayClass29_1$$<RefTarget>b__0 @ 18092cb90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting_<>c__DisplayClass29_1__<RefTarget>b__0
               (RoleSetting___c__DisplayClass29_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  RoleSetting___c__DisplayClass29_0_o *pRVar2;
  RoleSetting_o *pRVar3;
  System_Collections_Generic_List_Button__o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4f04 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52254 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f04 = '\x01';
  }
  pRVar2 = (__this->fields).CS___8__locals1;
  if ((pRVar2 != (RoleSetting___c__DisplayClass29_0_o *)0x0) &&
     (pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RoleSetting_o *)0x0)) {
    pSVar4 = (pRVar3->fields)._tagetBtns;
    uVar1 = (__this->fields).iTemp;
    if (pSVar4 != (System_Collections_Generic_List_Button__o *)0x0) {
      if ((uint)(pSVar4->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar7 = (*DAT_1826cdc30)(pUVar5);
        if (lVar7 != 0) {
          plVar8 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar7,Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar8 != (longlong *)0x0) {
            local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
            uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
            (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_28,*(undefined8 *)(*plVar8 + 0x2a8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RoleSetting.<>c__DisplayClass29_1$$<RefTarget>b__1 @ 18092ccd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoleSetting_<>c__DisplayClass29_1__<RefTarget>b__1
               (RoleSetting___c__DisplayClass29_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  ExitButtonCtrl_o *pEVar2;
  RoleSetting___c__DisplayClass29_0_o *pRVar3;
  RoleSetting_o *pRVar4;
  System_Collections_Generic_List_Button__o *pSVar5;
  UnityEngine_UI_Button_o *pUVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4ef4 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5225c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ef4 = '\x01';
  }
  pEVar2 = (__this->fields).com;
  if (pEVar2 != (ExitButtonCtrl_o *)0x0) {
    if ((pEVar2->fields).isClick != false) {
      return;
    }
    pRVar3 = (__this->fields).CS___8__locals1;
    if ((pRVar3 != (RoleSetting___c__DisplayClass29_0_o *)0x0) &&
       (pRVar4 = (pRVar3->fields).__4__this, pRVar4 != (RoleSetting_o *)0x0)) {
      pSVar5 = (pRVar4->fields)._tagetBtns;
      uVar1 = (__this->fields).iTemp;
      if (pSVar5 != (System_Collections_Generic_List_Button__o *)0x0) {
        if ((uint)(pSVar5->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar6 = ((pSVar5->fields)._items)->m_Items[(int)uVar1];
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(pUVar6);
          if (lVar8 != 0) {
            plVar9 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
            pRVar3 = (__this->fields).CS___8__locals1;
            if ((pRVar3 != (RoleSetting___c__DisplayClass29_0_o *)0x0) &&
               (plVar9 != (longlong *)0x0)) {
              local_28._0_4_ = (pRVar3->fields).color1.fields.r;
              local_28._4_4_ = (pRVar3->fields).color1.fields.g;
              uStack_20._0_4_ = (pRVar3->fields).color1.fields.b;
              uStack_20._4_4_ = (pRVar3->fields).color1.fields.a;
              (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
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



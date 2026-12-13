// ==== LvYouGuiLaiPanel$$OnWillShowPanel @ 180906540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvYouGuiLaiPanel__OnWillShowPanel(LvYouGuiLaiPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d9d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30eb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ebc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d9d = '\x01';
  }
  pUVar1 = (__this->fields).fenshouTips;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001809065cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,string_TypeInfo->static_fields->Empty,
             (pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== LvYouGuiLaiPanel$$OnInit @ 1809065e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvYouGuiLaiPanel__OnInit(LvYouGuiLaiPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d72 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30eb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30eb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d72 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).btn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).btn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((LvYouGuiLaiPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LvYouGuiLaiPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = LvYouGuiLaiPanel_<>c_TypeInfo->static_fields->__9__4_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((LvYouGuiLaiPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LvYouGuiLaiPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)LvYouGuiLaiPanel_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_LvYouGuiLaiPanel_<>c_<OnInit>b__4_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_LvYouGuiLaiPanel_<>c_<OnInit>b__4_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        LvYouGuiLaiPanel_<>c_TypeInfo->static_fields->__9__4_0 = pUVar5;
      }
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LvYouGuiLaiPanel$$LvXingIdToItemId @ 180906740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LvYouGuiLaiPanel__LvXingIdToItemId(LvYouGuiLaiPanel_o *__this,int32_t id,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar4;
  TravelAgencyConfig_array *pTVar5;
  longlong lVar6;
  TravelAgencyConfig_o *pTVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dcc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30eac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dcc = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_DataManager;
    lVar8 = 0x20;
    uVar9 = 0;
    if (pFVar3 != (FrameWork_DataManager_o *)0x0) {
      while (pSVar4 = (pFVar3->fields).travelAgencyCfgs,
            pSVar4 != (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) {
        uVar1 = (pSVar4->fields)._size;
        if ((int)uVar1 <= (int)uVar9) {
          return -1;
        }
        if (pFVar3 == (FrameWork_DataManager_o *)0x0) break;
        if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pTVar5 = (pSVar4->fields)._items;
        lVar6 = *(longlong *)((longlong)pTVar5->m_Items + lVar8 + -0x20);
        if (lVar6 == 0) break;
        if (id == *(int *)(lVar6 + 0x10)) {
          pTVar7 = pTVar5->m_Items[(int)uVar9];
          if (pTVar7 != (TravelAgencyConfig_o *)0x0) {
            return (pTVar7->fields).gift;
          }
          break;
        }
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 8;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LvYouGuiLaiPanel$$ShowPanel @ 180906850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvYouGuiLaiPanel__ShowPanel
               (LvYouGuiLaiPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_List_TravelAgencyConfig__o *pSVar8;
  TravelAgencyConfig_array *pTVar9;
  longlong lVar10;
  TravelAgencyConfig_o *pTVar11;
  UnityEngine_Transform_o *pUVar12;
  ResTools_o *__this_00;
  UnityEngine_UI_Text_o *pUVar13;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar14;
  uint uVar15;
  Il2CppObject *pIVar16;
  code *pcVar17;
  Il2CppClass *pIVar18;
  undefined8 uVar19;
  System_String_o *pSVar20;
  System_Action_Sprite__o *action;
  npcBriefConfig_o *pnVar21;
  LanguageTools_o *pLVar22;
  System_Object_array *pSVar23;
  System_String_o *pSVar24;
  longlong lVar25;
  longlong lVar26;
  int iVar27;
  int local_res10 [2];
  longlong local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c4d81 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ec4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d81 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
    (pPVar6->fields).isToCompleteWork = false;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0 &&
        (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
      iVar1 = (pPVar6->fields).LvXingPlaceID;
      if (DAT_1826c4dcc == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ea8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30eac + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4dcc = '\x01';
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        pFVar7 = (pFVar3->fields).m_DataManager;
        lVar26 = 0x20;
        lVar25 = 0x20;
        uVar15 = 0;
        if (pFVar7 != (FrameWork_DataManager_o *)0x0) {
LAB_180906a06:
          pSVar8 = (pFVar7->fields).travelAgencyCfgs;
          if (pSVar8 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0)
          goto LAB_180907264;
          uVar2 = (pSVar8->fields)._size;
          if ((int)uVar15 < (int)uVar2) {
            if (pFVar7 == (FrameWork_DataManager_o *)0x0) goto LAB_180907264;
            if (uVar2 <= uVar15) goto LAB_1809072a8;
            pTVar9 = (pSVar8->fields)._items;
            lVar10 = *(longlong *)((longlong)pTVar9->m_Items + lVar25 + -0x20);
            if (lVar10 == 0) goto LAB_180907264;
            if (iVar1 != *(int *)(lVar10 + 0x10)) {
              uVar15 = uVar15 + 1;
              lVar25 = lVar25 + 8;
              goto LAB_180906a06;
            }
            pTVar11 = pTVar9->m_Items[(int)uVar15];
            if (pTVar11 == (TravelAgencyConfig_o *)0x0) goto LAB_180907264;
            iVar27 = (pTVar11->fields).gift;
            if (iVar27 != -1) {
              pIVar16 = (Il2CppObject *)
                        FUN_18011e230(LvYouGuiLaiPanel_<>c__DisplayClass6_0_TypeInfo);
              if (pIVar16 != (Il2CppObject *)0x0) {
                pIVar16[1].monitor = __this;
                pUVar12 = (__this->fields).parentTrans;
                if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar17 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cac48 = pcVar17;
                  }
                  lVar25 = (*DAT_1826cac48)(pUVar12,0);
                  if (lVar25 != 0) {
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                      if (pcVar17 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cac48 = pcVar17;
                    }
                    lVar25 = (*DAT_1826cac48)(lVar25,0);
                    if (lVar25 != 0) {
                      pIVar18 = (Il2CppClass *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar25,Method_UnityEngine_Component_GetComponent<Image>__
                                          );
                      pIVar16[1].klass = pIVar18;
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                        __this_00 = (pFVar3->fields).m_ResTools;
                        local_res10[0] = iVar27;
                        uVar19 = FUN_18011de60(int_TypeInfo,local_res10);
                        pSVar20 = (System_String_o *)
                                  System_String__Concat(STR_tool__26dc698,uVar19,0);
                        action = (System_Action_Sprite__o *)
                                 FUN_18011e230(System_Action<Sprite>_TypeInfo);
                        piVar14 = Method_LvYouGuiLaiPanel_<>c__DisplayClass6_0_<ShowPanel>b__0__;
                        (action->fields).super.super.method_ptr =
                             *Method_LvYouGuiLaiPanel_<>c__DisplayClass6_0_<ShowPanel>b__0__;
                        (action->fields).super.super.method = (intptr_t)piVar14;
                        (action->fields).super.super.m_target = pIVar16;
                        if (__this_00 != (ResTools_o *)0x0) {
                          ResTools__LoadSprite(__this_00,pSVar20,action,(MethodInfo *)0x0);
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                              (pFVar4 = (pFVar3->fields).m_PlayerManager,
                              pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                             (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                             pPVar5 != (PlayerDataSystem_o *)0x0)) {
                            PlayerDataSystem__AddTool(pPVar5,iVar27,1,(MethodInfo *)0x0);
                            goto LAB_180906bf9;
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_180907264;
            }
          }
LAB_180906bf9:
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
             && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
            if ((pPVar6->fields).isDisnectFriend == false) {
              if ((iVar1 == -1) || (iVar27 = (pPVar6->fields).LvXingFriendID, iVar27 == -1))
              goto LAB_1809070cf;
              pFVar7 = (pFVar3->fields).m_DataManager;
              if (pFVar7 != (FrameWork_DataManager_o *)0x0) {
                pnVar21 = FrameWork_DataManager__GetNpcInfo(pFVar7,iVar27,(MethodInfo *)0x0);
                iVar27 = 0;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                  pFVar7 = (pFVar3->fields).m_DataManager;
                  uVar15 = 0;
                  if (pFVar7 != (FrameWork_DataManager_o *)0x0) goto LAB_180906cb0;
                }
              }
            }
            else {
              iVar1 = (pPVar6->fields).disnectFriendNpcid;
              if (iVar1 == -1) goto LAB_1809070cf;
              pFVar7 = (pFVar3->fields).m_DataManager;
              if (pFVar7 != (FrameWork_DataManager_o *)0x0) {
                pnVar21 = FrameWork_DataManager__GetNpcInfo(pFVar7,iVar1,(MethodInfo *)0x0);
                pUVar13 = (__this->fields).fenshouTips;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if ((pnVar21 != (npcBriefConfig_o *)0x0) &&
                   (pSVar20 = (pnVar21->fields).npcName, pSVar23 != (System_Object_array *)0x0)) {
                  if ((pSVar20 != (System_String_o *)0x0) &&
                     (lVar25 = FUN_18011e180(pSVar20,(((pSVar23->obj).klass)->_1).element_class),
                     lVar25 == 0)) {
                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  if ((int)pSVar23->max_length == 0) {
                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar19,0);
                  }
                  pSVar23->m_Items[0] = (Il2CppObject *)pSVar20;
                  if (pLVar22 != (LanguageTools_o *)0x0) {
                    pSVar20 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
                    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar23 != (System_Object_array *)0x0) {
                      if ((STR________26fca80 != (Il2CppObject *)0x0) &&
                         (lVar25 = FUN_18011e180(STR________26fca80,
                                                 (((pSVar23->obj).klass)->_1).element_class),
                         lVar25 == 0)) {
                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      if ((int)pSVar23->max_length == 0) {
                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar19,0);
                      }
                      pSVar23->m_Items[0] = STR________26fca80;
                      if (pLVar22 != (LanguageTools_o *)0x0) {
                        pSVar24 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
                        uVar19 = System_String__Concat
                                           (STR__color__D61329__26fcd58,pSVar20,pSVar24,
                                            STR___color__26dafe0,0);
                        if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar13,uVar19,(pUVar13->klass->vtable)._75_set_text.method);
                          pUVar13 = (__this->fields).fenshouTips;
                          if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar17 == (code *)0x0) {
                                uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826cda70 = pcVar17;
                            }
                            lVar25 = (*DAT_1826cda70)(pUVar13);
                            if (lVar25 != 0) {
                              UnityEngine_GameObject__SetActive(lVar25,1,0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                __this_01 = (pFVar3->fields).m_UIManager;
                                pSVar23 = (System_Object_array *)
                                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                                    (Method_System_Array_Empty<object>__);
                                if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                                  FrameWork_UIManager__ShowPanel
                                            (__this_01,0xbb,true,pSVar23,(MethodInfo *)0x0);
                                  goto LAB_1809070cf;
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
LAB_180907264:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180906cb0:
  pSVar8 = (pFVar7->fields).travelAgencyCfgs;
  if (pSVar8 == (System_Collections_Generic_List_TravelAgencyConfig__o *)0x0) goto LAB_180907264;
  uVar2 = (pSVar8->fields)._size;
  if ((int)uVar2 <= (int)uVar15) {
LAB_180906d0e:
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar23 != (System_Object_array *)0x0) {
      if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
         (lVar25 = FUN_18011e180(STR____2703ec0,(((pSVar23->obj).klass)->_1).element_class),
         lVar25 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar23->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar23->m_Items[0] = STR____2703ec0;
      if (pLVar22 != (LanguageTools_o *)0x0) {
        pSVar20 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
        local_res10[0] = iVar27;
        uVar19 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar19 = System_String__Concat(pSVar20,STR___2710a28,uVar19,0);
        pUVar13 = (__this->fields).fenshouTips;
        pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((pnVar21 != (npcBriefConfig_o *)0x0) &&
           (pSVar20 = (pnVar21->fields).npcName, pSVar23 != (System_Object_array *)0x0)) {
          if ((pSVar20 != (System_String_o *)0x0) &&
             (lVar25 = FUN_18011e180(pSVar20,(((pSVar23->obj).klass)->_1).element_class),
             lVar25 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar23->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar23->m_Items[0] = (Il2CppObject *)pSVar20;
          if (pLVar22 != (LanguageTools_o *)0x0) {
            pSVar20 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
            uVar19 = System_String__Concat
                               (pSVar20,STR__color__54B631__26fc938,uVar19,STR___color__26dafe0,0);
            if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar13->klass->vtable)._75_set_text.methodPtr)
                        (pUVar13,uVar19,(pUVar13->klass->vtable)._75_set_text.method);
              pUVar13 = (__this->fields).fenshouTips;
              if ((pUVar13 != (UnityEngine_UI_Text_o *)0x0) &&
                 (lVar25 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                     (pUVar13,0), lVar25 != 0)) {
                UnityEngine_GameObject__SetActive(lVar25,1,0);
LAB_1809070cf:
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                     pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                    (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                    pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                   (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
                  (pPVar6->fields).LvXingPlaceID = -1;
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar4 = (pFVar3->fields).m_PlayerManager,
                      pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                     ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                      pPVar5 != (PlayerDataSystem_o *)0x0 &&
                      (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
                    (pPVar6->fields).LvXingFriendID = -1;
                    pUVar13 = (__this->fields).fenshouTips;
                    if (pUVar13 != (UnityEngine_UI_Text_o *)0x0) {
                      lVar25 = (*(pUVar13->klass->vtable)._74_get_text.methodPtr)
                                         (pUVar13,(pUVar13->klass->vtable)._74_get_text.method);
                      if ((lVar25 != 0) && (*(int *)(lVar25 + 0x10) != 0)) {
                        return;
                      }
                      pUVar12 = (__this->fields).parentTrans;
                      if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar17 == (code *)0x0) {
                            uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar19,0);
                          }
                          DAT_1826cdc30 = pcVar17;
                        }
                        lVar25 = (*DAT_1826cdc30)(pUVar12);
                        if (lVar25 != 0) {
                          local_48 = (ulonglong)DAT_18236661c << 0x20;
                          local_40 = local_40 & 0xffffffff00000000;
                          if (DAT_1826ca9c0 == (code *)0x0) {
                            pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar17 == (code *)0x0) {
                              uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar19,0);
                            }
                            DAT_1826ca9c0 = pcVar17;
                          }
                          (*DAT_1826ca9c0)(lVar25,&local_48);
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
    goto LAB_180907264;
  }
  if (pFVar7 == (FrameWork_DataManager_o *)0x0) goto LAB_180907264;
  if (uVar2 <= uVar15) {
LAB_1809072a8:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pTVar9 = (pSVar8->fields)._items;
  lVar25 = *(longlong *)((longlong)pTVar9->m_Items + lVar26 + -0x20);
  if (lVar25 == 0) goto LAB_180907264;
  if (iVar1 == *(int *)(lVar25 + 0x10)) {
    pTVar11 = pTVar9->m_Items[(int)uVar15];
    if (pTVar11 != (TravelAgencyConfig_o *)0x0) {
      iVar27 = (pTVar11->fields).friendShip;
      goto LAB_180906d0e;
    }
    goto LAB_180907264;
  }
  uVar15 = uVar15 + 1;
  lVar26 = lVar26 + 8;
  goto LAB_180906cb0;
}


// ==== LvYouGuiLaiPanel$$HidePanel @ 180907350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvYouGuiLaiPanel__HidePanel(LvYouGuiLaiPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4db9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ea0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db9 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xbf,(MethodInfo *)0x0);
  return;
}


// ==== LvYouGuiLaiPanel.<>c$$.cctor @ 180907400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvYouGuiLaiPanel_<>c___cctor(MethodInfo *method)

{
  LvYouGuiLaiPanel___c_o *pLVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d2f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d2f = '\x01';
  }
  pLVar1 = (LvYouGuiLaiPanel___c_o *)FUN_18011e230(LvYouGuiLaiPanel_<>c_TypeInfo);
  LvYouGuiLaiPanel_<>c_TypeInfo->static_fields->__9 = pLVar1;
  return;
}


// ==== LvYouGuiLaiPanel.<>c$$<OnInit>b__4_0 @ 180907480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvYouGuiLaiPanel_<>c__<OnInit>b__4_0(LvYouGuiLaiPanel___c_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_TaskManager_o *pFVar5;
  NightEventSystem_o *__this_01;
  PlayerDataSystem_o *__this_02;
  char cVar6;
  int32_t iVar7;
  PhoneConf_o *pPVar8;
  System_Object_array *objs;
  longlong lVar9;
  undefined8 uVar10;
  FrameWork_UIManager_o *__this_03;
  
  if (DAT_1826c4d8c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50dec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d8c = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0 &&
         (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) &&
        ((pPVar4->fields).unlabellist != (System_Collections_Generic_List_int__o *)0x0)))) {
      cVar6 = FUN_180002540();
      if (cVar6 != '\0') {
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar5 = (pFVar2->fields).m_TaskManager, pFVar5 == (FrameWork_TaskManager_o *)0x0)) ||
           ((pFVar5->fields).signaltasklist == (System_Collections_Generic_List_string__o *)0x0))
        goto LAB_1809077bc;
        cVar6 = System_Collections_Generic_List<Node>__Contains();
        if (cVar6 != '\0') {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))
          goto LAB_1809077bc;
          uVar1 = ((pPVar4->fields).NowTime.fields.dateData & 0x3fffffffffffffff) / 864000000000 + 1
          ;
          if ((int)uVar1 + (int)(uVar1 / 7) * -7 == 6) {
            __this_01 = (pFVar3->fields).nightSystem;
            if (__this_01 != (NightEventSystem_o *)0x0) {
              NightEventSystem__ProcessNightFunction
                        (__this_01,0x232a,2,false,(UnityEngine_Events_UnityAction_o *)0x0,
                         (UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
              return;
            }
            goto LAB_1809077bc;
          }
        }
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
        __this_02 = (pFVar3->fields).GetPlayerDataSystem;
        pPVar4 = (pFVar3->fields).PlayerConf;
        if ((pPVar4 != (PlayerConf_o *)0x0) &&
           (iVar7 = PlayerConf__get_Days(pPVar4,(MethodInfo *)0x0),
           __this_02 != (PlayerDataSystem_o *)0x0)) {
          pPVar8 = PlayerDataSystem__CheckCallPhoneConf(__this_02,iVar7,0,false,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pPVar8 == (PhoneConf_o *)0x0) {
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              __this_03 = (pFVar2->fields).m_UIManager;
              objs = (System_Object_array *)
                     Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                               (Method_System_Array_Empty<object>__);
              if (__this_03 != (FrameWork_UIManager_o *)0x0) {
                iVar7 = 7;
LAB_180907733:
                FrameWork_UIManager__ShowPanel(__this_03,iVar7,false,objs,(MethodInfo *)0x0);
                return;
              }
            }
          }
          else if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_03 = (pFVar2->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (objs != (System_Object_array *)0x0) {
              lVar9 = FUN_18011e180(pPVar8,(((objs->obj).klass)->_1).element_class);
              if (lVar9 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)objs->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pPVar8;
              if (__this_03 != (FrameWork_UIManager_o *)0x0) {
                iVar7 = 0x5e;
                goto LAB_180907733;
              }
            }
          }
        }
      }
    }
  }
LAB_1809077bc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LvYouGuiLaiPanel.<>c__DisplayClass6_0$$<ShowPanel>b__0 @ 1809077e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvYouGuiLaiPanel_<>c__DisplayClass6_0__<ShowPanel>b__0
               (LvYouGuiLaiPanel___c__DisplayClass6_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  LvYouGuiLaiPanel_o *pLVar2;
  UnityEngine_Transform_o *pUVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d7f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52acc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d7f = '\x01';
  }
  pUVar1 = (__this->fields).img;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar4 == '\0') {
    return;
  }
  pLVar2 = (__this->fields).__4__this;
  if ((pLVar2 != (LvYouGuiLaiPanel_o *)0x0) &&
     (pUVar3 = (pLVar2->fields).parentTrans, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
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
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,1);
      pUVar1 = (__this->fields).img;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



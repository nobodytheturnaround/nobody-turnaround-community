// ==== PlotFinishTips.<DelayClose>d__12$$MoveNext @ 180016600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<DelayClose>d__12__MoveNext
               (PlotFinishTips__DelayClose_d__12_o *__this,MethodInfo *method)

{
  FUN_1806a0300(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PlotFinishTips$$OnInit @ 18069c330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips__OnInit(PlotFinishTips_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  intptr_t *piVar4;
  UnityEngine_Events_UnityAction_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4081 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3968c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4081 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      if ((((PlotFinishTips_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((PlotFinishTips_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar5 = PlotFinishTips_<>c_TypeInfo->static_fields->__9__8_0;
      if (pUVar5 == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((PlotFinishTips_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((PlotFinishTips_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar3 = (Il2CppObject *)PlotFinishTips_<>c_TypeInfo->static_fields->__9;
        pUVar5 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PlotFinishTips_<>c_<OnInit>b__8_0__;
        (pUVar5->fields).super.super.method_ptr = *Method_PlotFinishTips_<>c_<OnInit>b__8_0__;
        (pUVar5->fields).super.super.method = (intptr_t)piVar4;
        (pUVar5->fields).super.super.m_target = pIVar3;
        PlotFinishTips_<>c_TypeInfo->static_fields->__9__8_0 = pUVar5;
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


// ==== PlotFinishTips$$HidePanel @ 18069c4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips__HidePanel(PlotFinishTips_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c406d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39684 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c406d = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).GameObjLis;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
LAB_18069c5b1:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = (pSVar1->fields)._size - 1;
  if (-1 < (int)uVar3) {
    lVar4 = (longlong)(int)uVar3 * 8 + 0x20;
    do {
      pSVar1 = (__this->fields).GameObjLis;
      if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18069c5b1;
      if ((uint)(pSVar1->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar2 = *(undefined8 *)((longlong)((pSVar1->fields)._items)->m_Items + lVar4 + -0x20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar2,0);
      pSVar1 = (__this->fields).GameObjLis;
      if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18069c5b1;
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar1,uVar3,Method_System_Collections_Generic_List<GameObject>_RemoveAt__);
      lVar4 = lVar4 + -8;
      uVar3 = uVar3 - 1;
    } while (-1 < (int)uVar3);
  }
  return;
}


// ==== PlotFinishTips$$ShowPanel @ 18069c5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips__ShowPanel
               (PlotFinishTips_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  UnityEngine_UI_Text_o *pUVar7;
  ResTools_o *pRVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar11;
  PlayerConf_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  PlayerDataSystem_o *pPVar12;
  intptr_t *piVar13;
  bool bVar14;
  code *pcVar15;
  briefQuestConfig_o *pbVar16;
  npcBriefConfig_o *pnVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  longlong lVar20;
  System_String_o *pSVar21;
  undefined8 uVar22;
  System_Action_Sprite__o *pSVar23;
  Il2CppObject *pIVar24;
  Il2CppClass *pIVar25;
  longlong *plVar26;
  longlong *plVar27;
  longlong lVar28;
  GameMainPanel_o *__this_03;
  undefined8 *puVar29;
  System_String_o *pSVar30;
  int iVar31;
  int32_t local_res8 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  PlotFinishTips_o *local_40;
  undefined8 local_38;
  
  if (DAT_1826c401b == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39694 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c401b = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).closeBtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar15 == (code *)0x0) {
        uVar22 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar22,0);
      }
      DAT_1826cdea0 = pcVar15;
    }
    (*DAT_1826cdea0)(pUVar3,0);
    pSVar4 = (__this->fields).GameObjLis;
    if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      iVar31 = (pSVar4->fields)._size;
      if (0 < iVar31) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar31,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      if (objs != (System_Object_array *)0x0) {
        if ((int)objs->max_length == 0) {
          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar22,0);
        }
        pSVar21 = (System_String_o *)objs->m_Items[0];
        pSVar30 = (System_String_o *)0x0;
        if (pSVar21 != (System_String_o *)0x0) {
          if ((Il2CppClass *)pSVar21->klass == (Il2CppClass *)string_TypeInfo) {
            pSVar30 = pSVar21;
          }
          if (pSVar30 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pSVar21,string_TypeInfo);
          }
        }
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar6 = (pFVar5->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0)) {
          pbVar16 = FrameWork_DataManager__GetQuestConfig(pFVar6,pSVar30,(MethodInfo *)0x0);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
             ((pFVar6 = (pFVar5->fields).m_DataManager, pbVar16 != (briefQuestConfig_o *)0x0 &&
              (pFVar6 != (FrameWork_DataManager_o *)0x0)))) {
            pnVar17 = FrameWork_DataManager__GetNpcInfo
                                (pFVar6,(pbVar16->fields).peopleID,(MethodInfo *)0x0);
            pUVar7 = (__this->fields).Title;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((pnVar17 != (npcBriefConfig_o *)0x0) &&
               (pSVar21 = (pnVar17->fields).npcName, pSVar19 != (System_Object_array *)0x0)) {
              if ((pSVar21 != (System_String_o *)0x0) &&
                 (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).element_class),
                 lVar20 == 0)) {
                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              if ((int)pSVar19->max_length == 0) {
                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar22,0);
              }
              pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
              if (pLVar18 != (LanguageTools_o *)0x0) {
                pSVar21 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar19 != (System_Object_array *)0x0) {
                  if ((STR______26e1da0 != (Il2CppObject *)0x0) &&
                     (lVar20 = FUN_18011e180(STR______26e1da0,
                                             (((pSVar19->obj).klass)->_1).element_class),
                     lVar20 == 0)) {
                    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  if ((int)pSVar19->max_length == 0) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  pSVar19->m_Items[0] = STR______26e1da0;
                  if (pLVar18 != (LanguageTools_o *)0x0) {
                    pSVar30 = LanguageTools__GetLanguage(pLVar18,pSVar19,(MethodInfo *)0x0);
                    uVar22 = System_String__Concat(pSVar21,pSVar30,0);
                    if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                (pUVar7,uVar22,(pUVar7->klass->vtable)._75_set_text.method);
                      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                        pRVar8 = (pFVar5->fields).m_ResTools;
                        pSVar21 = (pnVar17->fields).icon;
                        pSVar23 = (System_Action_Sprite__o *)
                                  FUN_18011e230(System_Action<Sprite>_TypeInfo);
                        piVar13 = Method_PlotFinishTips_<ShowPanel>b__11_0__;
                        (pSVar23->fields).super.super.method_ptr =
                             *Method_PlotFinishTips_<ShowPanel>b__11_0__;
                        (pSVar23->fields).super.super.method = (intptr_t)piVar13;
                        (pSVar23->fields).super.super.m_target = (Il2CppObject *)__this;
                        if (pRVar8 != (ResTools_o *)0x0) {
                          ResTools__LoadSprite(pRVar8,pSVar21,pSVar23,(MethodInfo *)0x0);
                          pUVar7 = (__this->fields).NPCname;
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          pSVar21 = (pnVar17->fields).npcName;
                          if (pSVar19 != (System_Object_array *)0x0) {
                            if ((pSVar21 != (System_String_o *)0x0) &&
                               (lVar20 = FUN_18011e180(pSVar21,(((pSVar19->obj).klass)->_1).
                                                               element_class), lVar20 == 0)) {
                              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar22,0);
                            }
                            if ((int)pSVar19->max_length == 0) {
                              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar22,0);
                            }
                            pSVar19->m_Items[0] = (Il2CppObject *)pSVar21;
                            if ((pLVar18 != (LanguageTools_o *)0x0) &&
                               (pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar18,pSVar19,(MethodInfo *)0x0),
                               pUVar7 != (UnityEngine_UI_Text_o *)0x0)) {
                              (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar7,pSVar21,(pUVar7->klass->vtable)._75_set_text.method)
                              ;
                              if (0.0 < (float)(pbVar16->fields).getMoney) {
                                pIVar24 = (Il2CppObject *)
                                          FUN_18011e230(
                                                  PlotFinishTips_<>c__DisplayClass11_0_TypeInfo);
                                pUVar9 = (__this->fields).rewardPrefab;
                                pUVar10 = (__this->fields).rewardTransform;
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pIVar25 = (Il2CppClass *)
                                          UnityEngine_Object__Instantiate<object>
                                                    (pUVar9,pUVar10,
                                                                                                          
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                if ((pIVar24 == (Il2CppObject *)0x0) ||
                                   (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                                goto LAB_18069e451;
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826ccce0 = pcVar15;
                                }
                                (*DAT_1826ccce0)(pIVar25,1);
                                pSVar4 = (__this->fields).GameObjLis;
                                if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                                goto LAB_18069e451;
                                System_Collections_Generic_List<lossItemInfo>__Add
                                          (pSVar4,pIVar24[1].klass,
                                           Method_System_Collections_Generic_List<GameObject>_Add__)
                                ;
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18069e451;
                                pRVar8 = (pFVar5->fields).m_ResTools;
                                pSVar23 = (System_Action_Sprite__o *)
                                          FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                piVar13 = 
                                Method_PlotFinishTips_<>c__DisplayClass11_0_<ShowPanel>b__1__;
                                (pSVar23->fields).super.super.method_ptr =
                                     *Method_PlotFinishTips_<>c__DisplayClass11_0_<ShowPanel>b__1__;
                                (pSVar23->fields).super.super.method = (intptr_t)piVar13;
                                (pSVar23->fields).super.super.m_target = pIVar24;
                                if (pRVar8 == (ResTools_o *)0x0) goto LAB_18069e451;
                                ResTools__LoadSprite
                                          (pRVar8,STR_qb_26e2cb0,pSVar23,(MethodInfo *)0x0);
                                pIVar25 = pIVar24[1].klass;
                                if (pIVar25 == (Il2CppClass *)0x0) goto LAB_18069e451;
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cbf40 = pcVar15;
                                }
                                lVar20 = (*DAT_1826cbf40)(pIVar25);
                                if ((lVar20 == 0) ||
                                   (lVar20 = UnityEngine_Transform__Find(lVar20,STR_Text_2712788),
                                   lVar20 == 0)) goto LAB_18069e451;
                                plVar26 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                                if (plVar27 == (longlong *)0x0) goto LAB_18069e451;
                                if ((STR__color__FFF4C8FF__size_26___26e2ea0 != 0) &&
                                   (lVar20 = FUN_18011e180(STR__color__FFF4C8FF__size_26___26e2ea0,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)plVar27[3] == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[4] = STR__color__FFF4C8FF__size_26___26e2ea0;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar19 == (System_Object_array *)0x0) goto LAB_18069e451;
                                if ((STR____26db100 != (Il2CppObject *)0x0) &&
                                   (lVar20 = FUN_18011e180(STR____26db100,
                                                           (((pSVar19->obj).klass)->_1).
                                                           element_class), lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar19->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar19->m_Items[0] = STR____26db100;
                                if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_18069e451;
                                pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar18,pSVar19,(MethodInfo *)0x0);
                                if ((pSVar21 != (System_String_o *)0x0) &&
                                   (lVar20 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar27 + 0x40))
                                   , lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[5] = (longlong)pSVar21;
                                if ((STR____size___color____26e2ad8 != 0) &&
                                   (lVar20 = FUN_18011e180(STR____size___color____26e2ad8,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 3) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[6] = STR____size___color____26e2ad8;
                                local_res8[0] = (pbVar16->fields).getMoney;
                                lVar20 = FUN_18011de60(int_TypeInfo,local_res8);
                                if ((lVar20 != 0) &&
                                   (lVar28 = FUN_18011e180(lVar20,*(undefined8 *)(*plVar27 + 0x40)),
                                   lVar28 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 4) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[7] = lVar20;
                                uVar22 = System_String__Concat(plVar27,0);
                                if (plVar26 == (longlong *)0x0) goto LAB_18069e451;
                                (**(code **)(*plVar26 + 0x5e0))
                                          (plVar26,uVar22,*(undefined8 *)(*plVar26 + 0x5e8));
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18069e451;
                                __this_00 = (pFVar5->fields).m_MessageManager;
                                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                                local_res8[0] = 0;
                                pIVar24 = (Il2CppObject *)
                                          FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                                if (pSVar19 == (System_Object_array *)0x0) goto LAB_18069e451;
                                if ((pIVar24 != (Il2CppObject *)0x0) &&
                                   (lVar20 = FUN_18011e180(pIVar24,(((pSVar19->obj).klass)->_1).
                                                                   element_class), lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar19->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar19->m_Items[0] = pIVar24;
                                iVar2 = (pbVar16->fields).getMoney;
                                uVar22 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                pIVar24 = (Il2CppObject *)System_Number__FormatInt32(iVar2,0,uVar22)
                                ;
                                if ((pIVar24 != (Il2CppObject *)0x0) &&
                                   (lVar20 = FUN_18011e180(pIVar24,(((pSVar19->obj).klass)->_1).
                                                                   element_class), lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((uint)pSVar19->max_length < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar19->m_Items[1] = pIVar24;
                                if (__this_00 == (FrameWork_MessageManager_o *)0x0)
                                goto LAB_18069e451;
                                FrameWork_MessageManager__DelayDispatchMessage
                                          (__this_00,0xbb9,pSVar19,(MethodInfo *)0x0);
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                    (pFVar11 = (pFVar5->fields).m_PlayerManager,
                                    pFVar11 == (FrameWork_PlayerManager_o *)0x0)) ||
                                   (__this_01 = (pFVar11->fields).PlayerConf,
                                   __this_01 == (PlayerConf_o *)0x0)) goto LAB_18069e451;
                                PlayerConf__set_money
                                          (__this_01,
                                           (float)(pbVar16->fields).getMoney +
                                           (__this_01->fields)._money,(MethodInfo *)0x0);
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                   (__this_02 = (pFVar5->fields).m_UIManager,
                                   __this_02 == (FrameWork_UIManager_o *)0x0)) goto LAB_18069e451;
                                __this_03 = (GameMainPanel_o *)
                                            FrameWork_UIManager__GetPanel<TransitionPanel>
                                                      (__this_02,7,
                                                                                                              
                                                  Method_FrameWork_UIManager_GetPanel<GameMainPanel>__
                                                  );
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                   ((pFVar11 = (pFVar5->fields).m_PlayerManager,
                                    pFVar11 == (FrameWork_PlayerManager_o *)0x0 ||
                                    (__this_03 == (GameMainPanel_o *)0x0)))) goto LAB_18069e451;
                                GameMainPanel__InitMoney
                                          (__this_03,(pFVar11->fields).PlayerConf,(MethodInfo *)0x0)
                                ;
                              }
                              if (0 < (pbVar16->fields).friendship) {
                                pIVar24 = (Il2CppObject *)
                                          FUN_18011e230(
                                                  PlotFinishTips_<>c__DisplayClass11_1_TypeInfo);
                                pUVar9 = (__this->fields).rewardPrefab;
                                pUVar10 = (__this->fields).rewardTransform;
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pIVar25 = (Il2CppClass *)
                                          UnityEngine_Object__Instantiate<object>
                                                    (pUVar9,pUVar10,
                                                                                                          
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                if ((pIVar24 == (Il2CppObject *)0x0) ||
                                   (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                                goto LAB_18069e451;
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826ccce0 = pcVar15;
                                }
                                (*DAT_1826ccce0)(pIVar25,1);
                                pSVar4 = (__this->fields).GameObjLis;
                                if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                                goto LAB_18069e451;
                                System_Collections_Generic_List<lossItemInfo>__Add
                                          (pSVar4,pIVar24[1].klass);
                                iVar31 = (pbVar16->fields).friendship;
                                if (0 < iVar31) {
                                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                      (pFVar11 = (pFVar5->fields).m_PlayerManager,
                                      pFVar11 == (FrameWork_PlayerManager_o *)0x0)) ||
                                     (pPVar12 = (pFVar11->fields).GetPlayerDataSystem,
                                     pPVar12 == (PlayerDataSystem_o *)0x0)) goto LAB_18069e451;
                                  bVar14 = PlayerDataSystem__isHoldId
                                                     (pPVar12,0x6e,(MethodInfo *)0x0);
                                  if (bVar14) {
                                    iVar31 = (int)((float)iVar31 * DAT_182365fb4);
                                  }
                                }
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18069e451;
                                pRVar8 = (pFVar5->fields).m_ResTools;
                                pSVar23 = (System_Action_Sprite__o *)
                                          FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                piVar13 = 
                                Method_PlotFinishTips_<>c__DisplayClass11_1_<ShowPanel>b__2__;
                                (pSVar23->fields).super.super.method_ptr =
                                     *Method_PlotFinishTips_<>c__DisplayClass11_1_<ShowPanel>b__2__;
                                (pSVar23->fields).super.super.method = (intptr_t)piVar13;
                                (pSVar23->fields).super.super.m_target = pIVar24;
                                if (pRVar8 == (ResTools_o *)0x0) goto LAB_18069e451;
                                ResTools__LoadSprite
                                          (pRVar8,STR_intimacy_friendship_2706000,pSVar23,
                                           (MethodInfo *)0x0);
                                pIVar25 = pIVar24[1].klass;
                                if (pIVar25 == (Il2CppClass *)0x0) goto LAB_18069e451;
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cbf40 = pcVar15;
                                }
                                lVar20 = (*DAT_1826cbf40)(pIVar25);
                                if ((lVar20 == 0) ||
                                   (lVar20 = UnityEngine_Transform__Find(lVar20,STR_Text_2712788),
                                   lVar20 == 0)) goto LAB_18069e451;
                                plVar26 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                                if (plVar27 == (longlong *)0x0) goto LAB_18069e451;
                                if ((STR__color__FFF4C8FF__size_26___26e2ea0 != 0) &&
                                   (lVar20 = FUN_18011e180(STR__color__FFF4C8FF__size_26___26e2ea0,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)plVar27[3] == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[4] = STR__color__FFF4C8FF__size_26___26e2ea0;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar19 == (System_Object_array *)0x0) goto LAB_18069e451;
                                if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
                                   (lVar20 = FUN_18011e180(STR____2703ec0,
                                                           (((pSVar19->obj).klass)->_1).
                                                           element_class), lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar19->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar19->m_Items[0] = STR____2703ec0;
                                if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_18069e451;
                                pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar18,pSVar19,(MethodInfo *)0x0);
                                if ((pSVar21 != (System_String_o *)0x0) &&
                                   (lVar20 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar27 + 0x40))
                                   , lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[5] = (longlong)pSVar21;
                                if ((STR____size___color____26e2ad8 != 0) &&
                                   (lVar20 = FUN_18011e180(STR____size___color____26e2ad8,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 3) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[6] = STR____size___color____26e2ad8;
                                local_res8[0] = iVar31;
                                lVar20 = FUN_18011de60(int_TypeInfo,local_res8);
                                if ((lVar20 != 0) &&
                                   (lVar28 = FUN_18011e180(lVar20,*(undefined8 *)(*plVar27 + 0x40)),
                                   lVar28 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 4) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[7] = lVar20;
                                uVar22 = System_String__Concat(plVar27,0);
                                if (plVar26 == (longlong *)0x0) goto LAB_18069e451;
                                (**(code **)(*plVar26 + 0x5e0))
                                          (plVar26,uVar22,*(undefined8 *)(*plVar26 + 0x5e8));
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                    (pFVar11 = (pFVar5->fields).m_PlayerManager,
                                    pFVar11 == (FrameWork_PlayerManager_o *)0x0)) ||
                                   (pPVar12 = (pFVar11->fields).GetPlayerDataSystem,
                                   pPVar12 == (PlayerDataSystem_o *)0x0)) goto LAB_18069e451;
                                PlayerDataSystem__SetNPCPersionShip
                                          (pPVar12,(pbVar16->fields).peopleID,iVar31,
                                           (MethodInfo *)0x0);
                              }
                              if (0 < (pbVar16->fields).physiqueExp) {
                                pIVar24 = (Il2CppObject *)
                                          FUN_18011e230(
                                                  PlotFinishTips_<>c__DisplayClass11_2_TypeInfo);
                                pUVar9 = (__this->fields).rewardPrefab;
                                pUVar10 = (__this->fields).rewardTransform;
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pIVar25 = (Il2CppClass *)
                                          UnityEngine_Object__Instantiate<object>
                                                    (pUVar9,pUVar10,
                                                                                                          
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                if ((pIVar24 == (Il2CppObject *)0x0) ||
                                   (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                                goto LAB_18069e451;
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826ccce0 = pcVar15;
                                }
                                (*DAT_1826ccce0)(pIVar25,1);
                                pSVar4 = (__this->fields).GameObjLis;
                                if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                                goto LAB_18069e451;
                                System_Collections_Generic_List<lossItemInfo>__Add
                                          (pSVar4,pIVar24[1].klass,
                                           Method_System_Collections_Generic_List<GameObject>_Add__)
                                ;
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18069e451;
                                pRVar8 = (pFVar5->fields).m_ResTools;
                                pSVar23 = (System_Action_Sprite__o *)
                                          FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                piVar13 = 
                                Method_PlotFinishTips_<>c__DisplayClass11_2_<ShowPanel>b__3__;
                                (pSVar23->fields).super.super.method_ptr =
                                     *Method_PlotFinishTips_<>c__DisplayClass11_2_<ShowPanel>b__3__;
                                (pSVar23->fields).super.super.method = (intptr_t)piVar13;
                                (pSVar23->fields).super.super.m_target = pIVar24;
                                if (pRVar8 == (ResTools_o *)0x0) goto LAB_18069e451;
                                ResTools__LoadSprite
                                          (pRVar8,STR_attribute_power_2703fd8,pSVar23,
                                           (MethodInfo *)0x0);
                                pIVar25 = pIVar24[1].klass;
                                if (pIVar25 == (Il2CppClass *)0x0) goto LAB_18069e451;
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cbf40 = pcVar15;
                                }
                                lVar20 = (*DAT_1826cbf40)(pIVar25);
                                if ((lVar20 == 0) ||
                                   (lVar20 = UnityEngine_Transform__Find(lVar20,STR_Text_2712788),
                                   lVar20 == 0)) goto LAB_18069e451;
                                plVar26 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                                if (plVar27 == (longlong *)0x0) goto LAB_18069e451;
                                if ((STR__color__FFF4C8FF__size_26___26e2ea0 != 0) &&
                                   (lVar20 = FUN_18011e180(STR__color__FFF4C8FF__size_26___26e2ea0,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)plVar27[3] == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[4] = STR__color__FFF4C8FF__size_26___26e2ea0;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar19 == (System_Object_array *)0x0) goto LAB_18069e451;
                                if ((STR______26db718 != (Il2CppObject *)0x0) &&
                                   (lVar20 = FUN_18011e180(STR______26db718,
                                                           (((pSVar19->obj).klass)->_1).
                                                           element_class), lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar19->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar19->m_Items[0] = STR______26db718;
                                if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_18069e451;
                                pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar18,pSVar19,(MethodInfo *)0x0);
                                if ((pSVar21 != (System_String_o *)0x0) &&
                                   (lVar20 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar27 + 0x40))
                                   , lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[5] = (longlong)pSVar21;
                                if ((STR____size___color____26e2ad8 != 0) &&
                                   (lVar20 = FUN_18011e180(STR____size___color____26e2ad8,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 3) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[6] = STR____size___color____26e2ad8;
                                local_res8[0] = (pbVar16->fields).physiqueExp;
                                lVar20 = FUN_18011de60(int_TypeInfo,local_res8);
                                if ((lVar20 != 0) &&
                                   (lVar28 = FUN_18011e180(lVar20,*(undefined8 *)(*plVar27 + 0x40)),
                                   lVar28 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 4) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[7] = lVar20;
                                uVar22 = System_String__Concat(plVar27,0);
                                if (plVar26 == (longlong *)0x0) goto LAB_18069e451;
                                (**(code **)(*plVar26 + 0x5e0))
                                          (plVar26,uVar22,*(undefined8 *)(*plVar26 + 0x5e8));
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                   (pFVar11 = (pFVar5->fields).m_PlayerManager,
                                   pFVar11 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18069e451;
                                FrameWork_PlayerManager__ModifyPlayerAttribute
                                          (pFVar11,4,(pbVar16->fields).physiqueExp,(MethodInfo *)0x0
                                          );
                              }
                              if (0 < (pbVar16->fields).intelligenceExp) {
                                pIVar24 = (Il2CppObject *)
                                          FUN_18011e230(
                                                  PlotFinishTips_<>c__DisplayClass11_3_TypeInfo);
                                pUVar9 = (__this->fields).rewardPrefab;
                                pUVar10 = (__this->fields).rewardTransform;
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pIVar25 = (Il2CppClass *)
                                          UnityEngine_Object__Instantiate<object>
                                                    (pUVar9,pUVar10,
                                                                                                          
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                if ((pIVar24 == (Il2CppObject *)0x0) ||
                                   (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                                goto LAB_18069e451;
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826ccce0 = pcVar15;
                                }
                                (*DAT_1826ccce0)(pIVar25,1);
                                pSVar4 = (__this->fields).GameObjLis;
                                if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                                goto LAB_18069e451;
                                System_Collections_Generic_List<lossItemInfo>__Add
                                          (pSVar4,pIVar24[1].klass,
                                           Method_System_Collections_Generic_List<GameObject>_Add__)
                                ;
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18069e451;
                                pRVar8 = (pFVar5->fields).m_ResTools;
                                pSVar23 = (System_Action_Sprite__o *)
                                          FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                piVar13 = 
                                Method_PlotFinishTips_<>c__DisplayClass11_3_<ShowPanel>b__4__;
                                (pSVar23->fields).super.super.method_ptr =
                                     *Method_PlotFinishTips_<>c__DisplayClass11_3_<ShowPanel>b__4__;
                                (pSVar23->fields).super.super.method = (intptr_t)piVar13;
                                (pSVar23->fields).super.super.m_target = pIVar24;
                                if (pRVar8 == (ResTools_o *)0x0) goto LAB_18069e451;
                                ResTools__LoadSprite
                                          (pRVar8,STR_attribute_IQ_2705160,pSVar23,(MethodInfo *)0x0
                                          );
                                pIVar25 = pIVar24[1].klass;
                                if (pIVar25 == (Il2CppClass *)0x0) goto LAB_18069e451;
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cbf40 = pcVar15;
                                }
                                lVar20 = (*DAT_1826cbf40)(pIVar25);
                                if ((lVar20 == 0) ||
                                   (lVar20 = UnityEngine_Transform__Find(lVar20,STR_Text_2712788),
                                   lVar20 == 0)) goto LAB_18069e451;
                                plVar26 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                                if (plVar27 == (longlong *)0x0) goto LAB_18069e451;
                                if ((STR__color__FFF4C8FF__size_26___26e2ea0 != 0) &&
                                   (lVar20 = FUN_18011e180(STR__color__FFF4C8FF__size_26___26e2ea0,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)plVar27[3] == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[4] = STR__color__FFF4C8FF__size_26___26e2ea0;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar19 == (System_Object_array *)0x0) goto LAB_18069e451;
                                if ((STR______26dbb80 != (Il2CppObject *)0x0) &&
                                   (lVar20 = FUN_18011e180(STR______26dbb80,
                                                           (((pSVar19->obj).klass)->_1).
                                                           element_class), lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar19->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar19->m_Items[0] = STR______26dbb80;
                                if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_18069e451;
                                pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar18,pSVar19,(MethodInfo *)0x0);
                                if ((pSVar21 != (System_String_o *)0x0) &&
                                   (lVar20 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar27 + 0x40))
                                   , lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[5] = (longlong)pSVar21;
                                if ((STR____size___color____26e2ad8 != 0) &&
                                   (lVar20 = FUN_18011e180(STR____size___color____26e2ad8,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 3) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[6] = STR____size___color____26e2ad8;
                                local_res8[0] = (pbVar16->fields).intelligenceExp;
                                lVar20 = FUN_18011de60(int_TypeInfo,local_res8);
                                if ((lVar20 != 0) &&
                                   (lVar28 = FUN_18011e180(lVar20,*(undefined8 *)(*plVar27 + 0x40)),
                                   lVar28 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 4) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[7] = lVar20;
                                uVar22 = System_String__Concat(plVar27,0);
                                if (plVar26 == (longlong *)0x0) goto LAB_18069e451;
                                (**(code **)(*plVar26 + 0x5e0))
                                          (plVar26,uVar22,*(undefined8 *)(*plVar26 + 0x5e8));
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                   (pFVar11 = (pFVar5->fields).m_PlayerManager,
                                   pFVar11 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18069e451;
                                FrameWork_PlayerManager__ModifyPlayerAttribute
                                          (pFVar11,3,(pbVar16->fields).intelligenceExp,
                                           (MethodInfo *)0x0);
                              }
                              if (0 < (pbVar16->fields).agilityExp) {
                                pIVar24 = (Il2CppObject *)
                                          FUN_18011e230(
                                                  PlotFinishTips_<>c__DisplayClass11_4_TypeInfo);
                                pUVar9 = (__this->fields).rewardPrefab;
                                pUVar10 = (__this->fields).rewardTransform;
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pIVar25 = (Il2CppClass *)
                                          UnityEngine_Object__Instantiate<object>
                                                    (pUVar9,pUVar10,
                                                                                                          
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                if ((pIVar24 == (Il2CppObject *)0x0) ||
                                   (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                                goto LAB_18069e451;
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826ccce0 = pcVar15;
                                }
                                (*DAT_1826ccce0)(pIVar25,1);
                                pSVar4 = (__this->fields).GameObjLis;
                                if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                                goto LAB_18069e451;
                                System_Collections_Generic_List<lossItemInfo>__Add
                                          (pSVar4,pIVar24[1].klass,
                                           Method_System_Collections_Generic_List<GameObject>_Add__)
                                ;
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18069e451;
                                pRVar8 = (pFVar5->fields).m_ResTools;
                                pSVar23 = (System_Action_Sprite__o *)
                                          FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                piVar13 = 
                                Method_PlotFinishTips_<>c__DisplayClass11_4_<ShowPanel>b__5__;
                                (pSVar23->fields).super.super.method_ptr =
                                     *Method_PlotFinishTips_<>c__DisplayClass11_4_<ShowPanel>b__5__;
                                (pSVar23->fields).super.super.method = (intptr_t)piVar13;
                                (pSVar23->fields).super.super.m_target = pIVar24;
                                if (pRVar8 == (ResTools_o *)0x0) goto LAB_18069e451;
                                ResTools__LoadSprite
                                          (pRVar8,STR_attribute_agile_27067f8,pSVar23,
                                           (MethodInfo *)0x0);
                                pIVar25 = pIVar24[1].klass;
                                if (pIVar25 == (Il2CppClass *)0x0) goto LAB_18069e451;
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cbf40 = pcVar15;
                                }
                                lVar20 = (*DAT_1826cbf40)(pIVar25);
                                if ((lVar20 == 0) ||
                                   (lVar20 = UnityEngine_Transform__Find(lVar20,STR_Text_2712788),
                                   lVar20 == 0)) goto LAB_18069e451;
                                plVar26 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                                if (plVar27 == (longlong *)0x0) goto LAB_18069e451;
                                if ((STR__color__FFF4C8FF__size_26___26e2ea0 != 0) &&
                                   (lVar20 = FUN_18011e180(STR__color__FFF4C8FF__size_26___26e2ea0,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)plVar27[3] == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[4] = STR__color__FFF4C8FF__size_26___26e2ea0;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar19 == (System_Object_array *)0x0) goto LAB_18069e451;
                                if ((STR______26dbc38 != (Il2CppObject *)0x0) &&
                                   (lVar20 = FUN_18011e180(STR______26dbc38,
                                                           (((pSVar19->obj).klass)->_1).
                                                           element_class), lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar19->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar19->m_Items[0] = STR______26dbc38;
                                if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_18069e451;
                                pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar18,pSVar19,(MethodInfo *)0x0);
                                if ((pSVar21 != (System_String_o *)0x0) &&
                                   (lVar20 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar27 + 0x40))
                                   , lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[5] = (longlong)pSVar21;
                                if ((STR____size___color____26e2ad8 != 0) &&
                                   (lVar20 = FUN_18011e180(STR____size___color____26e2ad8,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 3) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[6] = STR____size___color____26e2ad8;
                                local_res8[0] = (pbVar16->fields).agilityExp;
                                lVar20 = FUN_18011de60(int_TypeInfo,local_res8);
                                if ((lVar20 != 0) &&
                                   (lVar28 = FUN_18011e180(lVar20,*(undefined8 *)(*plVar27 + 0x40)),
                                   lVar28 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 4) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[7] = lVar20;
                                uVar22 = System_String__Concat(plVar27,0);
                                if (plVar26 == (longlong *)0x0) goto LAB_18069e451;
                                (**(code **)(*plVar26 + 0x5e0))
                                          (plVar26,uVar22,*(undefined8 *)(*plVar26 + 0x5e8));
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                   (pFVar11 = (pFVar5->fields).m_PlayerManager,
                                   pFVar11 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18069e451;
                                FrameWork_PlayerManager__ModifyPlayerAttribute
                                          (pFVar11,6,(pbVar16->fields).agilityExp,(MethodInfo *)0x0)
                                ;
                              }
                              if (0 < (pbVar16->fields).mentalityExp) {
                                pIVar24 = (Il2CppObject *)
                                          FUN_18011e230(
                                                  PlotFinishTips_<>c__DisplayClass11_5_TypeInfo);
                                pUVar9 = (__this->fields).rewardPrefab;
                                pUVar10 = (__this->fields).rewardTransform;
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pIVar25 = (Il2CppClass *)
                                          UnityEngine_Object__Instantiate<object>
                                                    (pUVar9,pUVar10,
                                                                                                          
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                if ((pIVar24 == (Il2CppObject *)0x0) ||
                                   (pIVar24[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0))
                                goto LAB_18069e451;
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826ccce0 = pcVar15;
                                }
                                (*DAT_1826ccce0)(pIVar25,1);
                                pSVar4 = (__this->fields).GameObjLis;
                                if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                                goto LAB_18069e451;
                                System_Collections_Generic_List<lossItemInfo>__Add
                                          (pSVar4,pIVar24[1].klass,
                                           Method_System_Collections_Generic_List<GameObject>_Add__)
                                ;
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_18069e451;
                                pRVar8 = (pFVar5->fields).m_ResTools;
                                pSVar23 = (System_Action_Sprite__o *)
                                          FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                piVar13 = 
                                Method_PlotFinishTips_<>c__DisplayClass11_5_<ShowPanel>b__6__;
                                (pSVar23->fields).super.super.method_ptr =
                                     *Method_PlotFinishTips_<>c__DisplayClass11_5_<ShowPanel>b__6__;
                                (pSVar23->fields).super.super.method = (intptr_t)piVar13;
                                (pSVar23->fields).super.super.m_target = pIVar24;
                                if (pRVar8 == (ResTools_o *)0x0) goto LAB_18069e451;
                                ResTools__LoadSprite
                                          (pRVar8,STR_attribute_mind_2705de0,pSVar23,
                                           (MethodInfo *)0x0);
                                pIVar25 = pIVar24[1].klass;
                                if (pIVar25 == (Il2CppClass *)0x0) goto LAB_18069e451;
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar15 == (code *)0x0) {
                                    uVar22 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cbf40 = pcVar15;
                                }
                                lVar20 = (*DAT_1826cbf40)(pIVar25);
                                if ((lVar20 == 0) ||
                                   (lVar20 = UnityEngine_Transform__Find(lVar20,STR_Text_2712788),
                                   lVar20 == 0)) goto LAB_18069e451;
                                plVar26 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                                if (plVar27 == (longlong *)0x0) goto LAB_18069e451;
                                if ((STR__color__FFF4C8FF__size_26___26e2ea0 != 0) &&
                                   (lVar20 = FUN_18011e180(STR__color__FFF4C8FF__size_26___26e2ea0,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)plVar27[3] == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[4] = STR__color__FFF4C8FF__size_26___26e2ea0;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (pSVar19 == (System_Object_array *)0x0) goto LAB_18069e451;
                                if ((STR______26dc5b0 != (Il2CppObject *)0x0) &&
                                   (lVar20 = FUN_18011e180(STR______26dc5b0,
                                                           (((pSVar19->obj).klass)->_1).
                                                           element_class), lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar19->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar19->m_Items[0] = STR______26dc5b0;
                                if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_18069e451;
                                pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar18,pSVar19,(MethodInfo *)0x0);
                                if ((pSVar21 != (System_String_o *)0x0) &&
                                   (lVar20 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar27 + 0x40))
                                   , lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 2) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[5] = (longlong)pSVar21;
                                if ((STR____size___color____26e2ad8 != 0) &&
                                   (lVar20 = FUN_18011e180(STR____size___color____26e2ad8,
                                                           *(undefined8 *)(*plVar27 + 0x40)),
                                   lVar20 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 3) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[6] = STR____size___color____26e2ad8;
                                local_res8[0] = (pbVar16->fields).mentalityExp;
                                lVar20 = FUN_18011de60(int_TypeInfo,local_res8);
                                if ((lVar20 != 0) &&
                                   (lVar28 = FUN_18011e180(lVar20,*(undefined8 *)(*plVar27 + 0x40)),
                                   lVar28 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if (*(uint *)(plVar27 + 3) < 4) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                plVar27[7] = lVar20;
                                uVar22 = System_String__Concat(plVar27,0);
                                if (plVar26 == (longlong *)0x0) goto LAB_18069e451;
                                (**(code **)(*plVar26 + 0x5e0))
                                          (plVar26,uVar22,*(undefined8 *)(*plVar26 + 0x5e8));
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                   (pFVar11 = (pFVar5->fields).m_PlayerManager,
                                   pFVar11 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18069e451;
                                FrameWork_PlayerManager__ModifyPlayerAttribute
                                          (pFVar11,5,(pbVar16->fields).mentalityExp,
                                           (MethodInfo *)0x0);
                              }
                              if ((pbVar16->fields).moralityExp < 1) {
LAB_18069e3be:
                                if (DAT_1826c4050 == '\0') {
                                  FUN_18011c880(0x72cf);
                                  DAT_1826c4050 = '\x01';
                                }
                                local_64 = 0;
                                uStack_60 = 0;
                                uStack_5c = 0;
                                uStack_58 = 0;
                                local_54 = 0;
                                uStack_50 = 0;
                                uStack_4c = 0;
                                uStack_48 = 0;
                                local_38 = 0;
                                local_40 = __this;
                                puVar29 = (undefined8 *)
                                          System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                                                    (&local_88,0);
                                uStack_60 = (undefined4)*puVar29;
                                uStack_5c = (undefined4)((ulonglong)*puVar29 >> 0x20);
                                uStack_58 = (undefined4)puVar29[1];
                                local_54 = (undefined4)((ulonglong)puVar29[1] >> 0x20);
                                uStack_50 = (undefined4)puVar29[2];
                                uStack_4c = (undefined4)((ulonglong)puVar29[2] >> 0x20);
                                uStack_48 = (undefined4)puVar29[3];
                                uStack_44 = (undefined4)((ulonglong)puVar29[3] >> 0x20);
                                local_68 = 0xffffffff;
                                FUN_181c9d240(&local_88,&local_68,
                                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PlotFinishTips_<DelayClose>d__12>__
                                             );
                                return;
                              }
                              pIVar24 = (Il2CppObject *)
                                        FUN_18011e230(PlotFinishTips_<>c__DisplayClass11_6_TypeInfo)
                              ;
                              pUVar9 = (__this->fields).rewardPrefab;
                              pUVar10 = (__this->fields).rewardTransform;
                              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pIVar25 = (Il2CppClass *)
                                        UnityEngine_Object__Instantiate<object>
                                                  (pUVar9,pUVar10,
                                                                                                      
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                              if ((pIVar24 != (Il2CppObject *)0x0) &&
                                 (pIVar24[1].klass = pIVar25, pIVar25 != (Il2CppClass *)0x0)) {
                                UnityEngine_GameObject__SetActive(pIVar25,1,0);
                                pSVar4 = (__this->fields).GameObjLis;
                                if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0)
                                {
                                  System_Collections_Generic_List<lossItemInfo>__Add
                                            (pSVar4,pIVar24[1].klass,
                                             Method_System_Collections_Generic_List<GameObject>_Add__
                                            );
                                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                    pRVar8 = (pFVar5->fields).m_ResTools;
                                    pSVar23 = (System_Action_Sprite__o *)
                                              FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                    piVar13 = 
                                    Method_PlotFinishTips_<>c__DisplayClass11_6_<ShowPanel>b__7__;
                                    (pSVar23->fields).super.super.method_ptr =
                                         *
                                         Method_PlotFinishTips_<>c__DisplayClass11_6_<ShowPanel>b__7__
                                    ;
                                    (pSVar23->fields).super.super.method = (intptr_t)piVar13;
                                    (pSVar23->fields).super.super.m_target = pIVar24;
                                    if (pRVar8 != (ResTools_o *)0x0) {
                                      ResTools__LoadSprite
                                                (pRVar8,STR_intimacy_reputation_2704c90,pSVar23,
                                                 (MethodInfo *)0x0);
                                      if (((pIVar24[1].klass != (Il2CppClass *)0x0) &&
                                          (lVar20 = UnityEngine_GameObject__get_transform
                                                              (pIVar24[1].klass,0), lVar20 != 0)) &&
                                         (lVar20 = UnityEngine_Transform__Find
                                                             (lVar20,STR_Text_2712788), lVar20 != 0)
                                         ) {
                                        plVar26 = (longlong *)
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                        ;
                                        plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                                        if (plVar27 != (longlong *)0x0) {
                                          if ((STR__color__FFF4C8FF__size_26___26e2ea0 != 0) &&
                                             (lVar20 = FUN_18011e180(
                                                  STR__color__FFF4C8FF__size_26___26e2ea0,
                                                  *(undefined8 *)(*plVar27 + 0x40)), lVar20 == 0)) {
                                            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar22,0);
                                          }
                                          if ((int)plVar27[3] == 0) {
                                            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar22,0);
                                          }
                                          plVar27[4] = STR__color__FFF4C8FF__size_26___26e2ea0;
                                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar19 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if (pSVar19 != (System_Object_array *)0x0) {
                                            if ((STR____2706188 != (Il2CppObject *)0x0) &&
                                               (lVar20 = FUN_18011e180(STR____2706188,
                                                                       (((pSVar19->obj).klass)->_1).
                                                                       element_class), lVar20 == 0))
                                            {
                                              uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar22,0);
                                            }
                                            if ((int)pSVar19->max_length == 0) {
                                              uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar22,0);
                                            }
                                            pSVar19->m_Items[0] = STR____2706188;
                                            if (pLVar18 != (LanguageTools_o *)0x0) {
                                              pSVar21 = LanguageTools__GetLanguage
                                                                  (pLVar18,pSVar19,(MethodInfo *)0x0
                                                                  );
                                              if ((pSVar21 != (System_String_o *)0x0) &&
                                                 (lVar20 = FUN_18011e180(pSVar21,*(undefined8 *)
                                                                                  (*plVar27 + 0x40))
                                                 , lVar20 == 0)) {
                                                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar22,0);
                                              }
                                              if (*(uint *)(plVar27 + 3) < 2) {
                                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar22,0);
                                              }
                                              plVar27[5] = (longlong)pSVar21;
                                              if ((STR____size___color____26e2ad8 != 0) &&
                                                 (lVar20 = FUN_18011e180(
                                                  STR____size___color____26e2ad8,
                                                  *(undefined8 *)(*plVar27 + 0x40)), lVar20 == 0)) {
                                                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar22,0);
                                              }
                                              if (*(uint *)(plVar27 + 3) < 3) {
                                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar22,0);
                                              }
                                              plVar27[6] = STR____size___color____26e2ad8;
                                              local_res8[0] = (pbVar16->fields).moralityExp;
                                              lVar20 = FUN_18011de60(int_TypeInfo,local_res8);
                                              if ((lVar20 != 0) &&
                                                 (lVar28 = FUN_18011e180(lVar20,*(undefined8 *)
                                                                                 (*plVar27 + 0x40)),
                                                 lVar28 == 0)) {
                                                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar22,0);
                                              }
                                              if (*(uint *)(plVar27 + 3) < 4) {
                                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar22,0);
                                              }
                                              plVar27[7] = lVar20;
                                              uVar22 = System_String__Concat(plVar27,0);
                                              if (plVar26 != (longlong *)0x0) {
                                                (**(code **)(*plVar26 + 0x5e0))
                                                          (plVar26,uVar22,
                                                           *(undefined8 *)(*plVar26 + 0x5e8));
                                                pFVar5 = FrameWork_GameManager_TypeInfo->
                                                         static_fields->Instance;
                                                if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                                   (pFVar11 = (pFVar5->fields).m_PlayerManager,
                                                   pFVar11 != (FrameWork_PlayerManager_o *)0x0)) {
                                                  FrameWork_PlayerManager__ModifyPlayerAttribute
                                                            (pFVar11,8,(pbVar16->fields).moralityExp
                                                             ,(MethodInfo *)0x0);
                                                  goto LAB_18069e3be;
                                                }
                                              }
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bce0();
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
LAB_18069e451:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlotFinishTips$$DelayClose @ 18069eaa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips__DelayClose(PlotFinishTips_o *__this,MethodInfo *method)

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
  PlotFinishTips_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4050 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3967c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4050 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18069eb5b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18069eb5b:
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
  FUN_181c9d240(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PlotFinishTips_<DelayClose>d__12>__
               );
  return;
}


// ==== PlotFinishTips$$.ctor @ 18069ebc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips___ctor(PlotFinishTips_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4033 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x396a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x396a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4033 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).GameObjLis = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PlotFinishTips$$<ShowPanel>b__11_0 @ 18069ec70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips__<ShowPanel>b__11_0
               (PlotFinishTips_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4002 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39698 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3969c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4002 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).TouXiang;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


// ==== PlotFinishTips.<>c$$.cctor @ 18069ed30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c___cctor(MethodInfo *method)

{
  PlotFinishTips___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c402e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c402e = '\x01';
  }
  pPVar1 = (PlotFinishTips___c_o *)FUN_18011e230(PlotFinishTips_<>c_TypeInfo);
  PlotFinishTips_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PlotFinishTips.<>c$$<OnInit>b__8_0 @ 18069edb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c__<OnInit>b__8_0(PlotFinishTips___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c406c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ea0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ea4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c406c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_00,0x55,(MethodInfo *)0x0);
  return;
}


// ==== PlotFinishTips.<>c__DisplayClass11_0$$<ShowPanel>b__1 @ 18069ee50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c__DisplayClass11_0__<ShowPanel>b__1
               (PlotFinishTips___c__DisplayClass11_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c408b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c408b = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar4 != 0) &&
            (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
           (plVar5 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x400))(plVar5,*(undefined8 *)(*plVar5 + 0x408));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlotFinishTips.<>c__DisplayClass11_1$$<ShowPanel>b__2 @ 18069f040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c__DisplayClass11_1__<ShowPanel>b__2
               (PlotFinishTips___c__DisplayClass11_1_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4079 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5192c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4079 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar4 != 0) &&
            (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
           (plVar5 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x400))(plVar5,*(undefined8 *)(*plVar5 + 0x408));
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar4 = (*DAT_1826cbf40)(pUVar1);
            if ((lVar4 != 0) &&
               (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(lVar4);
              if (lVar4 != 0) {
                local_28 = 0x3f19999a3f19999a;
                local_20 = CONCAT44(local_20._4_4_,DAT_182365f50);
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
                (*DAT_1826cae70)(lVar4,&local_28);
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


// ==== PlotFinishTips.<>c__DisplayClass11_2$$<ShowPanel>b__3 @ 18069f360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c__DisplayClass11_2__<ShowPanel>b__3
               (PlotFinishTips___c__DisplayClass11_2_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4084 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51954 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4084 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar4 != 0) &&
            (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
           (plVar5 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x400))(plVar5,*(undefined8 *)(*plVar5 + 0x408));
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar4 = (*DAT_1826cbf40)(pUVar1);
            if ((lVar4 != 0) &&
               (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(lVar4);
              if (lVar4 != 0) {
                local_28 = 0x3f19999a3f19999a;
                local_20 = CONCAT44(local_20._4_4_,DAT_182365f50);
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
                (*DAT_1826cae70)(lVar4,&local_28);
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


// ==== PlotFinishTips.<>c__DisplayClass11_3$$<ShowPanel>b__4 @ 18069f680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c__DisplayClass11_3__<ShowPanel>b__4
               (PlotFinishTips___c__DisplayClass11_3_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4018 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51964 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4018 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar4 != 0) &&
            (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
           (plVar5 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x400))(plVar5,*(undefined8 *)(*plVar5 + 0x408));
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar4 = (*DAT_1826cbf40)(pUVar1);
            if ((lVar4 != 0) &&
               (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(lVar4);
              if (lVar4 != 0) {
                local_28 = 0x3f19999a3f19999a;
                local_20 = CONCAT44(local_20._4_4_,DAT_182365f50);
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
                (*DAT_1826cae70)(lVar4,&local_28);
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


// ==== PlotFinishTips.<>c__DisplayClass11_4$$<ShowPanel>b__5 @ 18069f9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c__DisplayClass11_4__<ShowPanel>b__5
               (PlotFinishTips___c__DisplayClass11_4_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4019 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5196c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4019 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar4 != 0) &&
            (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
           (plVar5 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x400))(plVar5,*(undefined8 *)(*plVar5 + 0x408));
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar4 = (*DAT_1826cbf40)(pUVar1);
            if ((lVar4 != 0) &&
               (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(lVar4);
              if (lVar4 != 0) {
                local_28 = 0x3f19999a3f19999a;
                local_20 = CONCAT44(local_20._4_4_,DAT_182365f50);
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
                (*DAT_1826cae70)(lVar4,&local_28);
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


// ==== PlotFinishTips.<>c__DisplayClass11_5$$<ShowPanel>b__6 @ 18069fcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c__DisplayClass11_5__<ShowPanel>b__6
               (PlotFinishTips___c__DisplayClass11_5_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c406a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51974 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c406a = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar4 != 0) &&
            (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
           (plVar5 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x400))(plVar5,*(undefined8 *)(*plVar5 + 0x408));
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar4 = (*DAT_1826cbf40)(pUVar1);
            if ((lVar4 != 0) &&
               (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(lVar4);
              if (lVar4 != 0) {
                local_28 = 0x3f19999a3f19999a;
                local_20 = CONCAT44(local_20._4_4_,DAT_182365f50);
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
                (*DAT_1826cae70)(lVar4,&local_28);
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


// ==== PlotFinishTips.<>c__DisplayClass11_6$$<ShowPanel>b__7 @ 18069ffe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlotFinishTips_<>c__DisplayClass11_6__<ShowPanel>b__7
               (PlotFinishTips___c__DisplayClass11_6_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c409c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5197c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c409c = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      pUVar1 = (__this->fields).go;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if (((lVar4 != 0) &&
            (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
           (plVar5 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x400))(plVar5,*(undefined8 *)(*plVar5 + 0x408));
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar4 = (*DAT_1826cbf40)(pUVar1);
            if ((lVar4 != 0) &&
               (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar3;
              }
              lVar4 = (*DAT_1826cdc30)(lVar4);
              if (lVar4 != 0) {
                local_28 = 0x3f19999a3f19999a;
                local_20 = CONCAT44(local_20._4_4_,DAT_182365f50);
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
                (*DAT_1826cae70)(lVar4,&local_28);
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



// ==== IntroductionWorkingpanel.<AsyncShow>d__8$$MoveNext @ 1800162d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel_<AsyncShow>d__8__MoveNext
               (IntroductionWorkingpanel__AsyncShow_d__8_o *__this,MethodInfo *method)

{
  FUN_180656570(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== IntroductionWorkingpanel$$Start @ 180655590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel__Start(IntroductionWorkingpanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ed7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a434 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ed7 = '\x01';
  }
  pUVar1 = (__this->fields).returnBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).returnBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_IntroductionWorkingpanel_<Start>b__6_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_IntroductionWorkingpanel_<Start>b__6_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(IntroductionWorkingpanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IntroductionWorkingpanel$$SetToggleState @ 180655670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel__SetToggleState
               (IntroductionWorkingpanel_o *__this,bool b,UnityEngine_UI_Toggle_o *to1,
               MethodInfo *method)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c3f23 == '\0') {
    local_28 = ZEXT816(0);
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a424 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f23 = '\x01';
  }
  if (to1 != (UnityEngine_UI_Toggle_o *)0x0) {
    plVar1 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (to1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (b) {
      plVar2 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (to1,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar2 != (longlong *)0x0) {
        pauVar5 = (undefined1 (*) [16])
                  (**(code **)(*plVar2 + 0x290))(local_28,plVar2,*(undefined8 *)(*plVar2 + 0x298));
        local_28 = *pauVar5;
        plVar2 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (to1,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar2 != (longlong *)0x0) {
          puVar4 = (undefined4 *)
                   (**(code **)(*plVar2 + 0x290))(&local_38,plVar2,*(undefined8 *)(*plVar2 + 0x298))
          ;
          local_38 = *puVar4;
          uStack_34 = puVar4[1];
          uStack_30 = puVar4[2];
          uStack_2c = puVar4[3];
          plVar2 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (to1,Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar2 != (longlong *)0x0) {
            puVar3 = (undefined8 *)
                     (**(code **)(*plVar2 + 0x290))
                               (&local_48,plVar2,*(undefined8 *)(*plVar2 + 0x298));
            local_48 = *puVar3;
            uStack_40 = puVar3[1];
            if (plVar1 != (longlong *)0x0) {
              local_28._4_4_ = uStack_34;
              local_28._8_4_ = (undefined4)uStack_40;
              local_28._12_4_ = DAT_182365f50;
              (**(code **)(*plVar1 + 0x2a0))(plVar1,local_28,*(undefined8 *)(*plVar1 + 0x2a8));
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar6;
              }
              lVar7 = (*DAT_1826cdc30)(to1);
              if (lVar7 != 0) {
                lVar7 = (**(code **)**(undefined8 **)
                                      (Method_UnityEngine_Component_GetComponentsInChildren<Image>__
                                      + 0x30))
                                  (lVar7,0,(undefined8 *)
                                           **(undefined8 **)
                                             (
                                             Method_UnityEngine_Component_GetComponentsInChildren<Image>__
                                             + 0x30));
                uVar9 = 1;
                if (lVar7 != 0) {
                  for (; (int)uVar9 < (int)*(uint *)(lVar7 + 0x18); uVar9 = uVar9 + 1) {
                    if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar8,0);
                    }
                    plVar1 = *(longlong **)(lVar7 + 0x20 + (longlong)(int)uVar9 * 8);
                    if (plVar1 == (longlong *)0x0) goto LAB_180655b62;
                    local_28._4_4_ = _UNK_1823672e4;
                    local_28._0_4_ = _DAT_1823672e0;
                    local_28._8_4_ = _UNK_1823672e8;
                    local_28._12_4_ = _UNK_1823672ec;
                    (**(code **)(*plVar1 + 0x2a0))();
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
                  lVar7 = (*DAT_1826cdc30)(to1);
                  if (((lVar7 != 0) &&
                      (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0), lVar7 != 0))
                     && (plVar1 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar7,Method_UnityEngine_Component_GetComponent<Text>__
                                            ), uVar10 = _DAT_182366f90, uVar11 = _UNK_182366f94,
                        uVar12 = _UNK_182366f98, uVar13 = _UNK_182366f9c, plVar1 != (longlong *)0x0)
                     ) goto LAB_180655916;
                }
              }
            }
          }
        }
      }
    }
    else {
      plVar2 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (to1,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar2 != (longlong *)0x0) {
        puVar3 = (undefined8 *)
                 (**(code **)(*plVar2 + 0x290))(local_28,plVar2,*(undefined8 *)(*plVar2 + 0x298));
        local_48 = *puVar3;
        uStack_40 = puVar3[1];
        plVar2 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (to1,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar2 != (longlong *)0x0) {
          puVar4 = (undefined4 *)
                   (**(code **)(*plVar2 + 0x290))(local_28,plVar2,*(undefined8 *)(*plVar2 + 0x298));
          local_38 = *puVar4;
          uStack_34 = puVar4[1];
          uStack_30 = puVar4[2];
          uStack_2c = puVar4[3];
          plVar2 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (to1,Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar2 != (longlong *)0x0) {
            pauVar5 = (undefined1 (*) [16])
                      (**(code **)(*plVar2 + 0x290))
                                (local_28,plVar2,*(undefined8 *)(*plVar2 + 0x298));
            local_28 = *pauVar5;
            if (plVar1 != (longlong *)0x0) {
              local_28._4_4_ = uStack_34;
              local_28._0_4_ = (undefined4)local_48;
              local_28._12_4_ = 0;
              (**(code **)(*plVar1 + 0x2a0))(plVar1,local_28,*(undefined8 *)(*plVar1 + 0x2a8));
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar6;
              }
              lVar7 = (*DAT_1826cdc30)(to1);
              if (lVar7 != 0) {
                lVar7 = (**(code **)**(undefined8 **)
                                      (Method_UnityEngine_Component_GetComponentsInChildren<Image>__
                                      + 0x30))
                                  (lVar7,0,(undefined8 *)
                                           **(undefined8 **)
                                             (
                                             Method_UnityEngine_Component_GetComponentsInChildren<Image>__
                                             + 0x30));
                uVar9 = 1;
                if (lVar7 != 0) {
                  for (; (int)uVar9 < (int)*(uint *)(lVar7 + 0x18); uVar9 = uVar9 + 1) {
                    if (*(uint *)(lVar7 + 0x18) <= uVar9) {
                      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar8,0);
                    }
                    plVar1 = *(longlong **)(lVar7 + 0x20 + (longlong)(int)uVar9 * 8);
                    if (plVar1 == (longlong *)0x0) goto LAB_180655b62;
                    local_28._4_4_ = _UNK_182367414;
                    local_28._0_4_ = _DAT_182367410;
                    local_28._8_4_ = _UNK_182367418;
                    local_28._12_4_ = _UNK_18236741c;
                    (**(code **)(*plVar1 + 0x2a0))();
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
                  lVar7 = (*DAT_1826cdc30)(to1);
                  if (((lVar7 != 0) &&
                      (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0), lVar7 != 0))
                     && (plVar1 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar7,Method_UnityEngine_Component_GetComponent<Text>__
                                            ), plVar1 != (longlong *)0x0)) {
                    uVar10 = _DAT_182367410;
                    uVar11 = _UNK_182367414;
                    uVar12 = _UNK_182367418;
                    uVar13 = _UNK_18236741c;
LAB_180655916:
                    local_28._4_4_ = uVar11;
                    local_28._0_4_ = uVar10;
                    local_28._8_4_ = uVar12;
                    local_28._12_4_ = uVar13;
                    (**(code **)(*plVar1 + 0x2a0))(plVar1,local_28,*(undefined8 *)(*plVar1 + 0x2a8))
                    ;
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
LAB_180655b62:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IntroductionWorkingpanel$$AsyncShow @ 180655bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel__AsyncShow
               (IntroductionWorkingpanel_o *__this,
               System_Collections_Generic_Dictionary_int__WorkStartConfig__o *dic,MethodInfo *method
               )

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
  IntroductionWorkingpanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3efe == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a40c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3efe = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180655c8b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180655c8b:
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
  FUN_180c225a0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<IntroductionWorkingpanel_<AsyncShow>d__8>__
               );
  return;
}


// ==== IntroductionWorkingpanel$$Delay @ 180655cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
IntroductionWorkingpanel__Delay(IntroductionWorkingpanel_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f3b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f3b = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(IntroductionWorkingpanel_<Delay>d__9_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== IntroductionWorkingpanel$$Show @ 180655d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel__Show(IntroductionWorkingpanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  bool bVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  System_ValueTuple_EmotionState__int__o SVar8;
  Il2CppObject *pIVar9;
  code *pcVar10;
  longlong *plVar11;
  undefined8 uVar12;
  UnityEngine_UI_Text_o *pUVar13;
  undefined4 uVar14;
  UnityEngine_UI_Text_c *pUVar15;
  undefined4 local_res18 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  IntroductionWorkingpanel_o *local_30;
  undefined8 local_28;
  
  if (DAT_1826c3ee6 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a428 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ee6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0))
  goto LAB_1806561c6;
  bVar3 = PlayerDataSystem__get_IsNightWork(__this_00,(MethodInfo *)0x0);
  if (bVar3) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pFVar2->fields).GetPlayerDataSystem == (PlayerDataSystem_o *)0x0)) goto LAB_1806561c6;
    SVar8 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
    uVar14 = 0x14;
    if (SVar8.fields.Item1 == 0) {
      uVar14 = 0x32;
    }
    pUVar13 = (__this->fields).titleText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_1806561c6;
    if ((STR_____________0___26eaef0 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR_____________0___26eaef0,(((pSVar5->obj).klass)->_1).element_class)
       , lVar6 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar5->m_Items[0] = STR_____________0___26eaef0;
    local_res18[0] = uVar14;
    pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar9 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(pIVar9,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar5->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar5->m_Items[1] = pIVar9;
    if ((pLVar4 == (LanguageTools_o *)0x0) ||
       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806561c6;
    pUVar15 = pUVar13->klass;
  }
  else {
    pUVar13 = (__this->fields).titleText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_1806561c6;
    if ((STR________26eafc0 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR________26eafc0,(((pSVar5->obj).klass)->_1).element_class),
       lVar6 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar5->m_Items[0] = STR________26eafc0;
    if ((pLVar4 == (LanguageTools_o *)0x0) ||
       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806561c6;
    pUVar15 = pUVar13->klass;
  }
  (*(pUVar15->vtable)._75_set_text.methodPtr)(pUVar13,pSVar7,(pUVar15->vtable)._75_set_text.method);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar10 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cda70 = pcVar10;
  }
  lVar6 = (*DAT_1826cda70)(__this);
  if (lVar6 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar6,1);
    if (DAT_1826c3efe == '\0') {
      local_78 = (longlong *)0x0;
      uStack_70 = 0;
      uStack_68 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a408 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a40c + DAT_1826bf490),&local_78)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3efe = '\x01';
    }
    local_54 = 0;
    local_28 = 0;
    local_30 = __this;
    lVar6 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar6 != 0) {
      if (((*(longlong *)(lVar6 + 0x40) != 0) &&
          (plVar11 = *(longlong **)(*(longlong *)(lVar6 + 0x40) + 0x18), plVar11 != (longlong *)0x0)
          ) || (plVar11 = (longlong *)
                          System_Threading_SynchronizationContext__GetThreadLocalContext(0),
               plVar11 != (longlong *)0x0)) {
        (**(code **)(*plVar11 + 400))(plVar11,*(undefined8 *)(*plVar11 + 0x198));
      }
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      local_78._0_4_ = SUB84(plVar11,0);
      local_78._4_4_ = (undefined4)((ulonglong)plVar11 >> 0x20);
      local_50 = (undefined4)local_78;
      uStack_4c = local_78._4_4_;
      uStack_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      local_58 = 0xffffffff;
      local_78 = plVar11;
      FUN_180c225a0(&local_78,&local_58,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<IntroductionWorkingpanel_<AsyncShow>d__8>__
                   );
      return;
    }
  }
LAB_1806561c6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IntroductionWorkingpanel$$Hide @ 180656250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel__Hide(IntroductionWorkingpanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f37 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a41c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f37 = '\x01';
  }
  pSVar3 = (__this->fields).childitem;
  if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      uVar6 = iVar2 - 1;
      if (-1 < (int)uVar6) {
        lVar7 = (longlong)(int)uVar6 * 8 + 0x20;
        do {
          pSVar3 = (__this->fields).childitem;
          if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806563f8;
          if ((uint)(pSVar3->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar5 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar5,0);
          lVar7 = lVar7 + -8;
          uVar6 = uVar6 - 1;
        } while (-1 < (int)uVar6);
      }
      pSVar3 = (__this->fields).childitem;
      if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806563f8;
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar7 = (*DAT_1826cda70)(__this);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806563de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar7,0);
      return;
    }
  }
LAB_1806563f8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== IntroductionWorkingpanel$$.ctor @ 180656420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel___ctor(IntroductionWorkingpanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3eef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a444 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eef = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).childitem = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== IntroductionWorkingpanel$$<Start>b__6_0 @ 1806564c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel__<Start>b__6_0(IntroductionWorkingpanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3ecd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a43c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ecd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  IntroductionWorkingpanel__Hide(__this,(MethodInfo *)0x0);
  return;
}


// ==== IntroductionWorkingpanel.<Delay>d__9$$MoveNext @ 180656aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IntroductionWorkingpanel_<Delay>d__9__MoveNext
               (IntroductionWorkingpanel__Delay_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  IntroductionWorkingpanel_o *pIVar2;
  UnityEngine_Transform_o *pUVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f08 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f654 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f08 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    pIVar2 = (__this->fields).__4__this;
    if ((pIVar2 == (IntroductionWorkingpanel_o *)0x0) ||
       (pUVar3 = (pIVar2->fields).itemParent, pUVar3 == (UnityEngine_Transform_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(uVar4,0);
  }
  return false;
}


// ==== IntroductionWorkingpanel.<Delay>d__9$$System.Collections.IEnumerator.Reset @ 180656b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroductionWorkingpanel_<Delay>d__9__System_Collections_IEnumerator_Reset
               (IntroductionWorkingpanel__Delay_d__9_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3eda == '\0') {
    FUN_18011c880(0x9ecb);
    DAT_1826c3eda = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_IntroductionWorkingpanel_<Delay>d__9_System_Collections_IEnumerator_Reset__);
}



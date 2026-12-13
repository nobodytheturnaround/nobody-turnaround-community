// ==== GameFailPanel.<>c__DisplayClass10_0.<<ShowPanel>b__1>d$$MoveNext @ 1800185c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel_<>c__DisplayClass10_0_<<ShowPanel>b__1>d__MoveNext
               (GameFailPanel___c__DisplayClass10_0___ShowPanel_b__1_d_o *__this,MethodInfo *method)

{
  FUN_18078a320(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameFailPanel.<>c__DisplayClass10_0.<<ShowPanel>b__2>d$$MoveNext @ 1800185d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel_<>c__DisplayClass10_0_<<ShowPanel>b__2>d__MoveNext
               (GameFailPanel___c__DisplayClass10_0___ShowPanel_b__2_d_o *__this,MethodInfo *method)

{
  FUN_18078a880(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== GameFailPanel$$HidePanel @ 180788f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel__HidePanel(GameFailPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c44a0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25480 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44a0 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x44,(MethodInfo *)0x0);
  return;
}


// ==== GameFailPanel$$OnInit @ 180788ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel__OnInit(GameFailPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2548c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ae = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_GameFailPanel_<OnInit>b__7_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_GameFailPanel_<OnInit>b__7_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(GameFailPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameFailPanel$$ShowPanel @ 1807890e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel__ShowPanel(GameFailPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  bool isShow;
  uint uVar1;
  undefined4 uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  UnityEngine_AudioSource_o *pUVar5;
  ResTools_o *__this_00;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  FrameWork_PlayerManager_o *pFVar9;
  PlayerConf_o *pPVar10;
  System_Boolean_array *pSVar11;
  UnityEngine_CanvasGroup_o *pUVar12;
  Il2CppClass *pIVar13;
  System_Collections_Generic_Dictionary_string__LanguageConfig__o *pSVar14;
  undefined8 *puVar15;
  longlong lVar16;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar17;
  char cVar18;
  int iVar19;
  Il2CppObject *pIVar20;
  code *pcVar21;
  System_Action_Sprite__o *action;
  longlong lVar22;
  longlong *plVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  System_String_o *pSVar26;
  longlong *plVar27;
  longlong lVar28;
  System_String_o *pSVar29;
  Il2CppObject *pIVar30;
  System_Action_o *pCallback;
  undefined8 uVar31;
  UnityEngine_Events_UnityAction_o *pUVar32;
  Il2CppObject *pIVar33;
  uint uVar34;
  undefined4 local_res20 [2];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c4528 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25494 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4528 = '\x01';
  }
  pIVar20 = (Il2CppObject *)FUN_18011e230(GameFailPanel_<>c__DisplayClass10_0_TypeInfo);
  if (pIVar20 == (Il2CppObject *)0x0) goto LAB_180789d06;
  pIVar20[1].klass = (Il2CppClass *)__this;
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).super.isLock = true;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0)) ||
     (pUVar5 = (pFVar4->fields).musicSource, pUVar5 == (UnityEngine_AudioSource_o *)0x0))
  goto LAB_180789d06;
  if (DAT_1826d4280 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
    if (pcVar21 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826d4280 = pcVar21;
  }
  (*DAT_1826d4280)(pUVar5);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180789d06;
  FrameWork_AudioManager__ToCloseEnvir(pFVar4,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     ((pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 == (FrameWork_AudioManager_o *)0x0 ||
      (FrameWork_AudioManager__PlaySound(pFVar4,STR_GameOver_2725bd0,(MethodInfo *)0x0),
      objs == (System_Object_array *)0x0)))) goto LAB_180789d06;
  uVar1 = (uint)objs->max_length;
  if (uVar1 == 0) {
    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar31,0);
  }
  pIVar30 = objs->m_Items[0];
  pIVar33 = (Il2CppObject *)0x0;
  if ((pIVar30 != (Il2CppObject *)0x0) && (pIVar30->klass == (Il2CppClass *)string_TypeInfo)) {
    pIVar33 = pIVar30;
  }
  if (uVar1 < 2) {
    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar31,0);
  }
  pSVar26 = (System_String_o *)objs->m_Items[1];
  pSVar29 = (System_String_o *)0x0;
  if ((pSVar26 != (System_String_o *)0x0) &&
     ((Il2CppClass *)pSVar26->klass == (Il2CppClass *)string_TypeInfo)) {
    pSVar29 = pSVar26;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180789d06;
  __this_00 = (pFVar3->fields).m_ResTools;
  action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
  piVar17 = Method_GameFailPanel_<>c__DisplayClass10_0_<ShowPanel>b__0__;
  (action->fields).super.super.method_ptr =
       *Method_GameFailPanel_<>c__DisplayClass10_0_<ShowPanel>b__0__;
  (action->fields).super.super.method = (intptr_t)piVar17;
  (action->fields).super.super.m_target = pIVar20;
  if (__this_00 == (ResTools_o *)0x0) goto LAB_180789d06;
  ResTools__LoadSprite(__this_00,pSVar29,action,(MethodInfo *)0x0);
  if ((uint)objs->max_length < 3) {
    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar31,0);
  }
  pIVar30 = objs->m_Items[2];
  if (pIVar30 == (Il2CppObject *)0x0) goto LAB_180789d06;
  if ((pIVar30->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar30);
  }
  isShow = *(bool *)&pIVar30[1].klass;
  (__this->fields).action = (UnityEngine_Events_UnityAction_o *)0x0;
  *(undefined1 *)&pIVar20[1].monitor = 0;
  pUVar6 = (__this->fields).restartBtn;
  if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180789d06;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar21 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826cda70 = pcVar21;
  }
  lVar22 = (*DAT_1826cda70)(pUVar6);
  if (lVar22 == 0) goto LAB_180789d06;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar21 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826ccce0 = pcVar21;
  }
  (*DAT_1826ccce0)(lVar22,0);
  uVar34 = 1;
  uVar1 = (uint)objs->max_length;
  if ((int)uVar1 < 4) {
    *(undefined1 *)&pIVar20[1].monitor = 1;
    pUVar6 = (__this->fields).restartBtn;
    if ((pUVar6 == (UnityEngine_UI_Button_o *)0x0) ||
       (pUVar7 = (pUVar6->fields).m_OnClick,
       pUVar7 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_180789d06;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar7,0);
    pUVar6 = (__this->fields).restartBtn;
    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180789d06;
    pUVar7 = (pUVar6->fields).m_OnClick;
    lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar15 = Method_GameFailPanel_<>c__DisplayClass10_0_<ShowPanel>b__1__;
    *(undefined8 *)(lVar22 + 0x10) = *Method_GameFailPanel_<>c__DisplayClass10_0_<ShowPanel>b__1__;
    *(undefined8 **)(lVar22 + 0x28) = puVar15;
    *(Il2CppObject **)(lVar22 + 0x20) = pIVar20;
    if (pUVar7 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_180789d06;
    UnityEngine_Events_UnityEvent__AddListener(pUVar7,lVar22);
    pUVar6 = (__this->fields).closeBtn;
    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180789d06;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar21 == (code *)0x0) {
        uVar31 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar31,0);
      }
      DAT_1826cdc30 = pcVar21;
    }
    lVar22 = (*DAT_1826cdc30)(pUVar6);
    if ((lVar22 == 0) ||
       (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Text_2712788), lVar22 == 0))
    goto LAB_180789d06;
    plVar23 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar25 == (System_Object_array *)0x0) goto LAB_180789d06;
    if ((STR_______2725aa0 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR_______2725aa0,(((pSVar25->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    if ((int)pSVar25->max_length == 0) {
      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    pSVar25->m_Items[0] = STR_______2725aa0;
    if ((pLVar24 == (LanguageTools_o *)0x0) ||
       (pSVar26 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0),
       plVar23 == (longlong *)0x0)) goto LAB_180789d06;
    (**(code **)(*plVar23 + 0x5e0))(plVar23,pSVar26);
  }
  else {
    if (uVar1 < 4) {
      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    pUVar8 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[3];
    pUVar32 = (UnityEngine_Events_UnityAction_o *)0x0;
    if ((pUVar8 != (UnityEngine_Events_UnityAction_o *)0x0) &&
       (pUVar8->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
      pUVar32 = pUVar8;
    }
    (__this->fields).action = pUVar32;
    if ((uint)objs->max_length < 5) {
      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    pSVar26 = (System_String_o *)objs->m_Items[4];
    pSVar29 = (System_String_o *)0x0;
    if ((pSVar26 != (System_String_o *)0x0) && (pSVar26->klass == string_TypeInfo)) {
      pSVar29 = pSVar26;
    }
    (__this->fields).buttonstr = pSVar29;
    pUVar6 = (__this->fields).closeBtn;
    if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180789d06;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar21 == (code *)0x0) {
        uVar31 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar31,0);
      }
      DAT_1826cdc30 = pcVar21;
    }
    lVar22 = (*DAT_1826cdc30)(pUVar6);
    if (((lVar22 == 0) ||
        (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Text_2712788,0), lVar22 == 0)) ||
       (plVar23 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar22,Method_UnityEngine_Component_GetComponent<Text>__),
       plVar23 == (longlong *)0x0)) goto LAB_180789d06;
    (**(code **)(*plVar23 + 0x5e0))(plVar23,(__this->fields).buttonstr);
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar9 = (pFVar3->fields).m_PlayerManager, pFVar9 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar10 = (pFVar9->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0)) ||
     (pSVar11 = (pPVar10->fields).isOneDaySave, pSVar11 == (System_Boolean_array *)0x0))
  goto LAB_180789d06;
  iVar19 = (pFVar3->fields).StroyID;
  if ((uint)pSVar11->max_length <= iVar19 - 1U) {
    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar31,0);
  }
  if (pSVar11->m_Items[(longlong)iVar19 + -1] == false) {
    *(undefined1 *)&pIVar20[1].monitor = 0;
  }
  pUVar6 = (__this->fields).closeBtn;
  if (pUVar6 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180789d06;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar21 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826cda70 = pcVar21;
  }
  lVar22 = (*DAT_1826cda70)(pUVar6);
  if (lVar22 == 0) goto LAB_180789d06;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar21 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826ccce0 = pcVar21;
  }
  (*DAT_1826ccce0)(lVar22,0);
  Extension__SetVisable((__this->fields).xintaiObj,isShow,(MethodInfo *)0x0);
  pUVar12 = (__this->fields).canvasGroup;
  if (pUVar12 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_180789d06;
  if (DAT_1826d3d58 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
    if (pcVar21 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826d3d58 = pcVar21;
  }
  (*DAT_1826d3d58)(pUVar12,0);
  lVar22 = DG_Tweening_DOTweenModuleUI__DOFade
                     ((__this->fields).canvasGroup,DAT_182365f50,DAT_182366168);
  if ((lVar22 != 0) && (*(char *)(lVar22 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar22 + 0xb4) = 1;
    *(undefined8 *)(lVar22 + 0xb8) = 0;
  }
  lVar22 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                     (lVar22,DAT_182365f50,
                      Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<float,_float,_FloatOptions>>__
                     );
  if (((lVar22 != 0) && (*(char *)(lVar22 + 0xe8) != '\0')) && (*(char *)(lVar22 + 0x100) == '\0'))
  {
    *(undefined1 *)(lVar22 + 0x9c) = 1;
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar21 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar21 == (code *)0x0) {
      uVar31 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar31,0);
    }
    DAT_1826cdc30 = pcVar21;
  }
  lVar22 = (*DAT_1826cdc30)(__this);
  if ((lVar22 == 0) ||
     (lVar22 = UnityEngine_Transform__Find(lVar22,STR_Image_Text_2704768,0), lVar22 == 0))
  goto LAB_180789d06;
  plVar23 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar22,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
  plVar27 = (longlong *)FUN_18010dcc0(object___TypeInfo,1);
  if (plVar27 == (longlong *)0x0) goto LAB_180789d06;
  if (pIVar33 != (Il2CppObject *)0x0) {
    lVar22 = *(longlong *)(*plVar27 + 0x40);
    pIVar13 = pIVar33->klass;
    cVar18 = FUN_180110520(lVar22,pIVar13);
    if (cVar18 == '\0') {
      if (((pIVar13->_2).bitflags2 & 8) == 0) {
LAB_180789e5b:
        uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar31,0);
      }
      if ((((((*(byte *)(lVar22 + 0x110) & 0x20) == 0) && (*(char *)(lVar22 + 0x2a) != '\x13')) &&
           (*(char *)(lVar22 + 0x2a) != '\x1e')) ||
          ((*(longlong *)(lVar22 + 0x70) == 0 ||
           (*(longlong *)(*(longlong *)(lVar22 + 0x70) + 0x28) == 0)))) ||
         (lVar28 = FUN_180137c50(pIVar33), lVar28 == 0)) {
        pIVar30 = (Il2CppObject *)0x0;
        if (lVar22 == DAT_1826be1d8) {
          pIVar30 = pIVar33;
        }
        if (pIVar30 == (Il2CppObject *)0x0) goto LAB_180789e5b;
      }
    }
  }
  if ((int)plVar27[3] == 0) {
    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar31,0);
  }
  plVar27[4] = (longlong)pIVar33;
  if (pLVar24 == (LanguageTools_o *)0x0) goto LAB_180789d06;
  if (DAT_1826c4db7 == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e28c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db7 = '\x01';
  }
  if ((int)plVar27[3] == 0) {
    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar31,0);
  }
  pSVar26 = (System_String_o *)plVar27[4];
  if (pSVar26 == (System_String_o *)0x0) {
LAB_180789b69:
    pSVar29 = string_TypeInfo->static_fields->Empty;
  }
  else {
    pSVar29 = (System_String_o *)0x0;
    if (pSVar26->klass == string_TypeInfo) {
      pSVar29 = pSVar26;
    }
    if ((pSVar29 == (System_String_o *)0x0) || ((pSVar29->fields).m_stringLength == 0))
    goto LAB_180789b69;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180789d06;
    iVar19 = (pFVar3->fields).CurLanguage;
    if ((iVar19 != 1) && (iVar19 == 2)) {
      pSVar14 = (pLVar24->fields).LanguageConfigDic;
      if (pSVar14 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0)
      goto LAB_180789d06;
      puVar15 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (
                     Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_ContainsKey__
                     + 0x18) + 0xc0) + 0x88);
      iVar19 = (*(code *)*puVar15)(pSVar14,pSVar29,puVar15);
      if (-1 < iVar19) {
        pSVar14 = (pLVar24->fields).LanguageConfigDic;
        if ((pSVar14 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0) ||
           (lVar22 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                               (pSVar14,pSVar29,
                                Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_get_Item__
                               ), lVar22 == 0)) goto LAB_180789d06;
        pSVar26 = *(System_String_o **)(lVar22 + 0x18);
        if ((pSVar26 != (System_String_o *)0x0) && ((pSVar26->fields).m_stringLength != 0)) {
          pSVar29 = pSVar26;
        }
      }
    }
    if (0 < (int)plVar27[3] + -1) {
      lVar22 = FUN_18011e230(System_Collections_Generic_List<object>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (lVar22,Method_System_Collections_Generic_List<object>__ctor__);
      for (; (int)uVar34 < (int)*(uint *)(plVar27 + 3); uVar34 = uVar34 + 1) {
        if (*(uint *)(plVar27 + 3) <= uVar34) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        lVar28 = plVar27[(longlong)(int)uVar34 + 4];
        if (lVar22 == 0) goto LAB_180789d06;
        lVar16 = *(longlong *)(lVar22 + 0x10);
        if (lVar16 == 0) goto LAB_180789d06;
        if (*(int *)(lVar22 + 0x18) == *(int *)(lVar16 + 0x18)) {
          puVar15 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)(Method_System_Collections_Generic_List<object>_Add__ + 0x18) +
                       0xc0) + 0x60);
          (*(code *)*puVar15)(lVar22,*(int *)(lVar22 + 0x18) + 1,puVar15);
        }
        lVar16 = *(longlong *)(lVar22 + 0x10);
        uVar1 = *(uint *)(lVar22 + 0x18);
        *(uint *)(lVar22 + 0x18) = uVar1 + 1;
        if (lVar16 == 0) goto LAB_180789d06;
        if (*(uint *)(lVar16 + 0x18) <= uVar1) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        *(longlong *)(lVar16 + 0x20 + (longlong)(int)uVar1 * 8) = lVar28;
        *(int *)(lVar22 + 0x1c) = *(int *)(lVar22 + 0x1c) + 1;
      }
      if (lVar22 == 0) goto LAB_180789d06;
      uVar2 = *(undefined4 *)(lVar22 + 0x18);
      lVar28 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<object>_ToArray__ + 0x18) +
                  0xc0) + 8);
      if ((*(byte *)(lVar28 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar28);
      }
      uVar31 = FUN_18010dcc0(lVar28,uVar2);
      System_Array__Copy(*(undefined8 *)(lVar22 + 0x10),0,uVar31,0,*(undefined4 *)(lVar22 + 0x18),0)
      ;
      pSVar29 = (System_String_o *)System_String__Format(pSVar29,uVar31,0);
    }
  }
  if (plVar23 != (longlong *)0x0) {
    (**(code **)(*plVar23 + 0x5e0))(plVar23,pSVar29,*(undefined8 *)(*plVar23 + 0x5e8));
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar3->fields).m_MessageManager;
      pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res20[0] = 0x19;
      pIVar30 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
      if (pSVar25 != (System_Object_array *)0x0) {
        if ((pIVar30 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(pIVar30,(((pSVar25->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar25->m_Items[0] = pIVar30;
        local_res20[0] = 0x40800000;
        pIVar30 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res20);
        if ((pIVar30 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(pIVar30,(((pSVar25->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        if ((uint)pSVar25->max_length < 2) {
          uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar31,0);
        }
        pSVar25->m_Items[1] = pIVar30;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x1389,pSVar25,(MethodInfo *)0x0)
          ;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar3->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar17 = Method_GameFailPanel_<>c__DisplayClass10_0_<ShowPanel>b__2__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_GameFailPanel_<>c__DisplayClass10_0_<ShowPanel>b__2__;
            (pCallback->fields).super.super.method = (intptr_t)piVar17;
            (pCallback->fields).super.super.m_target = pIVar20;
            if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_02,DAT_182366380,pCallback,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180789d06:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameFailPanel$$<OnInit>b__7_0 @ 180789ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel__<OnInit>b__7_0(GameFailPanel_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c44d0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25498 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44d0 = '\x01';
  }
  (__this->fields).super.isLock = false;
  if ((__this->fields).closeBtn != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable();
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      FrameWork_GameManager__Release(pFVar1,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_01,0xb,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameFailPanel.<>c__DisplayClass10_0$$<ShowPanel>b__0 @ 18078a000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel_<>c__DisplayClass10_0__<ShowPanel>b__0
               (GameFailPanel___c__DisplayClass10_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  GameFailPanel_o *pGVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4545 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5176c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4545 = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pGVar1,0,0);
  if (cVar3 == '\0') {
    pGVar1 = (__this->fields).__4__this;
    if ((pGVar1 == (GameFailPanel_o *)0x0) ||
       (pUVar2 = (pGVar1->fields).bgSprite, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== GameFailPanel.<>c__DisplayClass10_0$$<ShowPanel>b__1 @ 18078a0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel_<>c__DisplayClass10_0__<ShowPanel>b__1
               (GameFailPanel___c__DisplayClass10_0_o *__this,MethodInfo *method)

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
  GameFailPanel___c__DisplayClass10_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c44c9 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51784 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44c9 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18078a19b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18078a19b:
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
  FUN_180c204d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameFailPanel_<>c__DisplayClass10_0_<<ShowPanel>b__1>d>__
               );
  return;
}


// ==== GameFailPanel.<>c__DisplayClass10_0$$<ShowPanel>b__2 @ 18078a200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameFailPanel_<>c__DisplayClass10_0__<ShowPanel>b__2
               (GameFailPanel___c__DisplayClass10_0_o *__this,MethodInfo *method)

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
  GameFailPanel___c__DisplayClass10_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c44f3 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51794 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44f3 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18078a2bb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18078a2bb:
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
  FUN_180c205c0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<GameFailPanel_<>c__DisplayClass10_0_<<ShowPanel>b__2>d>__
               );
  return;
}



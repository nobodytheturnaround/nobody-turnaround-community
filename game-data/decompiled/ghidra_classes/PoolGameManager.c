// ==== PoolGameManager.<<GameOver>b__105_0>d$$MoveNext @ 180016630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager_<<GameOver>b__105_0>d__MoveNext
               (PoolGameManager___GameOver_b__105_0_d_o *__this,MethodInfo *method)

{
  FUN_1806abcf0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PoolGameManager$$Awake @ 1806a71b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__Awake(PoolGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c405a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c405a = '\x01';
  }
  TurnController_TypeInfo->static_fields->gameMode = 2;
  TurnController_TypeInfo->static_fields->gameType = 0;
  PoolGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== PoolGameManager$$OnDestroy @ 1806a7260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__OnDestroy(PoolGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4030 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4030 = '\x01';
  }
  PoolGameManager_TypeInfo->static_fields->SP = (PoolGameManager_o *)0x0;
  return;
}


// ==== PoolGameManager$$Start @ 1806a72e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__Start(PoolGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar7;
  SmallGameMouse_o *__this_02;
  code *pcVar8;
  longlong lVar9;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 uVar10;
  
  if (DAT_1826c4073 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4073 = '\x01';
  }
  __this_02 = (SmallGameMouse_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  if (__this_02 != (SmallGameMouse_o *)0x0) {
    SmallGameMouse__ChangeMouseCursorImg(__this_02,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).audioBGM;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdea0 = pcVar8;
      }
      (*DAT_1826cdea0)(pUVar1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0)) {
        FrameWork_SceneManager__ExitStallTrigger(pFVar3,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar2->fields).m_PlayerManager,
           __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
          FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar2->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0
              )) && (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            lVar9 = (*DAT_1826cda70)(pUVar5);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(lVar9,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar3 = (pFVar2->fields).m_SceneManager,
                  pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pUVar6 = (pFVar3->fields).LightParent, pUVar6 != (UnityEngine_GameObject_o *)0x0))
              {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ccce0 = pcVar8;
                }
                (*DAT_1826ccce0)(pUVar6,0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  __this_01 = (pFVar2->fields).m_UIManager;
                  act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar7 = Method_PoolGameManager_<Start>b__4_0__;
                  (act->fields).super.super.method_ptr = *Method_PoolGameManager_<Start>b__4_0__;
                  (act->fields).super.super.method = (intptr_t)piVar7;
                  (act->fields).super.super.m_target = (Il2CppObject *)__this;
                  objs = (System_Object_array *)
                         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                   (Method_System_Array_Empty<object>__);
                  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(__this_01,0x83,act,objs,(MethodInfo *)0x0);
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


// ==== PoolGameManager$$Init @ 1806a7600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__Init(PoolGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *pEVar4;
  EveryFunWorkInfo_array *pEVar5;
  EveryFunWorkInfo_o *pEVar6;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Camera_o *pUVar9;
  FrameWork_UIManager_o *pFVar10;
  UnityEngine_UI_Button_o *pUVar11;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar12;
  DependenciesContainer_o *__this_01;
  ShotInputController_o *__this_02;
  undefined8 *puVar13;
  undefined8 uVar14;
  char cVar15;
  System_ValueTuple_bool__bool__o SVar16;
  System_Object_array *pSVar17;
  Il2CppObject *pIVar18;
  longlong lVar19;
  undefined8 uVar20;
  code *pcVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  Pool8BallGameUIPanel_o *pPVar24;
  longlong lVar25;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  System_String_o *pSVar26;
  uint uVar27;
  float fVar28;
  float local_res18 [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c4016 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4016 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
  goto LAB_1806a804b;
  SVar16 = EmotionSystem__JudgeIsDayFunWork(pEVar4,6,(MethodInfo *)0x0);
  if ((SVar16.fields.Item1 != false) && (SVar16.fields.Item2 == false)) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
    goto LAB_1806a804b;
    uVar27 = 0;
    do {
      pEVar5 = (pEVar4->fields).EveryFunWork;
      if (pEVar5 == (EveryFunWorkInfo_array *)0x0) goto LAB_1806a804b;
      if ((uint)pEVar5->max_length <= uVar27) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pEVar6 = pEVar5->m_Items[(int)uVar27];
      if (pEVar6 == (EveryFunWorkInfo_o *)0x0) goto LAB_1806a804b;
      if ((pEVar6->fields).workid == 6) {
        (pEVar6->fields).isfinish = true;
      }
      uVar27 = uVar27 + 1;
    } while ((int)uVar27 < 2);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806a804b;
    __this_00 = (pFVar2->fields).m_MessageManager;
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 2.8026e-45;
    pIVar18 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar17 == (System_Object_array *)0x0) goto LAB_1806a804b;
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)pSVar17->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar17->m_Items[0] = pIVar18;
    uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar18 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar20);
    if ((pIVar18 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((uint)pSVar17->max_length < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar17->m_Items[1] = pIVar18;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806a804b;
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar17,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar7 = (pFVar2->fields).m_CameraManager, pFVar7 != (FrameWork_CameraManager_o *)0x0)) &&
      (pUVar8 = (pFVar7->fields).Canvas, pUVar8 != (UnityEngine_Transform_o *)0x0)) &&
     (lVar19 = UnityEngine_Component__GetComponent<Renderer>
                         (pUVar8,Method_UnityEngine_Component_GetComponent<RectTransform>__),
     lVar19 != 0)) {
    local_78 = 0;
    uStack_70 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                     );
      if (pcVar21 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ce680 = pcVar21;
    }
    (*DAT_1826ce680)(lVar19,&local_78);
    local_58 = 0;
    uStack_50 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar21 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                     );
      if (pcVar21 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ce680 = pcVar21;
    }
    (*DAT_1826ce680)(lVar19,&local_58);
    fVar28 = (uStack_70._4_4_ / (float)uStack_50 - _DAT_182365e5c) * _DAT_182366038 + DAT_182365edc;
    if (fVar28 < DAT_182365edc) {
      fVar28 = DAT_182365edc;
    }
    pUVar9 = (__this->fields).m_camera;
    if (pUVar9 != (UnityEngine_Camera_o *)0x0) {
      if (DAT_1826ce220 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0("UnityEngine.Camera::set_orthographicSize(System.Single)");
        if (pcVar21 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.Camera::set_orthographicSize(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ce220 = pcVar21;
      }
      (*DAT_1826ce220)(pUVar9,fVar28);
      local_58 = 0;
      uStack_50 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                       );
        if (pcVar21 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ce680 = pcVar21;
      }
      (*DAT_1826ce680)(lVar19,&local_58);
      local_res18[0] = (float)uStack_50;
      uVar20 = FUN_18011de60(float_TypeInfo,local_res18);
      local_58 = 0;
      uStack_50 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar21 = (code *)FUN_180117fa0(
                                       "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                       );
        if (pcVar21 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ce680 = pcVar21;
      }
      (*DAT_1826ce680)(lVar19,&local_58);
      local_res18[0] = uStack_50._4_4_;
      uVar22 = FUN_18011de60(float_TypeInfo,local_res18);
      local_res18[0] = fVar28;
      uVar23 = FUN_18011de60(float_TypeInfo,local_res18);
      uVar14 = STR____0_____1________2__26e1f50;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181695030(&local_58,uVar20,uVar22,uVar23);
      local_78 = local_58;
      uStack_70 = uStack_50;
      local_68 = (undefined4)local_48;
      uStack_64 = local_48._4_4_;
      uStack_60 = (undefined4)uStack_40;
      uStack_5c = uStack_40._4_4_;
      uVar20 = System_String__FormatHelper(0,uVar14,&local_78,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(uVar20,0);
      (__this->fields).hitnumber = 0;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar10 = (pFVar2->fields).m_UIManager, pFVar10 != (FrameWork_UIManager_o *)0x0)) {
        pPVar24 = (Pool8BallGameUIPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar10,0x83,
                             Method_FrameWork_UIManager_GetPanel<Pool8BallGameUIPanel>__);
        (__this->fields).UIPanel = pPVar24;
        if (pPVar24 != (Pool8BallGameUIPanel_o *)0x0) {
          Pool8BallGameUIPanel__ResetUI(pPVar24,(MethodInfo *)0x0);
          pPVar24 = (__this->fields).UIPanel;
          if (pPVar24 != (Pool8BallGameUIPanel_o *)0x0) {
            Pool8BallGameUIPanel__SetTrans(pPVar24,false,(MethodInfo *)0x0);
            pPVar24 = (__this->fields).UIPanel;
            if (((pPVar24 != (Pool8BallGameUIPanel_o *)0x0) &&
                (pUVar11 = (pPVar24->fields).CloseBtn, pUVar11 != (UnityEngine_UI_Button_o *)0x0))
               && (pUVar12 = (pUVar11->fields).m_OnClick,
                  pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
              pPVar24 = (__this->fields).UIPanel;
              if ((pPVar24 != (Pool8BallGameUIPanel_o *)0x0) &&
                 (pUVar11 = (pPVar24->fields).CloseBtn, pUVar11 != (UnityEngine_UI_Button_o *)0x0))
              {
                pUVar12 = (pUVar11->fields).m_OnClick;
                lVar19 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar13 = Method_PoolGameManager_ClickQuitButton__;
                *(undefined8 *)(lVar19 + 0x10) = *Method_PoolGameManager_ClickQuitButton__;
                *(undefined8 **)(lVar19 + 0x28) = puVar13;
                *(PoolGameManager_o **)(lVar19 + 0x20) = __this;
                if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar19,0);
                  pPVar24 = (__this->fields).UIPanel;
                  if (((pPVar24 != (Pool8BallGameUIPanel_o *)0x0) &&
                      (pUVar11 = (pPVar24->fields).HelpBtn,
                      pUVar11 != (UnityEngine_UI_Button_o *)0x0)) &&
                     (pUVar12 = (pUVar11->fields).m_OnClick,
                     pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
                    pPVar24 = (__this->fields).UIPanel;
                    if ((pPVar24 != (Pool8BallGameUIPanel_o *)0x0) &&
                       (pUVar11 = (pPVar24->fields).HelpBtn,
                       pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                      pUVar12 = (pUVar11->fields).m_OnClick;
                      lVar19 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar13 = Method_PoolGameManager_ShowHelp__;
                      *(undefined8 *)(lVar19 + 0x10) = *Method_PoolGameManager_ShowHelp__;
                      *(undefined8 **)(lVar19 + 0x28) = puVar13;
                      *(PoolGameManager_o **)(lVar19 + 0x20) = __this;
                      if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar19);
                        pPVar24 = (__this->fields).UIPanel;
                        if ((pPVar24 != (Pool8BallGameUIPanel_o *)0x0) &&
                           (pUVar11 = (pPVar24->fields).CloseBtn,
                           pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                          uVar20 = UnityEngine_Component__GetComponent<Renderer>
                                             (pUVar11,
                                              Method_UnityEngine_Component_GetComponent<ExitButtonCtrl>__
                                             );
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar15 = UnityEngine_Object__op_Equality(uVar20,0);
                          if (cVar15 != '\0') {
                            pPVar24 = (__this->fields).UIPanel;
                            if ((pPVar24 == (Pool8BallGameUIPanel_o *)0x0) ||
                               (pUVar11 = (pPVar24->fields).CloseBtn,
                               pUVar11 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_1806a804b;
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar21 == (code *)0x0) {
                                uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar20,0);
                              }
                              DAT_1826cda70 = pcVar21;
                            }
                            lVar19 = (*DAT_1826cda70)(pUVar11);
                            if (lVar19 == 0) goto LAB_1806a804b;
                            lVar19 = UnityEngine_GameObject__AddComponent<object>
                                               (lVar19,
                                                Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__
                                               );
                            lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar13 = Method_PoolGameManager_OnPointerEnter__;
                            *(undefined8 *)(lVar25 + 0x10) =
                                 *Method_PoolGameManager_OnPointerEnter__;
                            *(undefined8 **)(lVar25 + 0x28) = puVar13;
                            *(PoolGameManager_o **)(lVar25 + 0x20) = __this;
                            if (lVar19 == 0) goto LAB_1806a804b;
                            *(longlong *)(lVar19 + 0x20) = lVar25;
                            lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar13 = Method_PoolGameManager_OnPointerExit__;
                            *(undefined8 *)(lVar25 + 0x10) = *Method_PoolGameManager_OnPointerExit__
                            ;
                            *(undefined8 **)(lVar25 + 0x28) = puVar13;
                            *(PoolGameManager_o **)(lVar25 + 0x20) = __this;
                            *(longlong *)(lVar19 + 0x28) = lVar25;
                          }
                          pPVar24 = (__this->fields).UIPanel;
                          if ((pPVar24 != (Pool8BallGameUIPanel_o *)0x0) &&
                             ((pPVar24->fields).HelpBtn != (UnityEngine_UI_Button_o *)0x0)) {
                            uVar20 = UnityEngine_Component__GetComponent<Renderer>();
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            cVar15 = UnityEngine_Object__op_Equality(uVar20);
                            if (cVar15 != '\0') {
                              pPVar24 = (__this->fields).UIPanel;
                              if ((pPVar24 == (Pool8BallGameUIPanel_o *)0x0) ||
                                 (pUVar11 = (pPVar24->fields).CloseBtn,
                                 pUVar11 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_1806a804b;
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar21 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar21 == (code *)0x0) {
                                  uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar20,0);
                                }
                                DAT_1826cda70 = pcVar21;
                              }
                              lVar19 = (*DAT_1826cda70)(pUVar11);
                              if (lVar19 == 0) goto LAB_1806a804b;
                              lVar19 = UnityEngine_GameObject__AddComponent<object>
                                                 (lVar19,
                                                  Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__
                                                 );
                              lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar13 = Method_PoolGameManager_OnPointerEnter__;
                              *(undefined8 *)(lVar25 + 0x10) =
                                   *Method_PoolGameManager_OnPointerEnter__;
                              *(undefined8 **)(lVar25 + 0x28) = puVar13;
                              *(PoolGameManager_o **)(lVar25 + 0x20) = __this;
                              if (lVar19 == 0) goto LAB_1806a804b;
                              *(longlong *)(lVar19 + 0x20) = lVar25;
                              lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar13 = Method_PoolGameManager_OnPointerExit__;
                              *(undefined8 *)(lVar25 + 0x10) =
                                   *Method_PoolGameManager_OnPointerExit__;
                              *(undefined8 **)(lVar25 + 0x28) = puVar13;
                              *(PoolGameManager_o **)(lVar25 + 0x20) = __this;
                              *(longlong *)(lVar19 + 0x28) = lVar25;
                            }
                            __this_01 = (__this->fields).depenContainer;
                            if (__this_01 != (DependenciesContainer_o *)0x0) {
                              DependenciesContainer__Init(__this_01,(MethodInfo *)0x0);
                              __this_02 = (__this->fields).inputController;
                              if (__this_02 != (ShotInputController_o *)0x0) {
                                ShotInputController__Init(__this_02,(MethodInfo *)0x0);
                                pPVar24 = (__this->fields).UIPanel;
                                if (pPVar24 != (Pool8BallGameUIPanel_o *)0x0) {
                                  Pool8BallGameUIPanel__UIResetBallTrans(pPVar24,(MethodInfo *)0x0);
                                  (__this->fields).targetID = -1;
                                  (__this->fields).gameTime = 300.0;
                                  (__this->fields).startTime = 0.0;
                                  (__this->fields).IsKeyboard = false;
                                  (__this->fields).isGameover = false;
                                  (__this->fields).ESC = false;
                                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                                    pFVar10 = (pFVar2->fields).m_UIManager;
                                    pSVar17 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,2);
                                    pIVar18 = (Il2CppObject *)
                                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                    ;
                                    puVar13 = Method_PoolGameManager_GameStart__;
                                    pIVar18[1].klass =
                                         (Il2CppClass *)*Method_PoolGameManager_GameStart__;
                                    pIVar18[2].monitor = puVar13;
                                    pIVar18[2].klass = (Il2CppClass *)__this;
                                    if (pSVar17 != (System_Object_array *)0x0) {
                                      lVar19 = FUN_18011e180(pIVar18,(((pSVar17->obj).klass)->_1).
                                                                     element_class);
                                      if (lVar19 == 0) {
                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      if ((int)pSVar17->max_length == 0) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      pSVar17->m_Items[0] = pIVar18;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pars = (System_Object_array *)
                                             FUN_18010dcc0(object___TypeInfo,1);
                                      if (pars != (System_Object_array *)0x0) {
                                        if ((STR______26e2630 != (Il2CppObject *)0x0) &&
                                           (lVar19 = FUN_18011e180(STR______26e2630,
                                                                   (((pars->obj).klass)->_1).
                                                                   element_class), lVar19 == 0)) {
                                          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar20,0);
                                        }
                                        if ((int)pars->max_length == 0) {
                                          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar20,0);
                                        }
                                        pars->m_Items[0] = STR______26e2630;
                                        if (__this_03 != (LanguageTools_o *)0x0) {
                                          pSVar26 = LanguageTools__GetLanguage
                                                              (__this_03,pars,(MethodInfo *)0x0);
                                          if ((pSVar26 != (System_String_o *)0x0) &&
                                             (lVar19 = FUN_18011e180(pSVar26,(((pSVar17->obj).klass)
                                                                             ->_1).element_class),
                                             lVar19 == 0)) {
                                            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar20,0);
                                          }
                                          if ((uint)pSVar17->max_length < 2) {
                                            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar20,0);
                                          }
                                          pSVar17->m_Items[1] = (Il2CppObject *)pSVar26;
                                          if (pFVar10 != (FrameWork_UIManager_o *)0x0) {
                                            FrameWork_UIManager__ShowTopUI
                                                      (pFVar10,0x50,true,pSVar17,(MethodInfo *)0x0);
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
LAB_1806a804b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$ShowHelp @ 1806a81a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ShowHelp(PoolGameManager_o *__this,MethodInfo *method)

{
  Pool8BallGameUIPanel_o *__this_00;
  
  PoolGameManager__OnStop(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (Pool8BallGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Pool8BallGameUIPanel__ShowHelpPanel(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== PoolGameManager$$OnPointerEnter @ 1806a81d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__OnPointerEnter(PoolGameManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).isenable != false) {
    (__this->fields).isGetDonw = true;
  }
  return;
}


// ==== PoolGameManager$$GameStart @ 1806a8200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__GameStart(PoolGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_AudioSource_o *pUVar2;
  Pool8BallGameUIPanel_o *pPVar3;
  UnityEngine_Transform_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  pUVar2 = (__this->fields).audioBGM;
  if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(pUVar2,1);
    pUVar2 = (__this->fields).audioBGM;
    if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d4260 = pcVar5;
      }
      (*DAT_1826d4260)(pUVar2,0);
      pPVar3 = (__this->fields).UIPanel;
      bVar1 = (__this->fields).IsKeyboard;
      (__this->fields).isGetDonw = false;
      if ((pPVar3 != (Pool8BallGameUIPanel_o *)0x0) &&
         (pUVar4 = (pPVar3->fields).KeyboardTipText, pUVar4 != (UnityEngine_Transform_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar4);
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
          (*DAT_1826ccce0)(lVar6,bVar1);
          pUVar4 = (pPVar3->fields).MouseTipText;
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(pUVar4);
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
              (*DAT_1826ccce0)(lVar6,bVar1 == false);
              pPVar3 = (__this->fields).UIPanel;
              if (pPVar3 != (Pool8BallGameUIPanel_o *)0x0) {
                Pool8BallGameUIPanel__SetTrans(pPVar3,true,(MethodInfo *)0x0);
                (__this->fields).isenable = true;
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


// ==== PoolGameManager$$get_NowTime @ 1806a8460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PoolGameManager__get_NowTime(PoolGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).gameTime - (__this->fields).startTime;
}


// ==== PoolGameManager$$Update @ 1806a8470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__Update(PoolGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if (((__this->fields).isenable != false) && ((__this->fields).IsHit == false)) {
    fVar1 = (__this->fields).startTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb4a8 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb4a8)();
    fVar4 = fVar4 + fVar1;
    (__this->fields).startTime = fVar4;
    if ((__this->fields).gameTime - fVar4 <= 0.0) {
      PoolGameManager__Over(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== PoolGameManager$$Over @ 1806a8510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__Over(PoolGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  BuffSystem_o *__this_00;
  EmotionSystem_o *__this_01;
  Pool8BallGameUIPanel_o *__this_02;
  UnityEngine_AudioSource_o *pUVar4;
  int32_t emotionnum;
  PlayerDeBuffInfo_o *pPVar5;
  code *pcVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c409b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c409b = '\x01';
  }
  bVar1 = (__this->fields).ESC;
  (__this->fields).emotionCount = (uint)(bVar1 == false);
  iVar8 = (__this->fields).count * (__this->fields).bonus +
          (__this->fields).miss * (__this->fields).deduct;
  if (iVar8 < 1) {
    if (bVar1 == false) goto LAB_1806a85bd;
  }
  else {
    (__this->fields).emotionCount = iVar8;
LAB_1806a85bd:
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar3->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
    goto LAB_1806a8741;
    pPVar5 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
    if (pPVar5 != (PlayerDeBuffInfo_o *)0x0) {
      iVar8 = (__this->fields).emotionCount;
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      (__this->fields).emotionCount = (uint)OptionValue_TypeInfo->static_fields->AddEmotion + iVar8;
    }
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_01 = (pFVar3->fields).emotionSystem, __this_01 != (EmotionSystem_o *)0x0)) {
    emotionnum = EmotionSystem__GetFunWorkEmotion
                           (__this_01,6,(float)(__this->fields).emotionCount,(MethodInfo *)0x0);
    (__this->fields).emotionCount = emotionnum;
    __this_02 = (__this->fields).UIPanel;
    if (__this_02 != (Pool8BallGameUIPanel_o *)0x0) {
      iVar8 = (__this->fields).miss;
      Pool8BallGameUIPanel__ShowSettlementPanel
                (__this_02,
                 (__this->fields).bonus * (__this->fields).count + iVar8 * (__this->fields).deduct,
                 iVar8,emotionnum,(__this->fields).hitnumber,(MethodInfo *)0x0);
      (__this->fields).isenable = false;
      pUVar4 = (__this->fields).audioBGM;
      if (pUVar4 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar6;
        }
                    /* WARNING: Could not recover jumptable at 0x0001806a8727. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(pUVar4,0);
        return;
      }
    }
  }
LAB_1806a8741:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$get_Score @ 1806a8750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PoolGameManager__get_Score(PoolGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).deduct * (__this->fields).miss +
         (__this->fields).bonus * (__this->fields).count;
}


// ==== PoolGameManager$$AddEmotion @ 1806a8770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__AddEmotion(PoolGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int iVar2;
  
  (__this->fields).emotionCount = (uint)((__this->fields).ESC == false);
  iVar2 = (__this->fields).deduct * (__this->fields).miss +
          (__this->fields).bonus * (__this->fields).count;
  iVar1 = (__this->fields).emotionCount;
  if (0 < iVar2) {
    iVar1 = iVar2;
  }
  (__this->fields).emotionCount = iVar1;
  return;
}


// ==== PoolGameManager$$get_IsConfirmTargetID @ 1806a87b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PoolGameManager__get_IsConfirmTargetID(PoolGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).targetID == -1;
}


// ==== PoolGameManager$$ReserDelayAciton @ 1806a87c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ReserDelayAciton(PoolGameManager_o *__this,MethodInfo *method)

{
  VariableDelayAction_o *__this_00;
  ChessToMove_o *pCVar1;
  
  __this_00 = (__this->fields).delayac;
  if (__this_00 != (VariableDelayAction_o *)0x0) {
    VariableDelayAction__ResetParameter(__this_00,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).tm_action;
    if (pCVar1 != (ChessToMove_o *)0x0) {
      (pCVar1->fields).moveTime = 0.0;
      (pCVar1->fields).isUpdate = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$get_IsEnable @ 1806a8800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PoolGameManager__get_IsEnable(PoolGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).isenable;
}


// ==== PoolGameManager$$SetEnable @ 1806a8810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__SetEnable(PoolGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).isenable = isTrue;
  return;
}


// ==== PoolGameManager$$SetScore @ 1806a8820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__SetScore(PoolGameManager_o *__this,int32_t _number,MethodInfo *method)

{
  Pool8BallGameUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (Pool8BallGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Pool8BallGameUIPanel__ShowAddKPIAnima
            (__this_00,
             (__this->fields).deduct * (__this->fields).miss +
             (__this->fields).bonus * (__this->fields).count,_number,(MethodInfo *)0x0);
  return;
}


// ==== PoolGameManager$$get_DynamicsCount @ 1806a8860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PoolGameManager__get_DynamicsCount(PoolGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined8 local_28;
  undefined4 local_20;
  
  fVar5 = (__this->fields).nowMousePos.fields.y;
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4ac8 = pcVar2;
  }
  (*DAT_1826d4ac8)(&local_28);
  fVar1 = DAT_182366740;
  (__this->fields).nowMousePos.fields.x = (__this->fields).nowMousePos.fields.x;
  fVar4 = (local_28._4_4_ - fVar5) * DAT_182366964;
  fVar5 = 0.0;
  if (0.0 <= fVar4) {
    fVar5 = fVar4;
  }
  fVar4 = fVar1;
  if (fVar5 <= fVar1) {
    fVar4 = fVar5;
  }
  (__this->fields).nowMousePos.fields.y = local_28._4_4_ - fVar4 * DAT_182366964;
  return fVar4 / fVar1;
}


// ==== PoolGameManager$$Loading @ 1806a8930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__Loading(PoolGameManager_o *__this,MethodInfo *method)

{
  ShotInputController_o *pSVar1;
  CueStrikeAnimation_o *__this_00;
  Pool8BallGameUIPanel_o *pPVar2;
  UnityEngine_GameObject_o *pUVar3;
  ShotProgressController_o *pSVar4;
  AimLineController_o *pAVar5;
  UnityEngine_LineRenderer_o *pUVar6;
  ViewController_o *pVVar7;
  VariableDelayAction_o *__this_01;
  intptr_t *piVar8;
  char cVar9;
  bool bVar10;
  code *pcVar11;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c4057 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c40 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4057 = '\x01';
  }
  if (((__this->fields).isPointer == false) && ((__this->fields).isenable != false)) {
    if (((__this->fields).ESC == false) &&
       (cVar9 = UnityEngine_Input__GetKeyDown(0x1b), cVar9 != '\0')) {
      PoolGameManager__ClickQuitButton(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).isClick != false) {
      return;
    }
    cVar9 = UnityEngine_Input__GetMouseButtonDown(0);
    if (cVar9 != '\0') {
      local_38 = 0;
      local_30 = local_30 & 0xffffffff00000000;
      if (DAT_1826d4ac8 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0(
                                       "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240(
                                "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826d4ac8 = pcVar11;
      }
      (*DAT_1826d4ac8)(&local_38);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      (__this->fields).nowMousePos.fields.x = (float)local_38;
      (__this->fields).nowMousePos.fields.y = local_38._4_4_;
      (__this->fields).dyNowTime = 0.0;
    }
    cVar9 = UnityEngine_Input__GetMouseButton(0);
    if (cVar9 != '\0') {
      if ((__this->fields).isGetDonw == false) {
        (__this->fields).isGetDonw = true;
      }
      fVar14 = (__this->fields).dyNowTime;
      fVar13 = (float)UnityEngine_Time__get_deltaTime(0);
      (__this->fields).dyNowTime = fVar13 + fVar14;
      pSVar1 = (__this->fields).inputController;
      if (pSVar1 == (ShotInputController_o *)0x0) goto LAB_1806a8c6d;
      __this_00 = (pSVar1->fields).cueAnimation;
      fVar14 = PoolGameManager__get_DynamicsCount(__this,(MethodInfo *)0x0);
      if (__this_00 == (CueStrikeAnimation_o *)0x0) goto LAB_1806a8c6d;
      CueStrikeAnimation__ChangeLocation(__this_00,fVar14,(MethodInfo *)0x0);
    }
    cVar9 = UnityEngine_Input__GetMouseButtonUp(0);
    if (cVar9 != '\0') {
      (__this->fields).isGetDonw = false;
      pSVar1 = (__this->fields).inputController;
      if (pSVar1 != (ShotInputController_o *)0x0) {
        bVar10 = ShakeDiceGameManager_PersonSeats__IsEnable
                           ((ShakeDiceGameManager_PersonSeats_o *)pSVar1,(MethodInfo *)0x0);
        if (!bVar10) {
          return;
        }
        pPVar2 = (__this->fields).UIPanel;
        if (pPVar2 != (Pool8BallGameUIPanel_o *)0x0) {
          Pool8BallGameUIPanel__SetTrans(pPVar2,false,(MethodInfo *)0x0);
          pPVar2 = (__this->fields).UIPanel;
          if (pPVar2 != (Pool8BallGameUIPanel_o *)0x0) {
            Pool8BallGameUIPanel__ShowBlackTrans(pPVar2,(MethodInfo *)0x0);
            pSVar1 = (__this->fields).inputController;
            if ((pSVar1 != (ShotInputController_o *)0x0) &&
               (pUVar3 = (pSVar1->fields).cueObject, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cc9b8 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cc9b8 = pcVar11;
              }
              cVar9 = (*DAT_1826cc9b8)(pUVar3);
              if (cVar9 != '\0') {
                pSVar4 = (pSVar1->fields).shotProgressController;
                if (pSVar4 == (ShotProgressController_o *)0x0) goto LAB_1806a8c6d;
                (pSVar4->fields)._ShotIsInProgress_k__BackingField = true;
                pAVar5 = (pSVar1->fields).aimLineController;
                if ((pAVar5 == (AimLineController_o *)0x0) ||
                   (pUVar6 = (pAVar5->fields).lineRenderer,
                   pUVar6 == (UnityEngine_LineRenderer_o *)0x0)) goto LAB_1806a8c6d;
                if (DAT_1826cee48 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Renderer::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.Renderer::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cee48 = pcVar11;
                }
                (*DAT_1826cee48)(pUVar6,0);
              }
              pVVar7 = (__this->fields).viewCameraCtr;
              if (pVVar7 != (ViewController_o *)0x0) {
                ViewController__set_ShowingTopDown(pVVar7,true,(MethodInfo *)0x0);
                pVVar7 = (__this->fields).viewCameraCtr;
                if (pVVar7 != (ViewController_o *)0x0) {
                  ViewController__LookAtCueBallTransform(pVVar7,(MethodInfo *)0x0);
                  __this_01 = (__this->fields).delayac;
                  _action = (UnityEngine_Events_UnityAction_o *)
                            FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  piVar8 = Method_PoolGameManager_DelayShoot__;
                  (_action->fields).super.super.method_ptr = *Method_PoolGameManager_DelayShoot__;
                  (_action->fields).super.super.method = (intptr_t)piVar8;
                  (_action->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (__this_01 != (VariableDelayAction_o *)0x0) {
                    VariableDelayAction__SetEvent(__this_01,DAT_182365dcc,_action,(MethodInfo *)0x0)
                    ;
                    return;
                  }
                }
              }
            }
          }
        }
      }
LAB_1806a8c6d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== PoolGameManager$$DelayShoot @ 1806a8cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__DelayShoot(PoolGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  DependenciesContainer_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar3;
  ShotInputController_o *__this_01;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c401e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c401e = '\x01';
  }
  (__this->fields).IsReset = false;
  if (DAT_1826c4068 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4068 = '\x01';
  }
  __this_00 = (__this->fields).depenContainer;
  if (__this_00 != (DependenciesContainer_o *)0x0) {
    DependenciesContainer__AllBallResetPos(__this_00,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).getBallsID;
    if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this->fields).hitError = false;
      iVar2 = (__this->fields).targetID;
      (__this->fields).firstTableError = 0 < iVar2;
      (__this->fields).firstError = 0 < iVar2;
      (__this->fields).success = 0;
      (__this->fields).fail = 0;
      (__this->fields).number = 0;
      (__this->fields).is8ball = false;
      (__this->fields).ballstop = false;
      (__this->fields).IsHit = true;
      (__this->fields).FirstBallHitInShot = false;
      fVar4 = PoolGameManager__get_DynamicsCount(__this,(MethodInfo *)0x0);
      if (fVar4 <= 0.0) {
        fVar4 = DAT_182365cc4;
      }
      (__this->fields).dynamics = fVar4 * (__this->fields).maxDynamincs;
      __this_01 = (__this->fields).inputController;
      if (__this_01 != (ShotInputController_o *)0x0) {
        ShotInputController__ShootSequence(__this_01,(MethodInfo *)0x0);
        piVar1 = &(__this->fields).hitnumber;
        *piVar1 = *piVar1 + 1;
        GenericBallBehaviour_TypeInfo->static_fields->isTable = false;
        GenericBallBehaviour_TypeInfo->static_fields->isFirst = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$HitTable @ 1806a8e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__HitTable(PoolGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).firstTableError = false;
  return;
}


// ==== PoolGameManager$$get_TargetID @ 1806a8e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PoolGameManager__get_TargetID(PoolGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).targetID;
}


// ==== PoolGameManager$$set_TargetID @ 1806a8ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__set_TargetID(PoolGameManager_o *__this,int32_t value,MethodInfo *method)

{
  Pool8BallGameUIPanel_o *pPVar1;
  
  if (value != 0) {
    if (value == -1) {
      pPVar1 = (__this->fields).UIPanel;
      if (pPVar1 != (Pool8BallGameUIPanel_o *)0x0) {
        Pool8BallGameUIPanel__UIResetBallTrans(pPVar1,(MethodInfo *)0x0);
        (__this->fields).targetID = -1;
        return;
      }
LAB_1806a8f03:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((__this->fields).targetID != value) {
      pPVar1 = (__this->fields).UIPanel;
      if (pPVar1 == (Pool8BallGameUIPanel_o *)0x0) goto LAB_1806a8f03;
      Pool8BallGameUIPanel__ShowBallPic(pPVar1,value,(MethodInfo *)0x0);
    }
  }
  (__this->fields).targetID = value;
  return;
}


// ==== PoolGameManager$$ResetTarget @ 1806a8f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ResetTarget(PoolGameManager_o *__this,MethodInfo *method)

{
  Pool8BallGameUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (Pool8BallGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Pool8BallGameUIPanel__UIResetBallTrans(__this_00,(MethodInfo *)0x0);
  (__this->fields).targetID = -1;
  return;
}


// ==== PoolGameManager$$JudgeFirstError @ 1806a8f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__JudgeFirstError(PoolGameManager_o *__this,int32_t ballID,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  int32_t min;
  int32_t max;
  
  iVar1 = (__this->fields).targetID;
  if (iVar1 == -1) {
    (__this->fields).firstError = false;
    return;
  }
  if (iVar1 < 8) {
    if (ballID < 8) {
      if (0 < ballID) goto LAB_1806a8fbb;
      goto LAB_1806a8f7d;
    }
  }
  else {
LAB_1806a8f7d:
    if ((8 < iVar1) && (8 < ballID)) goto LAB_1806a8fbb;
  }
  if (0 < iVar1) {
    max = 7;
    if (8 < iVar1) {
      max = 0xf;
    }
    min = 1;
    if (8 < iVar1) {
      min = 9;
    }
    bVar2 = PoolGameManager__hitArrayContains(__this,min,max,(MethodInfo *)0x0);
    if ((bVar2) && (ballID == 8)) {
LAB_1806a8fbb:
      (__this->fields).firstError = false;
      return;
    }
  }
  (__this->fields).firstError = true;
  return;
}


// ==== PoolGameManager$$ResetBallsIDList @ 1806a8ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ResetBallsIDList(PoolGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  DependenciesContainer_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4068 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4068 = '\x01';
  }
  __this_00 = (__this->fields).depenContainer;
  if (__this_00 != (DependenciesContainer_o *)0x0) {
    DependenciesContainer__AllBallResetPos(__this_00,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).getBallsID;
    if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this->fields).hitError = false;
      iVar2 = (__this->fields).targetID;
      (__this->fields).firstTableError = 0 < iVar2;
      (__this->fields).firstError = 0 < iVar2;
      (__this->fields).success = 0;
      (__this->fields).fail = 0;
      (__this->fields).number = 0;
      (__this->fields).is8ball = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$ShowEff @ 1806a90e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ShowEff
               (PoolGameManager_o *__this,UnityEngine_Vector3_o *v3,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c404f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c404f = '\x01';
  }
  pIVar4 = (Il2CppObject *)FUN_18011e230(PoolGameManager_<>c__DisplayClass82_0_TypeInfo);
  pUVar1 = (__this->fields).effObj;
  pUVar2 = (__this->fields).EffTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pIVar5 = (Il2CppClass *)
           UnityEngine_Object__Instantiate<object>
                     (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if ((pIVar4 != (Il2CppObject *)0x0) && (pIVar4[1].klass = pIVar5, pIVar5 != (Il2CppClass *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pIVar5);
    if (lVar7 != 0) {
      local_28._0_4_ = (v3->fields).x;
      local_28._4_4_ = (v3->fields).y;
      local_20 = CONCAT44(local_20._4_4_,(v3->fields).z);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb220 = pcVar6;
      }
      (*DAT_1826cb220)(lVar7,&local_28);
      pIVar5 = pIVar4[1].klass;
      if (pIVar5 != (Il2CppClass *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(pIVar5,1);
        if (pIVar4[1].klass != (Il2CppClass *)0x0) {
          lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pIVar4[1].klass,
                             Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
          if (lVar7 != 0) {
            if (DAT_1826d25c0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826d25c0 = pcVar6;
            }
            (*DAT_1826d25c0)(lVar7,1);
            __this_00 = (__this->fields).acitons;
            _action = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar3 = Method_PoolGameManager_<>c__DisplayClass82_0_<ShowEff>b__0__;
            (_action->fields).super.super.method_ptr =
                 *Method_PoolGameManager_<>c__DisplayClass82_0_<ShowEff>b__0__;
            (_action->fields).super.super.method = (intptr_t)piVar3;
            (_action->fields).super.super.m_target = pIVar4;
            if (__this_00 != (VariableDelayAction_o *)0x0) {
              VariableDelayAction__SetEvent(__this_00,DAT_18236609c,_action,(MethodInfo *)0x0);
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


// ==== PoolGameManager$$goal @ 1806a9390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PoolGameManager__goal
               (PoolGameManager_o *__this,int32_t targetID,int32_t ballID,MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  int32_t min;
  int32_t max;
  
  if (((targetID < 8) && (ballID - 1U < 7)) ||
     ((iVar1 = (__this->fields).targetID, 8 < iVar1 && (8 < ballID)))) {
    return true;
  }
  if (0 < targetID) {
    max = 7;
    if (8 < iVar1) {
      max = 0xf;
    }
    min = 1;
    if (8 < iVar1) {
      min = 9;
    }
    bVar2 = PoolGameManager__hitArrayContains(__this,min,max,(MethodInfo *)0x0);
    if ((bVar2) && (ballID == 8)) {
      return true;
    }
  }
  return false;
}


// ==== PoolGameManager$$AddBallID @ 1806a9400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__AddBallID
               (PoolGameManager_o *__this,GenericBallBehaviour_o *ball,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t *piVar2;
  int iVar3;
  Pool8BallGameUIPanel_o *__this_00;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar4;
  bool bVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  int32_t min;
  int32_t max;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c4060 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39be8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bec + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4060 = '\x01';
  }
  iVar3 = (__this->fields).targetID;
  if (ball == (GenericBallBehaviour_o *)0x0) goto LAB_1806a9626;
  piVar1 = &(ball->fields).______;
  if (iVar3 == -1) {
    if (*piVar1 == 8) {
      (__this->fields).is8ball = true;
    }
  }
  else {
    bVar5 = PoolGameManager__goal(__this,iVar3,*piVar1,(MethodInfo *)0x0);
    if (bVar5) {
LAB_1806a94ee:
      piVar2 = &(__this->fields).success;
      *piVar2 = *piVar2 + 1;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(ball);
      if (lVar7 == 0) goto LAB_1806a9626;
      local_38.x = 0.0;
      local_38.y = 0.0;
      local_38.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(lVar7,&local_38);
      local_28._0_4_ = local_38.x;
      local_28._4_4_ = local_38.y;
      local_28._8_4_ = local_38.z;
      PoolGameManager__ShowEff(__this,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
      __this_00 = (__this->fields).UIPanel;
      if (__this_00 == (Pool8BallGameUIPanel_o *)0x0) goto LAB_1806a9626;
      Pool8BallGameUIPanel__HideOrShowBallPic(__this_00,*piVar1,false,(MethodInfo *)0x0);
    }
    else {
      iVar3 = (__this->fields).targetID;
      max = 7;
      if (8 < iVar3) {
        max = 0xf;
      }
      min = 1;
      if (8 < iVar3) {
        min = 9;
      }
      bVar5 = PoolGameManager__hitArrayContains(__this,min,max,(MethodInfo *)0x0);
      if (bVar5) {
        if (*piVar1 == 8) goto LAB_1806a94ee;
      }
      else if (*piVar1 == 8) {
        (__this->fields).is8ball = true;
      }
      piVar2 = &(__this->fields).fail;
      *piVar2 = *piVar2 + 1;
    }
    if (*piVar1 == 0) {
      (__this->fields).hitError = true;
    }
  }
  if (*piVar1 == 0) {
    return;
  }
  if ((__this->fields).getBallsID != (System_Collections_Generic_List_int__o *)0x0) {
    FUN_180003cf0();
    pSVar4 = (__this->fields).hitBallsID;
    if (pSVar4 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar4,ball,Method_System_Collections_Generic_List<GenericBallBehaviour>_Add__);
      return;
    }
  }
LAB_1806a9626:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$Judge8Ball @ 1806a9650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__Judge8Ball(PoolGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar4;
  longlong lVar5;
  Pool8BallGameUIPanel_o *__this_00;
  char cVar6;
  bool bVar7;
  longlong lVar8;
  int32_t min;
  uint uVar9;
  int32_t max;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c4054 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4054 = '\x01';
  }
  pSVar3 = (__this->fields).getBallsID;
  if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1806a9776;
  cVar6 = FUN_180002540(pSVar3,8);
  if (cVar6 != '\0') {
    iVar1 = (__this->fields).targetID;
    max = 7;
    if (8 < iVar1) {
      max = 0xf;
    }
    min = 1;
    if (8 < iVar1) {
      min = 9;
    }
    bVar7 = PoolGameManager__hitArrayContains(__this,min,max,(MethodInfo *)0x0);
    if (bVar7) {
      __this_00 = (__this->fields).UIPanel;
      if (__this_00 == (Pool8BallGameUIPanel_o *)0x0) goto LAB_1806a9776;
      Pool8BallGameUIPanel__HideOrShowBallPic(__this_00,8,false,(MethodInfo *)0x0);
LAB_1806a975f:
      (__this->fields).isGameover = true;
    }
    else {
      pSVar4 = (__this->fields).hitBallsID;
      if (pSVar4 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
LAB_1806a9776:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar2 = (pSVar4->fields)._size;
      lVar8 = 0x20;
      for (; (int)uVar9 < (int)uVar2; uVar9 = uVar9 + 1) {
        if (uVar2 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar8 + -0x20);
        if (lVar5 == 0) goto LAB_1806a9776;
        if (*(int *)(lVar5 + 0x40) == 8) goto LAB_1806a975f;
        lVar8 = lVar8 + 8;
      }
    }
  }
  return;
}


// ==== PoolGameManager$$Reset8Ball @ 1806a9780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__Reset8Ball(PoolGameManager_o *__this,int32_t i,MethodInfo *method)

{
  Pool8BallGameUIPanel_o *__this_00;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar1;
  GenericBallBehaviour_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c406e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c406e = '\x01';
  }
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 != (Pool8BallGameUIPanel_o *)0x0) {
    Pool8BallGameUIPanel__HideOrShowBallPic(__this_00,8,true,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).hitBallsID;
    if (pSVar1 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
      if ((uint)(pSVar1->fields)._size <= (uint)i) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_01 = ((pSVar1->fields)._items)->m_Items[i];
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar1,i,Method_System_Collections_Generic_List<GenericBallBehaviour>_RemoveAt__);
      if (__this_01 != (GenericBallBehaviour_o *)0x0) {
        GenericBallBehaviour__ReSetPos(__this_01,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$Detection8Ball @ 1806a9860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PoolGameManager__Detection8Ball(PoolGameManager_o *__this,int32_t targetID,MethodInfo *method)

{
  bool bVar1;
  
  if (targetID < 9) {
    bVar1 = PoolGameManager__hitArrayContains(__this,1,7,(MethodInfo *)0x0);
    return bVar1;
  }
  bVar1 = PoolGameManager__hitArrayContains(__this,9,0xf,(MethodInfo *)0x0);
  return bVar1;
}


// ==== PoolGameManager$$hitArrayContains @ 1806a9890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PoolGameManager__hitArrayContains
               (PoolGameManager_o *__this,int32_t min,int32_t max,MethodInfo *method)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char cVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c402d == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cb4 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c402d = '\x01';
  }
  lVar8 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar8);
  uVar12 = 0;
  pSVar11 = (__this->fields).hitBallsID;
  if (pSVar11 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
    lVar13 = 0x20;
    while ((int)uVar12 < (pSVar11->fields)._size) {
      if (pSVar11 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)
      goto LAB_1806a9b27;
      if ((uint)(pSVar11->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar13 + -0x20);
      if ((lVar5 == 0) || (uVar2 = *(undefined4 *)(lVar5 + 0x40), lVar8 == 0)) goto LAB_1806a9b27;
      lVar5 = *(longlong *)(lVar8 + 0x10);
      if (lVar5 == 0) goto LAB_1806a9b27;
      puVar1 = (uint *)(lVar8 + 0x18);
      if (*puVar1 == *(uint *)(lVar5 + 0x18)) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar6)(lVar8,*puVar1 + 1,puVar6);
      }
      lVar5 = *(longlong *)(lVar8 + 0x10);
      uVar3 = *puVar1;
      *puVar1 = uVar3 + 1;
      if (lVar5 == 0) goto LAB_1806a9b27;
      if (*(uint *)(lVar5 + 0x18) <= uVar3) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      *(undefined4 *)(lVar5 + 0x20 + (longlong)(int)uVar3 * 4) = uVar2;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 8;
      pSVar11 = (__this->fields).hitBallsID;
      if (pSVar11 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0)
      goto LAB_1806a9b27;
    }
    if (max < min) {
      if (lVar8 != 0) goto LAB_1806a9aee;
    }
    else if (lVar8 != 0) goto LAB_1806a9a39;
  }
LAB_1806a9b27:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1806a9a39:
  do {
    puVar6 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<int>_Contains__ + 0x18) + 0xc0
                ) + 0x88);
    plVar9 = (longlong *)(*(code *)*puVar6)(puVar6);
    uVar12 = 0;
    if (*(int *)(lVar8 + 0x18) < 1) {
      return false;
    }
    while( true ) {
      lVar13 = *(longlong *)(lVar8 + 0x10);
      if (lVar13 == 0) goto LAB_1806a9b27;
      if (*(uint *)(lVar13 + 0x18) <= uVar12) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (plVar9 == (longlong *)0x0) goto LAB_1806a9b27;
      cVar7 = (**(code **)(*plVar9 + 0x1b0))
                        (plVar9,*(undefined4 *)(lVar13 + 0x20 + (longlong)(int)uVar12 * 4),min,
                         *(undefined8 *)(*plVar9 + 0x1b8));
      if (cVar7 != '\0') break;
      uVar12 = uVar12 + 1;
      if (*(int *)(lVar8 + 0x18) <= (int)uVar12) {
        return false;
      }
    }
    min = min + 1;
  } while (min <= max);
LAB_1806a9aee:
  iVar4 = *(int *)(lVar8 + 0x18);
  if (0 < iVar4) {
    System_Array__Clear(*(undefined8 *)(lVar8 + 0x10),0,iVar4,0);
    *(int *)(lVar8 + 0x18) = 0;
  }
  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
  return true;
}


// ==== PoolGameManager$$BallStop @ 1806a9b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__BallStop(PoolGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  Pool8BallGameUIPanel_o *pPVar3;
  char cVar4;
  bool bVar5;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar6;
  int32_t min;
  uint uVar7;
  uint uVar8;
  int32_t iVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if ((__this->fields).ballstop != false) {
    return;
  }
  (__this->fields).ballstop = true;
  uVar8 = 0;
  lVar10 = 0x20;
  if (((__this->fields).targetID == -1) &&
     (PoolGameManager__AnalysisBallsID(__this,(MethodInfo *)0x0), 1 < (__this->fields).targetID + 1U
     )) {
    if (DAT_1826c400a == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c78 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c7c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c400a = '\x01';
    }
    uVar7 = 0;
    pSVar6 = (__this->fields).hitBallsID;
    if (pSVar6 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
      lVar11 = 0x20;
      do {
        if ((pSVar6->fields)._size <= (int)uVar7) goto LAB_1806a9c9e;
        if (pSVar6 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) break;
        if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_1806a9dc6;
        lVar2 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar11 + -0x20);
        if (lVar2 == 0) break;
        iVar9 = *(int32_t *)(lVar2 + 0x40);
        iVar1 = (__this->fields).targetID;
        if (iVar1 < 8) {
          if (iVar9 < 8) {
            if (iVar9 < 1) goto LAB_1806a9c62;
            goto LAB_1806a9c69;
          }
        }
        else {
LAB_1806a9c62:
          if ((8 < iVar1) && (8 < iVar9)) {
LAB_1806a9c69:
            pPVar3 = (__this->fields).UIPanel;
            if (pPVar3 == (Pool8BallGameUIPanel_o *)0x0) break;
            Pool8BallGameUIPanel__HideOrShowBallPic(pPVar3,iVar9,false,(MethodInfo *)0x0);
          }
        }
        uVar7 = uVar7 + 1;
        lVar11 = lVar11 + 8;
        pSVar6 = (__this->fields).hitBallsID;
      } while (pSVar6 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0);
    }
  }
  else {
LAB_1806a9c9e:
    if (DAT_1826c4054 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c38 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c3c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4054 = '\x01';
    }
    if ((__this->fields).getBallsID != (System_Collections_Generic_List_int__o *)0x0) {
      cVar4 = FUN_180002540();
      if (cVar4 == '\0') {
LAB_1806a9da1:
        PoolGameManager__AnalysisSocre(__this,(MethodInfo *)0x0);
        return;
      }
      iVar1 = (__this->fields).targetID;
      iVar9 = 7;
      if (8 < iVar1) {
        iVar9 = 0xf;
      }
      min = 1;
      if (8 < iVar1) {
        min = 9;
      }
      bVar5 = PoolGameManager__hitArrayContains(__this,min,iVar9,(MethodInfo *)0x0);
      if (bVar5) {
        pPVar3 = (__this->fields).UIPanel;
        if (pPVar3 != (Pool8BallGameUIPanel_o *)0x0) {
          Pool8BallGameUIPanel__HideOrShowBallPic(pPVar3,8,false,(MethodInfo *)0x0);
LAB_1806a9d9d:
          (__this->fields).isGameover = true;
          goto LAB_1806a9da1;
        }
      }
      else {
        pSVar6 = (__this->fields).hitBallsID;
        if (pSVar6 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
          uVar7 = (pSVar6->fields)._size;
          for (; (int)uVar8 < (int)uVar7; uVar8 = uVar8 + 1) {
            if (uVar7 <= uVar8) {
LAB_1806a9dc6:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar11 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar10 + -0x20);
            if (lVar11 == 0) goto LAB_1806a9dce;
            if (*(int *)(lVar11 + 0x40) == 8) goto LAB_1806a9d9d;
            lVar10 = lVar10 + 8;
          }
          goto LAB_1806a9da1;
        }
      }
    }
  }
LAB_1806a9dce:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$AnalysisSocre @ 1806a9de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__AnalysisSocre(PoolGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  intptr_t iVar4;
  FrameWork_GameManager_o *pFVar5;
  UnityEngine_Animator_o *pUVar6;
  intptr_t *piVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  UnityEngine_Events_UnityAction_o *pUVar15;
  code *pcVar16;
  Il2CppObject *pIVar17;
  FrameWork_AudioManager_o *__this_00;
  Pool8BallGameUIPanel_o *pPVar18;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c402f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c402f = '\x01';
  }
  (__this->fields).number = 0;
  plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,(__this->fields).hitError);
  lVar9 = FUN_18011de60(bool_TypeInfo,local_res8);
  if (plVar8 == (longlong *)0x0) goto LAB_1806aa67e;
  if ((lVar9 != 0) && (lVar10 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
  {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)plVar8[3] == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  plVar8[4] = lVar9;
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,(__this->fields).firstError);
  lVar9 = FUN_18011de60(bool_TypeInfo,local_res8);
  if ((lVar9 != 0) && (lVar10 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
  {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if (*(uint *)(plVar8 + 3) < 2) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  plVar8[5] = lVar9;
  local_res8[0] = (__this->fields).success;
  lVar9 = FUN_18011de60(int_TypeInfo,local_res8);
  if ((lVar9 != 0) && (lVar10 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
  {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if (*(uint *)(plVar8 + 3) < 3) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  plVar8[6] = lVar9;
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,(__this->fields).firstTableError);
  lVar9 = FUN_18011de60(bool_TypeInfo,local_res8);
  if ((lVar9 != 0) && (lVar10 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
  {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if (*(uint *)(plVar8 + 3) < 4) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  plVar8[7] = lVar9;
  uVar11 = System_String__Format(STR_________0__________1____2____0_______26e2c58,plVar8);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar11,0);
  iVar2 = (__this->fields).fail;
  if (((iVar2 < 1) && ((__this->fields).hitError == false)) &&
     ((__this->fields).firstError == false)) {
    iVar3 = (__this->fields).success;
    if (0 < iVar3) {
      piVar1 = &(__this->fields).count;
      *piVar1 = *piVar1 + iVar3;
      (__this->fields).number = iVar3 * (__this->fields).bonus;
      pPVar18 = (__this->fields).UIPanel;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806aa67e;
      if ((STR______26e3040 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR______26e3040,(((pSVar13->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar13->m_Items[0] = STR______26e3040;
      if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1806aa67e;
      pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      pUVar15 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar7 = Method_PoolGameManager_HitOver__;
      (pUVar15->fields).super.super.method_ptr = *Method_PoolGameManager_HitOver__;
      (pUVar15->fields).super.super.method = (intptr_t)piVar7;
      (pUVar15->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pPVar18 == (Pool8BallGameUIPanel_o *)0x0) goto LAB_1806aa67e;
      Pool8BallGameUIPanel__ShowTipPanel(pPVar18,pSVar14,pUVar15,(MethodInfo *)0x0);
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar5->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_1806aa67e;
      pSVar14 = STR_taozhong_26e3030;
      goto LAB_1806aa563;
    }
    if ((__this->fields).firstTableError != false) goto LAB_1806aa215;
    if (iVar3 == 0) {
      pPVar18 = (__this->fields).UIPanel;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806aa67e;
      if ((STR______26e2f48 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR______26e2f48,(((pSVar13->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar13->m_Items[0] = STR______26e2f48;
      if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1806aa67e;
      pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      pUVar15 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar7 = Method_PoolGameManager_HitOver__;
      (pUVar15->fields).super.super.method_ptr = *Method_PoolGameManager_HitOver__;
      (pUVar15->fields).super.super.method = (intptr_t)piVar7;
      (pUVar15->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pPVar18 == (Pool8BallGameUIPanel_o *)0x0) goto LAB_1806aa67e;
      Pool8BallGameUIPanel__ShowTipPanel(pPVar18,pSVar14,pUVar15,(MethodInfo *)0x0);
    }
  }
  else {
LAB_1806aa215:
    piVar1 = &(__this->fields).miss;
    *piVar1 = *piVar1 + 1;
    (__this->fields).number = (__this->fields).deduct;
    if ((__this->fields).is8ball == false) {
      if (0 < iVar2) {
        pPVar18 = (__this->fields).UIPanel;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806aa67e;
        if ((STR___________26e2ba0 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR___________26e2ba0,(((pSVar13->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar17 = STR___________26e2ba0;
        if ((int)pSVar13->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        goto LAB_1806aa4d8;
      }
      if ((__this->fields).hitError != false) {
        pPVar18 = (__this->fields).UIPanel;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806aa67e;
        if ((STR_________26e2640 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR_________26e2640,(((pSVar13->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar17 = STR_________26e2640;
        if ((int)pSVar13->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        goto LAB_1806aa4d8;
      }
      if ((__this->fields).firstError != false) {
        pPVar18 = (__this->fields).UIPanel;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806aa67e;
        if ((STR__________26e2050 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR__________26e2050,(((pSVar13->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar17 = STR__________26e2050;
        if ((int)pSVar13->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        goto LAB_1806aa4d8;
      }
      if ((__this->fields).firstTableError != false) {
        pPVar18 = (__this->fields).UIPanel;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806aa67e;
        if ((STR__________26e20f0 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR__________26e20f0,(((pSVar13->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar17 = STR__________26e20f0;
        if ((int)pSVar13->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        goto LAB_1806aa4d8;
      }
    }
    else {
      pPVar18 = (__this->fields).UIPanel;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) goto LAB_1806aa67e;
      if ((STR____________26e1fa8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR____________26e1fa8,(((pSVar13->obj).klass)->_1).element_class),
         lVar9 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pIVar17 = STR____________26e1fa8;
      if ((int)pSVar13->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
LAB_1806aa4d8:
      pSVar13->m_Items[0] = pIVar17;
      if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1806aa67e;
      pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      pUVar15 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar7 = Method_PoolGameManager_HitOver__;
      iVar4 = *Method_PoolGameManager_HitOver__;
      (pUVar15->fields).super.super.m_target = (Il2CppObject *)__this;
      (pUVar15->fields).super.super.method = (intptr_t)piVar7;
      (pUVar15->fields).super.super.method_ptr = iVar4;
      if (pPVar18 == (Pool8BallGameUIPanel_o *)0x0) goto LAB_1806aa67e;
      Pool8BallGameUIPanel__ShowTipPanel(pPVar18,pSVar14,pUVar15,(MethodInfo *)0x0);
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar5->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1806aa67e;
    pSVar14 = STR_taozhongno_26dad80;
LAB_1806aa563:
    FrameWork_AudioManager__PlaySound(__this_00,pSVar14,(MethodInfo *)0x0);
  }
  pPVar18 = (__this->fields).UIPanel;
  if (pPVar18 != (Pool8BallGameUIPanel_o *)0x0) {
    if (DAT_1826c407c == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b80 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39b84 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c407c = '\x01';
    }
    uVar11 = STR_show_26dbb78;
    pUVar6 = (pPVar18->fields).blackAim;
    if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0(
                                       "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                       );
        if (pcVar16 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d1a40 = pcVar16;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806aa624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d1a40)(pUVar6,uVar11,1);
      return;
    }
  }
LAB_1806aa67e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$HitOver @ 1806aa7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__HitOver(PoolGameManager_o *__this,MethodInfo *method)

{
  int addmoney;
  Pool8BallGameUIPanel_o *pPVar1;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar2;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c407a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c407a = '\x01';
  }
  if ((__this->fields).isGameover == false) {
    addmoney = (__this->fields).number;
    if (addmoney != 0) {
      pPVar1 = (__this->fields).UIPanel;
      if (pPVar1 == (Pool8BallGameUIPanel_o *)0x0) goto LAB_1806aa8d5;
      Pool8BallGameUIPanel__ShowAddKPIAnima
                (pPVar1,(__this->fields).deduct * (__this->fields).miss +
                        (__this->fields).bonus * (__this->fields).count,addmoney,(MethodInfo *)0x0);
    }
    (__this->fields).IsHit = false;
    pPVar1 = (__this->fields).UIPanel;
    if (pPVar1 != (Pool8BallGameUIPanel_o *)0x0) {
      Pool8BallGameUIPanel__SetTrans(pPVar1,true,(MethodInfo *)0x0);
      pPVar1 = (__this->fields).UIPanel;
      if (pPVar1 != (Pool8BallGameUIPanel_o *)0x0) {
        Pool8BallGameUIPanel__HideBlackTrans(pPVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    __this_00 = (__this->fields).delayac;
    _action = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_PoolGameManager_Over__;
    (_action->fields).super.super.method_ptr = *Method_PoolGameManager_Over__;
    (_action->fields).super.super.method = (intptr_t)piVar2;
    (_action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (VariableDelayAction_o *)0x0) {
      VariableDelayAction__SetEvent(__this_00,DAT_182365f50,_action,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806aa8d5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$ShowBallUI @ 1806aa8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ShowBallUI(PoolGameManager_o *__this,MethodInfo *method)

{
  int32_t _id;
  int iVar1;
  longlong lVar2;
  Pool8BallGameUIPanel_o *__this_00;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  if (DAT_1826c400a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c400a = '\x01';
  }
  pSVar3 = (__this->fields).hitBallsID;
  if (pSVar3 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar3->fields)._size <= (int)uVar4) {
        return;
      }
      if (pSVar3 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) break;
      if ((uint)(pSVar3->fields)._size <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      _id = *(int32_t *)(lVar2 + 0x40);
      iVar1 = (__this->fields).targetID;
      if (iVar1 < 8) {
        if (_id < 8) {
          if (_id < 1) goto LAB_1806aa999;
          goto LAB_1806aa9a0;
        }
      }
      else {
LAB_1806aa999:
        if ((8 < iVar1) && (8 < _id)) {
LAB_1806aa9a0:
          __this_00 = (__this->fields).UIPanel;
          if (__this_00 == (Pool8BallGameUIPanel_o *)0x0) break;
          Pool8BallGameUIPanel__HideOrShowBallPic(__this_00,_id,false,(MethodInfo *)0x0);
        }
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      pSVar3 = (__this->fields).hitBallsID;
    } while (pSVar3 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$AnalysisBallsID @ 1806aa9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__AnalysisBallsID(PoolGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  undefined4 uVar6;
  uint uVar7;
  int32_t value;
  longlong lVar8;
  
  uVar7 = 0;
  if (DAT_1826c4096 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39bf0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4096 = '\x01';
  }
  pSVar5 = (__this->fields).getBallsID;
  if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
LAB_1806aac0e:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar5->fields)._size;
  if (0 < iVar2) {
    if (iVar2 == 1) {
      iVar2 = ((pSVar5->fields)._items)->m_Items[0];
      if (iVar2 - 1U < 7) {
        value = 1;
      }
      else if (iVar2 < 9) {
        if (iVar2 == 8) {
LAB_1806aabd3:
          (__this->fields).is8ball = true;
          PoolGameManager__ResetBall(__this,(MethodInfo *)0x0);
          return;
        }
        value = -1;
      }
      else {
        value = 9;
      }
      PoolGameManager__set_TargetID(__this,value,(MethodInfo *)0x0);
      (__this->fields).success = 1;
    }
    else if (1 < iVar2) {
      lVar4 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar4);
      pSVar5 = (__this->fields).getBallsID;
      if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
        lVar8 = 0x20;
        do {
          if ((pSVar5->fields)._size <= (int)uVar7) {
            if (lVar4 == 0) break;
            if (*(int *)(lVar4 + 0x18) == 1) {
              PoolGameManager__set_TargetID
                        (__this,*(int32_t *)(*(longlong *)(lVar4 + 0x10) + 0x20),(MethodInfo *)0x0);
              pSVar5 = (__this->fields).getBallsID;
              if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) break;
              piVar1 = &(__this->fields).success;
              *piVar1 = *piVar1 + (pSVar5->fields)._size;
            }
            FUN_180002ab0(lVar4);
            return;
          }
          if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          iVar2 = *(int *)((longlong)((pSVar5->fields)._items)->m_Items + lVar8 + -0x20);
          if (iVar2 - 1U < 7) {
            uVar6 = 1;
          }
          else if (iVar2 < 9) {
            if (iVar2 == 8) goto LAB_1806aabd3;
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = 9;
          }
          if (lVar4 == 0) break;
          cVar3 = FUN_180002540(lVar4,uVar6);
          if (cVar3 == '\0') {
            FUN_180003cf0(lVar4,uVar6);
          }
          uVar7 = uVar7 + 1;
          lVar8 = lVar8 + 4;
          pSVar5 = (__this->fields).getBallsID;
        } while (pSVar5 != (System_Collections_Generic_List_int__o *)0x0);
      }
      goto LAB_1806aac0e;
    }
  }
  return;
}


// ==== PoolGameManager$$ResetBall @ 1806aac20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ResetBall(PoolGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GenericBallBehaviour_o *pGVar3;
  DependenciesContainer_o *__this_00;
  char cVar4;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4085 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4085 = '\x01';
  }
  (__this->fields).IsReset = true;
  uVar7 = 0;
  pSVar5 = (__this->fields).hitBallsID;
  if (pSVar5 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) {
    lVar6 = 0x20;
    do {
      if ((pSVar5->fields)._size <= (int)uVar7) {
        iVar2 = (pSVar5->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
          (pSVar5->fields)._size = 0;
        }
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        __this_00 = (__this->fields).depenContainer;
        if (__this_00 == (DependenciesContainer_o *)0x0) break;
        DependenciesContainer__AllBallSetInitPos(__this_00,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).white;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar4 = UnityEngine_Object__op_Inequality(pGVar3,0,0);
        if (cVar4 != '\0') {
          pGVar3 = (__this->fields).white;
          if (pGVar3 == (GenericBallBehaviour_o *)0x0) break;
          GenericBallBehaviour__ReSetInitPos(pGVar3,(MethodInfo *)0x0);
        }
        return;
      }
      if (pSVar5 == (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pGVar3 = *(GenericBallBehaviour_o **)
                ((longlong)((pSVar5->fields)._items)->m_Items + lVar6 + -0x20);
      if (pGVar3 == (GenericBallBehaviour_o *)0x0) break;
      GenericBallBehaviour__ReSetInitPos(pGVar3,(MethodInfo *)0x0);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
      pSVar5 = (__this->fields).hitBallsID;
    } while (pSVar5 != (System_Collections_Generic_List_GenericBallBehaviour__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$OnStop @ 1806aadb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__OnStop(PoolGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).audioBGM;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
  (*DAT_1826cdea0)(pUVar1,0);
  (__this->fields).isenable = false;
  return;
}


// ==== PoolGameManager$$OnContinue @ 1806aae30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__OnContinue(PoolGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).ESC = false;
  (__this->fields).isGetDonw = false;
  pUVar1 = (__this->fields).audioBGM;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
  (*DAT_1826cdea0)(pUVar1,1);
  if (DAT_1826c405c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c405c = '\x01';
  }
  lVar3 = FUN_18011e230(PoolGameManager_<DelayContinue>d__102_TypeInfo);
  *(undefined4 *)(lVar3 + 0x10) = 0;
  *(PoolGameManager_o **)(lVar3 + 0x20) = __this;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar3,0);
  return;
}


// ==== PoolGameManager$$DelayContinue @ 1806aaf30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
PoolGameManager__DelayContinue(PoolGameManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c405c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c405c = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(PoolGameManager_<DelayContinue>d__102_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== PoolGameManager$$GetTargetInt @ 1806aafc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PoolGameManager__GetTargetInt(PoolGameManager_o *__this,int32_t number,MethodInfo *method)

{
  if (number - 1U < 7) {
    return 1;
  }
  if (number < 9) {
    return -(uint)(number != 8);
  }
  return 9;
}


// ==== PoolGameManager$$GameOver @ 1806aaff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__GameOver(PoolGameManager_o *__this,MethodInfo *method)

{
  Pool8BallGameUIPanel_o *pPVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar4;
  System_Object_array *objs;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4093 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4093 = '\x01';
  }
  pPVar1 = (__this->fields).UIPanel;
  if (pPVar1 != (Pool8BallGameUIPanel_o *)0x0) {
    Pool8BallGameUIPanel__AimStop(pPVar1,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar3->fields).emotionSystem, __this_00 != (EmotionSystem_o *)0x0)) {
      EmotionSystem__ChangeEmotion(__this_00,(float)(__this->fields).emotionCount,(MethodInfo *)0x0)
      ;
      pPVar1 = (__this->fields).UIPanel;
      if (pPVar1 != (Pool8BallGameUIPanel_o *)0x0) {
        Pool8BallGameUIPanel__ResetUI(pPVar1,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar2->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res8[0] = 1;
          pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if (objs != (System_Object_array *)0x0) {
            if (pIVar5 != (Il2CppObject *)0x0) {
              lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
            }
            if ((int)objs->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            objs->m_Items[0] = pIVar5;
            pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar4 = Method_PoolGameManager_<GameOver>b__105_0__;
            pIVar5[1].klass = (Il2CppClass *)*Method_PoolGameManager_<GameOver>b__105_0__;
            pIVar5[2].monitor = puVar4;
            pIVar5[2].klass = (Il2CppClass *)__this;
            lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            objs->m_Items[1] = pIVar5;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_01,0x11,false,objs,(MethodInfo *)0x0);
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


// ==== PoolGameManager$$ClickQuitButton @ 1806ab210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ClickQuitButton(PoolGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c407d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c08 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c407d = '\x01';
  }
  (__this->fields).ESC = true;
  PoolGameManager__OnStop(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR_________26dc600;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_PoolGameManager_Over__;
        pIVar5[1].klass = (Il2CppClass *)*Method_PoolGameManager_Over__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_PoolGameManager_OnContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_PoolGameManager_OnContinue__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$ReleaseSmallGame @ 1806ab4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__ReleaseSmallGame(PoolGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  ResTools_o *__this_01;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined1 local_res18 [8];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c4062 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4062 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar5);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_UIManager;
          pSVar9 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar6,7,false,pSVar9,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar1->fields).m_MessageManager;
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 1;
              pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar9 != (System_Object_array *)0x0) {
                if (pIVar10 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                if ((int)pSVar9->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar9->m_Items[0] = pIVar10;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0x138a,pSVar9,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar6 = (pFVar1->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    FrameWork_UIManager__UnloadPanel(pFVar6,0x3c,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                      local_28.fields.m_InternalOp =
                           (__this->fields).SmallGamehandler.fields.m_InternalOp;
                      local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version
                      ;
                      local_28.fields._12_4_ =
                           *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                      ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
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


// ==== PoolGameManager$$SmallOverAction @ 1806ab820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__SmallOverAction(PoolGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c400b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c400b = '\x01';
  }
  PoolGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0xf;
      pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbbd,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$.ctor @ 1806ab990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager___ctor(PoolGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_GenericBallBehaviour__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4021 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39cac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4021 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).getBallsID = pSVar1;
  pSVar2 = (System_Collections_Generic_List_GenericBallBehaviour__o *)
           FUN_18011e230(System_Collections_Generic_List<GenericBallBehaviour>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<GenericBallBehaviour>__ctor__);
  (__this->fields).hitBallsID = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PoolGameManager$$<Start>b__4_0 @ 1806aba50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__<Start>b__4_0(PoolGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  TransitionPanel_o *__this_02;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4071 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39ca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4071 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          __this_02 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_01,0x11,
                                 Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
          if (__this_02 != (TransitionPanel_o *)0x0) {
            TransitionPanel__CloseTopUI(__this_02,(MethodInfo *)0x0);
            PoolGameManager__Init(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PoolGameManager$$<GameOver>b__105_0 @ 1806abbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager__<GameOver>b__105_0(PoolGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  PoolGameManager_o *local_10;
  
  if (DAT_1826c40a5 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39c9c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40a5 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806abc93;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806abc93:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181c9d510(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PoolGameManager_<<GameOver>b__105_0>d>__
               );
  return;
}


// ==== PoolGameManager.<DelayContinue>d__102$$MoveNext @ 1806ac120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PoolGameManager_<DelayContinue>d__102__MoveNext
               (PoolGameManager__DelayContinue_d__102_o *__this,MethodInfo *method)

{
  int iVar1;
  PoolGameManager_o *pPVar2;
  Il2CppObject *pIVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40b1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pPVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar3[1].klass = 0x3e4ccccd;
    (__this->fields).__2__current = pIVar3;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (pPVar2 == (PoolGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar2->fields).isenable = true;
  }
  return false;
}


// ==== PoolGameManager.<DelayContinue>d__102$$System.Collections.IEnumerator.Reset @ 1806ac1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PoolGameManager_<DelayContinue>d__102__System_Collections_IEnumerator_Reset
               (PoolGameManager__DelayContinue_d__102_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4076 == '\0') {
    FUN_18011c880(0x9eb1);
    DAT_1826c4076 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_PoolGameManager_<DelayContinue>d__102_System_Collections_IEnumerator_Reset__)
  ;
}



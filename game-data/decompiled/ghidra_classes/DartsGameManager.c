// ==== DartsGameManager$$Awake @ 1803c3240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__Awake(DartsGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f26 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f26 = '\x01';
  }
  DartsGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== DartsGameManager$$OnDestroy @ 1803c32c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnDestroy(DartsGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f9f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1551c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f9f = '\x01';
  }
  DartsGameManager_TypeInfo->static_fields->SP = (DartsGameManager_o *)0x0;
  return;
}


// ==== DartsGameManager$$get_Count @ 1803c3340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DartsGameManager__get_Count(DartsGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).count;
}


// ==== DartsGameManager$$set_Count @ 1803c3350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__set_Count(DartsGameManager_o *__this,int32_t value,MethodInfo *method)

{
  if (value != (__this->fields).count) {
    (__this->fields).count = value;
  }
  return;
}


// ==== DartsGameManager$$get_delayac @ 1803c3360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DelayAciton_o * DartsGameManager__get_delayac(DartsGameManager_o *__this,MethodInfo *method)

{
  DelayAciton_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f32 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f32 = '\x01';
  }
  pDVar1 = (DelayAciton_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<DelayAciton>__);
  return pDVar1;
}


// ==== DartsGameManager$$get_IsEnable @ 1803c33e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DartsGameManager__get_IsEnable(DartsGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== DartsGameManager$$SetEnable @ 1803c33f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__SetEnable(DartsGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== DartsGameManager$$Start @ 1803c3400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__Start(DartsGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *pEVar4;
  EveryFunWorkInfo_array *pEVar5;
  EveryFunWorkInfo_o *pEVar6;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar7;
  FrameWork_CameraManager_o *pFVar8;
  UnityEngine_Camera_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar11;
  System_ValueTuple_bool__bool__o SVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  undefined8 uVar16;
  code *pcVar17;
  System_Action_o *act;
  uint uVar18;
  undefined4 local_res18 [2];
  
  if (DAT_1826c2f83 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15594 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f83 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
  goto LAB_1803c385e;
  SVar12 = EmotionSystem__JudgeIsDayFunWork(pEVar4,5,(MethodInfo *)0x0);
  if ((SVar12.fields.Item1 != false) && (SVar12.fields.Item2 == false)) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
    goto LAB_1803c385e;
    uVar18 = 0;
    do {
      pEVar5 = (pEVar4->fields).EveryFunWork;
      if (pEVar5 == (EveryFunWorkInfo_array *)0x0) goto LAB_1803c385e;
      if ((uint)pEVar5->max_length <= uVar18) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pEVar6 = pEVar5->m_Items[(int)uVar18];
      if (pEVar6 == (EveryFunWorkInfo_o *)0x0) goto LAB_1803c385e;
      if ((pEVar6->fields).workid == 5) {
        (pEVar6->fields).isfinish = true;
      }
      uVar18 = uVar18 + 1;
    } while ((int)uVar18 < 2);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1803c385e;
    __this_00 = (pFVar2->fields).m_MessageManager;
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 2;
    pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_1803c385e;
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((int)pSVar13->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[0] = pIVar14;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar14 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar16);
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)pSVar13->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[1] = pIVar14;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1803c385e;
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar13,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar7 = (pFVar2->fields).m_SceneManager, pFVar7 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(pFVar7,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      FrameWork_PlayerManager__SetDisAble(pFVar3,false,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar8 = (pFVar2->fields).m_CameraManager, pFVar8 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar9 = (pFVar8->fields).MainCamera, pUVar9 != (UnityEngine_Camera_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar17 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cda70 = pcVar17;
        }
        lVar15 = (*DAT_1826cda70)(pUVar9);
        if (lVar15 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar17 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826ccce0 = pcVar17;
          }
          (*DAT_1826ccce0)(lVar15,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar2->fields).m_SceneManager, pFVar7 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar10 = (pFVar7->fields).LightParent, pUVar10 != (UnityEngine_GameObject_o *)0x0)
             ) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar17 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826ccce0 = pcVar17;
            }
            (*DAT_1826ccce0)(pUVar10,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar2->fields).m_UIManager;
              act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar11 = Method_DartsGameManager_<Start>b__42_0__;
              (act->fields).super.super.method_ptr = *Method_DartsGameManager_<Start>b__42_0__;
              (act->fields).super.super.method = (intptr_t)piVar11;
              (act->fields).super.super.m_target = (Il2CppObject *)__this;
              pSVar13 = (System_Object_array *)
                        Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                  (Method_System_Array_Empty<object>__);
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0x95,act,pSVar13,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1803c385e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$OnInit @ 1803c38f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnInit(DartsGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CameraManager_o *pFVar5;
  UnityEngine_Transform_o *pUVar6;
  DartsGameUIPanel_o *pDVar7;
  UnityEngine_UI_Image_o *pUVar8;
  System_String_array *pSVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_UI_Button_o *pUVar11;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar12;
  SmallGameAnimatorEvent_o *pSVar13;
  DartsCircle_o *__this_00;
  intptr_t *piVar14;
  bool bVar15;
  longlong lVar16;
  code *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  System_String_o *pSVar22;
  System_String_o *pSVar23;
  System_Action_o *pSVar24;
  undefined8 *puVar25;
  UnityEngine_Vector3_o *pUVar26;
  UnityEngine_Vector2_o v2;
  UnityEngine_Camera_o *pUVar27;
  UnityEngine_Vector2_o local_res18;
  undefined1 local_78 [8];
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [8];
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c2f9b == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1552c + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f9b = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_CameraManager, pFVar5 == (FrameWork_CameraManager_o *)0x0)) ||
     (pUVar6 = (pFVar5->fields).Canvas, pUVar6 == (UnityEngine_Transform_o *)0x0))
  goto LAB_1803c4111;
  lVar16 = UnityEngine_Component__GetComponent<Renderer>
                     (pUVar6,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (lVar16 == 0) goto LAB_1803c4111;
  local_78._0_4_ = 0.0;
  local_78._4_4_ = 0.0;
  uStack_70 = 0;
  if (DAT_1826ce680 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                   );
    if (pcVar17 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ce680 = pcVar17;
  }
  (*DAT_1826ce680)(lVar16,local_78);
  local_58._0_4_ = 0.0;
  local_58._4_4_ = 0.0;
  uStack_50 = 0;
  if (DAT_1826ce680 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                   );
    if (pcVar17 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ce680 = pcVar17;
  }
  (*DAT_1826ce680)(lVar16,local_58);
  fVar3 = uStack_50._4_4_;
  local_res18.fields.y = uStack_50._4_4_;
  local_res18.fields.x = (float)uStack_70;
  uVar18 = FUN_18011de60(UnityEngine_Vector2_TypeInfo,&local_res18);
  uVar19 = STR__0__26dbc50;
  local_58._0_4_ = 0.0;
  local_58._4_4_ = 0.0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(local_58,uVar18);
  local_78._0_4_ = local_58._0_4_;
  local_78._4_4_ = local_58._4_4_;
  uStack_70 = uStack_50;
  local_68 = (undefined4)local_48;
  uStack_64 = local_48._4_4_;
  uStack_60 = (undefined4)uStack_40;
  uStack_5c = uStack_40._4_4_;
  uVar19 = System_String__FormatHelper(0,uVar19,local_78,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar19,0);
  pDVar7 = (__this->fields).UIPanel;
  if ((pDVar7 == (DartsGameUIPanel_o *)0x0) ||
     (pUVar8 = (pDVar7->fields).countdownImg, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
  goto LAB_1803c4111;
  lVar16 = UnityEngine_UI_Graphic__get_rectTransform(pUVar8,0);
  local_res18.fields.y = fVar3;
  local_res18.fields.x = fVar3;
  if (lVar16 == 0) goto LAB_1803c4111;
  if (DAT_1826cefc0 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0(
                                   "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
    if (pcVar17 == (code *)0x0) {
      uVar19 = FUN_180116240(
                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                            );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cefc0 = pcVar17;
  }
  (*DAT_1826cefc0)(lVar16,&local_res18);
  pDVar7 = (__this->fields).UIPanel;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar9 = (__this->fields).GuizeTitles;
  uVar1 = (__this->fields).DartType;
  if (pSVar9 == (System_String_array *)0x0) goto LAB_1803c4111;
  if ((uint)pSVar9->max_length <= uVar1) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar22 = pSVar9->m_Items[(int)uVar1];
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_1803c4111;
  if (pSVar22 != (System_String_o *)0x0) {
    lVar16 = FUN_18011e180(pSVar22,(((pSVar21->obj).klass)->_1).element_class);
    if (lVar16 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = (Il2CppObject *)pSVar22;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1803c4111;
  pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar9 = (__this->fields).GuizeWords;
  uVar1 = (__this->fields).DartType;
  if (pSVar9 == (System_String_array *)0x0) goto LAB_1803c4111;
  if ((uint)pSVar9->max_length <= uVar1) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar23 = pSVar9->m_Items[(int)uVar1];
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_1803c4111;
  if (pSVar23 != (System_String_o *)0x0) {
    lVar16 = FUN_18011e180(pSVar23,(((pSVar21->obj).klass)->_1).element_class);
    if (lVar16 == 0) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
  }
  if ((int)pSVar21->max_length == 0) {
    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar19,0);
  }
  pSVar21->m_Items[0] = (Il2CppObject *)pSVar23;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_1803c4111;
  pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  if ((pDVar7 == (DartsGameUIPanel_o *)0x0) ||
     (pUVar10 = (pDVar7->fields).GuizeTitle, pUVar10 == (UnityEngine_UI_Text_o *)0x0))
  goto LAB_1803c4111;
  (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
            (pUVar10,pSVar22,(pUVar10->klass->vtable)._75_set_text.method);
  pUVar10 = (pDVar7->fields).GuizeText;
  if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803c4111;
  (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
            (pUVar10,pSVar23,(pUVar10->klass->vtable)._75_set_text.method);
  pDVar7 = (__this->fields).UIPanel;
  if (((pDVar7 == (DartsGameUIPanel_o *)0x0) ||
      (pUVar11 = (pDVar7->fields).ExitBtn, pUVar11 == (UnityEngine_UI_Button_o *)0x0)) ||
     (pUVar12 = (pUVar11->fields).m_OnClick,
     pUVar12 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) goto LAB_1803c4111;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
  pDVar7 = (__this->fields).UIPanel;
  if ((pDVar7 == (DartsGameUIPanel_o *)0x0) ||
     (pUVar11 = (pDVar7->fields).ExitBtn, pUVar11 == (UnityEngine_UI_Button_o *)0x0))
  goto LAB_1803c4111;
  pUVar12 = (pUVar11->fields).m_OnClick;
  lVar16 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar25 = Method_DartsGameManager_OnClickExitBtn__;
  *(undefined8 *)(lVar16 + 0x10) = *Method_DartsGameManager_OnClickExitBtn__;
  *(undefined8 **)(lVar16 + 0x28) = puVar25;
  *(DartsGameManager_o **)(lVar16 + 0x20) = __this;
  if (pUVar12 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_1803c4111;
  UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar16,0);
  (__this->fields).delayTime = 1.2;
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar17 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cde10 = pcVar17;
  }
  (*DAT_1826cde10)(0);
  (__this->fields).isShowMouse = false;
  pSVar13 = (__this->fields).AimEvent;
  pSVar24 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar14 = Method_DartsGameManager_____________;
  (pSVar24->fields).super.super.method_ptr =
       *Method_DartsGameManager_____________;
  (pSVar24->fields).super.super.method = (intptr_t)piVar14;
  (pSVar24->fields).super.super.m_target = (Il2CppObject *)__this;
  if (pSVar13 == (SmallGameAnimatorEvent_o *)0x0) goto LAB_1803c4111;
  (pSVar13->fields).AnimatorEnd = pSVar24;
  pDVar7 = (__this->fields).UIPanel;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar25 = (undefined8 *)UnityEngine_Vector3__get_zero(local_58,0);
  if (pDVar7 == (DartsGameUIPanel_o *)0x0) goto LAB_1803c4111;
  local_78 = (undefined1  [8])*puVar25;
  uStack_70._0_4_ = *(float *)(puVar25 + 1);
  pUVar26 = DartsGameUIPanel__GetScreenPoint
                      ((UnityEngine_Vector3_o *)local_58,pDVar7,(UnityEngine_Vector3_o *)local_78,
                       (MethodInfo *)0x0);
  local_78._0_4_ = (pUVar26->fields).x;
  local_78._4_4_ = (pUVar26->fields).y;
  uStack_70 = CONCAT44(uStack_70._4_4_,(pUVar26->fields).z);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  (__this->fields).curMousePos.fields.x = (float)local_78._0_4_;
  (__this->fields).curMousePos.fields.y = (float)local_78._4_4_;
  pDVar7 = (__this->fields).UIPanel;
  if (pDVar7 == (DartsGameUIPanel_o *)0x0) goto LAB_1803c4111;
  (__this->fields).circleCom = (pDVar7->fields).circleCom;
  DartsGameUIPanel__SetGroupTrans(pDVar7,false,(MethodInfo *)0x0);
  (__this->fields).dart = 0;
  (__this->fields).allDart = 0;
  (__this->fields).order = 0;
  iVar2 = (__this->fields).DartType;
  if (iVar2 == 0) {
    (__this->fields).count = 0x12d;
    (__this->fields).Round = 5;
LAB_1803c3ecf:
    (__this->fields).Darts = 3;
    (__this->fields).maxtime = 30.0;
  }
  else if (iVar2 == 1) {
    (__this->fields).count = 0;
    (__this->fields).Round = 3;
    goto LAB_1803c3ecf;
  }
  v2 = DartsGameManager__ScreenPosToLocalPosRect(__this,(MethodInfo *)0x0);
  pDVar7 = (__this->fields).UIPanel;
  fVar3 = (float)(__this->fields).count;
  if (pDVar7 == (DartsGameUIPanel_o *)0x0) {
LAB_1803c4111:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c2f8b == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155fc + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f8b = '\x01';
  }
  (pDVar7->fields).showScore = false;
  (pDVar7->fields).______ = false;
  pUVar10 = (pDVar7->fields).CountText;
  local_res18.fields.x = fVar3;
  uVar18 = FUN_18011de60(int_TypeInfo,&local_res18);
  uVar19 = STR__0__26dbc50;
  local_58._0_4_ = 0.0;
  local_58._4_4_ = 0.0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(local_58,uVar18);
  local_78._0_4_ = local_58._0_4_;
  local_78._4_4_ = local_58._4_4_;
  uStack_70 = uStack_50;
  local_68 = (undefined4)local_48;
  uStack_64 = local_48._4_4_;
  uStack_60 = (undefined4)uStack_40;
  uStack_5c = uStack_40._4_4_;
  uVar19 = System_String__FormatHelper(0,uVar19,local_78,0);
  if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803c4111;
  (*(pUVar10->klass->vtable)._75_set_text.methodPtr)(pUVar10,uVar19);
  __this_00 = (pDVar7->fields).circleCom;
  if (__this_00 == (DartsCircle_o *)0x0) goto LAB_1803c4111;
  DartsCircle__SetPosTransPos(__this_00,v2,(MethodInfo *)0x0);
  pDVar7 = (__this->fields).UIPanel;
  if (pDVar7 == (DartsGameUIPanel_o *)0x0) goto LAB_1803c4111;
  DartsGameUIPanel__SetStartTip(pDVar7,true,(MethodInfo *)0x0);
  pUVar27 = DartsGameManager__get_UICamera(__this,(MethodInfo *)0x0);
  if (pUVar27 == (UnityEngine_Camera_o *)0x0) goto LAB_1803c4111;
  local_58._0_4_ = 0.0;
  local_58._4_4_ = 0.0;
  uStack_50 = 0;
  if (DAT_1826cdc08 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Camera::get_rect_Injected(UnityEngine.Rect&)");
    if (pcVar17 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Camera::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cdc08 = pcVar17;
  }
  (*DAT_1826cdc08)(pUVar27);
  local_res18 = DartsGameManager__get_mousePos(__this,(MethodInfo *)0x0);
  if (((float)local_58._0_4_ <= local_res18.fields.x) &&
     (local_res18.fields.x < (float)uStack_50 + (float)local_58._0_4_)) {
    if ((float)local_58._4_4_ <= local_res18.fields.y) {
      bVar15 = local_res18.fields.y < uStack_50._4_4_ + (float)local_58._4_4_;
      goto LAB_1803c40af;
    }
  }
  bVar15 = false;
LAB_1803c40af:
  (__this->fields).screen = bVar15;
  UnityEngine_MonoBehaviour__InvokeDelayed
            (__this,STR_InitOrder_26dc5a8,(__this->fields).orderDelay,0,0);
  return;
}


// ==== DartsGameManager$$get_mousePos @ 1803c41e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o DartsGameManager__get_mousePos(DartsGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ac8 = pcVar3;
  }
  (*DAT_1826d4ac8)(&local_38);
  if (DAT_1826cb768 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Screen::get_width()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Screen::get_width()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb768 = pcVar3;
  }
  iVar2 = (*DAT_1826cb768)();
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ac8 = pcVar3;
  }
  (*DAT_1826d4ac8)(&local_28);
  if (DAT_1826ca920 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Screen::get_height()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Screen::get_height()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ca920 = pcVar3;
  }
  fVar5 = (float)local_38 / (float)iVar2;
  iVar2 = (*DAT_1826ca920)();
  UVar1.y = local_28._4_4_ / (float)iVar2;
  UVar1.x = fVar5;
  return (UnityEngine_Vector2_o)UVar1;
}


// ==== DartsGameManager$$get_UICamera @ 1803c4350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera_o * DartsGameManager__get_UICamera(DartsGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f2d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f2d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 == (FrameWork_CameraManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pFVar2->fields).UICamera;
}


// ==== DartsGameManager$$get_isScreen @ 1803c43e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DartsGameManager__get_isScreen(DartsGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).screen;
}


// ==== DartsGameManager$$set_isScreen @ 1803c43f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__set_isScreen(DartsGameManager_o *__this,bool value,MethodInfo *method)

{
  bool bVar1;
  DartsGameUIPanel_o *__this_00;
  UnityEngine_Vector2_o v2;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f0c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f0c = '\x01';
  }
  bVar1 = (__this->fields).screen;
  if (((bVar1 != value) && (bVar1 == false)) && ((__this->fields).ESC == false)) {
    __this_00 = (__this->fields).UIPanel;
    v2 = DartsGameManager__ScreenPosToLocalPosRect(__this,(MethodInfo *)0x0);
    if (__this_00 == (DartsGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    DartsGameUIPanel__SetAimPos(__this_00,v2,(MethodInfo *)0x0);
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4ac8 = pcVar2;
    }
    (*DAT_1826d4ac8)(&local_28);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    (__this->fields).curMousePos.fields.x = (float)local_28;
    (__this->fields).curMousePos.fields.y = local_28._4_4_;
    UnityEngine_Cursor__set_visible(0,0);
  }
  (__this->fields).screen = value;
  return;
}


// ==== DartsGameManager$$ScreenPosToLocalPosRect @ 1803c4560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
DartsGameManager__ScreenPosToLocalPosRect(DartsGameManager_o *__this,MethodInfo *method)

{
  DartsGameUIPanel_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_Camera_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  UnityEngine_Vector2_Fields local_res18;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f8d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1556c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f8d = '\x01';
  }
  local_res18.x = 0.0;
  local_res18.y = 0.0;
  pDVar1 = (__this->fields).UIPanel;
  if (pDVar1 != (DartsGameUIPanel_o *)0x0) {
    uVar6 = UnityEngine_Component__GetComponent<Renderer>
                      (pDVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4ac8 = pcVar7;
    }
    (*DAT_1826d4ac8)(&local_28);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar5 = local_28;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0)) {
      pUVar4 = (pFVar3->fields).UICamera;
      if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                (uVar6,uVar5,pUVar4,&local_res18,0);
      return (UnityEngine_Vector2_o)local_res18;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$���������� @ 1803c46f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager____________(DartsGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).aim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,1);
      pUVar1 = (__this->fields).aim;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826d1d00 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d1d00 = pcVar2;
        }
        (*DAT_1826d1d00)(pUVar1,DAT_182365f50);
        pUVar1 = (__this->fields).aim;
        if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x0001803c47f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(pUVar1,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$InitOrder @ 1803c4860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__InitOrder(DartsGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  DartsGameUIPanel_o *pDVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c2f2c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f2c = '\x01';
  }
  pUVar1 = (__this->fields).BGMCtrl;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
      pUVar1 = (__this->fields).BGMCtrl;
      if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4260 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826d4260 = pcVar3;
        }
        (*DAT_1826d4260)(pUVar1);
        pDVar2 = (__this->fields).UIPanel;
        if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
          DartsGameUIPanel__SetStartTip(pDVar2,false,(MethodInfo *)0x0);
          pDVar2 = (__this->fields).UIPanel;
          if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
            DartsGameUIPanel__SetRoundTip(pDVar2,true,(__this->fields).order + 1,(MethodInfo *)0x0);
            UnityEngine_MonoBehaviour__InvokeDelayed
                      (__this,STR_OrderStart_26dc498,(__this->fields).orderDelay,0,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$OrderStart @ 1803c4a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OrderStart(DartsGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  DartsGameUIPanel_o *pDVar2;
  DartsCircle_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f13 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1554c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f13 = '\x01';
  }
  pDVar2 = (__this->fields).UIPanel;
  if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
    DartsGameUIPanel__SetGroupTrans(pDVar2,true,(MethodInfo *)0x0);
    pDVar2 = (__this->fields).UIPanel;
    if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
      DartsGameUIPanel__SetRoundTip(pDVar2,false,0,(MethodInfo *)0x0);
      __this_00 = (__this->fields).circleCom;
      if (__this_00 != (DartsCircle_o *)0x0) {
        DartsCircle__SetMove(__this_00,true,(MethodInfo *)0x0);
        (__this->fields).enable = true;
        local_28 = 0;
        local_20 = local_20 & 0xffffffff00000000;
        if (DAT_1826d4ac8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d4ac8 = pcVar3;
        }
        (*DAT_1826d4ac8)(&local_28);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        (__this->fields).curMousePos.fields.x = (float)local_28;
        (__this->fields).curMousePos.fields.y = local_28._4_4_;
        (__this->fields).isThrow = false;
        (__this->fields).isRound = true;
        (__this->fields).isCountdown = true;
        (__this->fields).isCtrl = true;
        (__this->fields).isMove = true;
        (__this->fields).nowtime = 0.0;
        pDVar2 = (__this->fields).UIPanel;
        iVar1 = (__this->fields).order;
        if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
          DartsGameUIPanel__InitDartsPanel(pDVar2,(__this->fields).Darts,(MethodInfo *)0x0);
          DartsGameUIPanel__ShowRoundUI(pDVar2,iVar1 + 1,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$StartCountdown @ 1803c4be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__StartCountdown(DartsGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).isCountdown = true;
  (__this->fields).nowtime = 0.0;
  return;
}


// ==== DartsGameManager$$NextDarts @ 1803c4c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__NextDarts(DartsGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  DartsGameUIPanel_o *pDVar2;
  DartsCircle_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f4f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154f8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f4f = '\x01';
  }
  if (((__this->fields).DartType == 0) && ((__this->fields).count == 0)) {
    piVar1 = &(__this->fields).allDart;
    *piVar1 = *piVar1 + (__this->fields).dart;
    UnityEngine_MonoBehaviour__InvokeDelayed(__this,STR_OrderOver_26dbce8,DAT_182365f50,0,0);
    return;
  }
  if ((__this->fields).Darts <= (__this->fields).dart) {
    DartsGameManager__NextOrder(__this,(MethodInfo *)0x0);
    return;
  }
  local_28 = 0;
  local_20 = local_20 & 0xffffffff00000000;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ac8 = pcVar3;
  }
  (*DAT_1826d4ac8)(&local_28);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  (__this->fields).curMousePos.fields.x = (float)local_28;
  (__this->fields).curMousePos.fields.y = local_28._4_4_;
  DartsGameManager__Lighten(__this,(__this->fields).count,(MethodInfo *)0x0);
  (__this->fields).enable = true;
  pDVar2 = (__this->fields).UIPanel;
  if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
    DartsGameUIPanel__SetTrans(pDVar2,true,(MethodInfo *)0x0);
    pDVar2 = (__this->fields).UIPanel;
    if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
      DartsGameUIPanel__SetGroupTrans(pDVar2,true,(MethodInfo *)0x0);
      __this_00 = (__this->fields).circleCom;
      if (__this_00 != (DartsCircle_o *)0x0) {
        DartsCircle__SetMove(__this_00,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$������ @ 1803c4dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager________(DartsGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f8c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f8c = '\x01';
  }
  pUVar1 = (__this->fields).FeibiaoTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
      pUVar1 = (__this->fields).FeibiaoTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(pUVar1);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      uVar5 = (*DAT_1826cda70)(lVar4);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar5);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$NextOrder @ 1803c4f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__NextOrder(DartsGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  DartsGameUIPanel_o *__this_00;
  undefined8 uVar3;
  int iVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f7a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f7a = '\x01';
  }
  piVar1 = &(__this->fields).allDart;
  *piVar1 = *piVar1 + (__this->fields).Darts;
  (__this->fields).dart = 0;
  iVar2 = (__this->fields).order;
  iVar4 = iVar2 + 1;
  (__this->fields).order = iVar4;
  if (iVar4 < (__this->fields).Round) {
    __this_00 = (__this->fields).UIPanel;
    if (__this_00 == (DartsGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    DartsGameUIPanel__SetRoundTip(__this_00,true,iVar2 + 2,(MethodInfo *)0x0);
    uVar3 = STR_Order_26dae60;
    fVar5 = (__this->fields).orderDelay;
  }
  else {
    uVar3 = STR_OrderOver_26dbce8;
    fVar5 = DAT_182365f50;
  }
  UnityEngine_MonoBehaviour__InvokeDelayed(__this,uVar3,fVar5,0,0);
  return;
}


// ==== DartsGameManager$$Lighten @ 1803c5070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__Lighten(DartsGameManager_o *__this,int32_t count,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Material_array *pUVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  DartsCom_o *__this_00;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826c2f90 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f90 = '\x01';
  }
  if ((__this->fields).DartType != 0) {
    return;
  }
  while (pUVar1 = (__this->fields).FeiBiaoPanTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar4 = (*DAT_1826ca918)(pUVar1);
    if (iVar4 <= iVar8) {
      return;
    }
    pUVar1 = (__this->fields).FeiBiaoPanTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(pUVar1,iVar8);
    if (lVar6 == 0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(lVar6);
    if (lVar6 == 0) break;
    __this_00 = (DartsCom_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar6);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(__this_00,0,0);
    if (cVar3 != '\0') {
      if (__this_00 == (DartsCom_o *)0x0) break;
      if (count == (__this_00->fields).Point) {
        pUVar2 = (__this->fields).DartMats;
        if (pUVar2 == (UnityEngine_Material_array *)0x0) break;
        if ((uint)pUVar2->max_length < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        DartsCom__ChangeMat(__this_00,pUVar2->m_Items[1],true,(MethodInfo *)0x0);
      }
    }
    iVar8 = iVar8 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$Darken @ 1803c52a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__Darken(DartsGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Material_array *pUVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  DartsCom_o *__this_00;
  undefined8 uVar7;
  int iVar8;
  
  iVar8 = 0;
  if (DAT_1826c2f28 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f28 = '\x01';
  }
  if ((__this->fields).DartType != 0) {
    return;
  }
  while (pUVar1 = (__this->fields).FeiBiaoPanTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar4 = (*DAT_1826ca918)(pUVar1);
    if (iVar4 <= iVar8) {
      return;
    }
    pUVar1 = (__this->fields).FeiBiaoPanTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(pUVar1,iVar8);
    if (lVar6 == 0) break;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(lVar6);
    if (lVar6 == 0) break;
    __this_00 = (DartsCom_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar6);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(__this_00);
    if (cVar3 != '\0') {
      pUVar2 = (__this->fields).DartMats;
      if (pUVar2 == (UnityEngine_Material_array *)0x0) break;
      if ((int)pUVar2->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (__this_00 == (DartsCom_o *)0x0) break;
      DartsCom__ChangeMat(__this_00,pUVar2->m_Items[0],false,(MethodInfo *)0x0);
    }
    iVar8 = iVar8 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$Order @ 1803c54c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__Order(DartsGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  DartsGameUIPanel_o *pDVar2;
  DartsCircle_o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f5c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15550 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f5c = '\x01';
  }
  local_28 = 0;
  local_20 = local_20 & 0xffffffff00000000;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ac8 = pcVar3;
  }
  (*DAT_1826d4ac8)(&local_28);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  (__this->fields).curMousePos.fields.x = (float)local_28;
  (__this->fields).curMousePos.fields.y = local_28._4_4_;
  pDVar2 = (__this->fields).UIPanel;
  if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
    DartsGameUIPanel__SetRoundTip(pDVar2,false,0,(MethodInfo *)0x0);
    DartsGameManager__Lighten(__this,(__this->fields).count,(MethodInfo *)0x0);
    (__this->fields).isThrow = false;
    (__this->fields).isCountdown = true;
    (__this->fields).nowtime = 0.0;
    DartsGameManager________(__this,(MethodInfo *)0x0);
    (__this->fields).enable = true;
    pDVar2 = (__this->fields).UIPanel;
    if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
      DartsGameUIPanel__SetTrans(pDVar2,true,(MethodInfo *)0x0);
      __this_00 = (__this->fields).circleCom;
      if (__this_00 != (DartsCircle_o *)0x0) {
        DartsCircle__SetMove(__this_00,true,(MethodInfo *)0x0);
        pDVar2 = (__this->fields).UIPanel;
        if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
          DartsGameUIPanel__SetGroupTrans(pDVar2,true,(MethodInfo *)0x0);
          pDVar2 = (__this->fields).UIPanel;
          iVar1 = (__this->fields).order;
          if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
            DartsGameUIPanel__InitDartsPanel(pDVar2,(__this->fields).Darts,(MethodInfo *)0x0);
            DartsGameUIPanel__ShowRoundUI(pDVar2,iVar1 + 1,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$OnRandomCircle @ 1803c56a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnRandomCircle
               (DartsGameManager_o *__this,UnityEngine_Vector2_o v2,float radius,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  DartsGameUIPanel_o *pDVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  DartsCircle_o *pDVar6;
  UnityEngine_UI_Image_o *pUVar7;
  System_Single_array *pSVar8;
  DartsGameUIPanel_o *__this_00;
  undefined8 uVar9;
  undefined8 *puVar10;
  char cVar11;
  int iVar12;
  code *pcVar13;
  UnityEngine_Vector3_o *pUVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  UnityEngine_Animator_o *pUVar18;
  UnityEngine_Vector2_o pos;
  undefined8 uVar19;
  int32_t cnt;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 local_res18 [4];
  undefined4 uVar23;
  UnityEngine_Vector3_Fields local_e8;
  UnityEngine_Vector3_Fields local_d8;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  UnityEngine_Vector3_Fields local_a8;
  UnityEngine_Vector2_o local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  
  local_98.fields = v2.fields;
  if (DAT_1826c2f33 == '\0') {
    local_c8._0_4_ = 0.0;
    local_c8._4_4_ = 0.0;
    local_c8._8_8_ = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1553c + DAT_1826bf490),local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f33 = '\x01';
  }
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0;
  piVar1 = &(__this->fields).dart;
  *piVar1 = *piVar1 + 1;
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar13 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826ce7a8 = pcVar13;
  }
  fVar20 = (float)(*DAT_1826ce7a8)(0,radius);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar13 == (code *)0x0) {
      uVar19 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar19,0);
    }
    DAT_1826cef00 = pcVar13;
  }
  iVar12 = (*DAT_1826cef00)(0,0x168);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar21 = (float)FUN_1802667b0((float)iVar12);
  fVar22 = (float)FUN_180268d30((float)iVar12);
  pDVar3 = (__this->fields).UIPanel;
  if (pDVar3 != (DartsGameUIPanel_o *)0x0) {
    local_d8.y = fVar22 * fVar20 + local_98.fields.y;
    local_d8.x = fVar21 * fVar20 + local_98.fields.x;
    local_d8.z = 0.0;
    pUVar14 = DartsGameUIPanel__GetScreenPoint
                        ((UnityEngine_Vector3_o *)local_c8,pDVar3,(UnityEngine_Vector3_o *)&local_d8
                         ,(MethodInfo *)0x0);
    uVar19._0_4_ = (pUVar14->fields).x;
    uVar19._4_4_ = (pUVar14->fields).y;
    pUVar4 = (__this->fields).PanObj;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cbf40 = pcVar13;
      }
      lVar15 = (*DAT_1826cbf40)(pUVar4);
      if (lVar15 != 0) {
        local_e8.x = 0.0;
        local_e8.y = 0.0;
        local_e8.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar13 == (code *)0x0) {
            uVar19 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cade8 = pcVar13;
        }
        (*DAT_1826cade8)(lVar15,&local_e8);
        if (DAT_1826cdb48 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
          if (pcVar13 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cdb48 = pcVar13;
        }
        lVar15 = (*DAT_1826cdb48)();
        if (lVar15 != 0) {
          local_a8.x = local_e8.x;
          local_a8.y = local_e8.y;
          local_a8.z = local_e8.z;
          local_d8.x = 0.0;
          local_d8.y = 0.0;
          local_d8.z = 0.0;
          if (DAT_1826cdd90 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar19 = FUN_180116240(
                                    "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cdd90 = pcVar13;
          }
          (*DAT_1826cdd90)(lVar15,&local_a8,2,&local_d8);
          local_a8.z = local_d8.z;
          if (DAT_1826cdb48 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
            if (pcVar13 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cdb48 = pcVar13;
          }
          lVar15 = (*DAT_1826cdb48)();
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_c8._8_4_ = local_a8.z;
          local_e8.x = 0.0;
          local_e8.y = 0.0;
          local_e8.z = 0.0;
          local_c8._0_8_ = uVar19;
          if (DAT_1826ce1c0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0(
                                           "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                           );
            if (pcVar13 == (code *)0x0) {
              uVar19 = FUN_180116240(
                                    "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826ce1c0 = pcVar13;
          }
          (*DAT_1826ce1c0)(lVar15,local_c8,2);
          local_c8._8_4_ = local_e8.z;
          (__this->fields).target.fields.x = local_e8.x;
          (__this->fields).target.fields.y = local_e8.y;
          (__this->fields).target.fields.z = local_e8.z;
          uVar9._0_4_ = (__this->fields).target.fields.x;
          uVar9._4_4_ = (__this->fields).target.fields.y;
          fVar20 = (__this->fields).target.fields.z - DAT_182365f50;
          pUVar4 = (__this->fields).feibiaoObj;
          pUVar5 = (__this->fields).FeibiaoTrans;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar15 = UnityEngine_Object__Instantiate<object>
                             (pUVar4,pUVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (lVar15 != 0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar13 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826cbf40 = pcVar13;
            }
            lVar16 = (*DAT_1826cbf40)(lVar15);
            if (lVar16 != 0) {
              local_c8._0_4_ = (__this->fields).target.fields.x;
              local_c8._4_4_ = (__this->fields).target.fields.y;
              local_c8._8_4_ = (__this->fields).target.fields.z;
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar13 == (code *)0x0) {
                  uVar19 = FUN_180116240(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826cb220 = pcVar13;
              }
              (*DAT_1826cb220)(lVar16,local_c8);
              lVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar15,
                                  Method_UnityEngine_GameObject_GetComponent<SmallGameAnimatorEvent>__
                                 );
              lVar17 = FUN_18011e230(System_Action_TypeInfo);
              puVar10 = Method_DartsGameManager_PlayHitAudio__;
              *(undefined8 *)(lVar17 + 0x10) = *Method_DartsGameManager_PlayHitAudio__;
              *(undefined8 **)(lVar17 + 0x28) = puVar10;
              *(DartsGameManager_o **)(lVar17 + 0x20) = __this;
              if (lVar16 != 0) {
                *(longlong *)(lVar16 + 0x20) = lVar17;
                pUVar18 = (UnityEngine_Animator_o *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar15,Method_UnityEngine_GameObject_GetComponent<Animator>__);
                (__this->fields).aim = pUVar18;
                if (pUVar18 != (UnityEngine_Animator_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cda70 = pcVar13;
                  }
                  lVar15 = (*DAT_1826cda70)(pUVar18);
                  if (lVar15 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826ccce0 = pcVar13;
                    }
                    (*DAT_1826ccce0)(lVar15,0);
                    UnityEngine_MonoBehaviour__InvokeDelayed
                              (__this,STR_ShowHandAim_26dbcb8,DAT_182365f7c,0,0);
                    pDVar3 = (__this->fields).UIPanel;
                    if (pDVar3 != (DartsGameUIPanel_o *)0x0) {
                      if (DAT_1826c2fa5 == '\0') {
                        local_c8._0_4_ = 0.0;
                        local_c8._4_4_ = 0.0;
                        local_c8._8_8_ = 0;
                        local_b8 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15600 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15604 +
                                       DAT_1826bf490),local_c8);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c2fa5 = '\x01';
                      }
                      (pDVar3->fields).showScore = true;
                      (pDVar3->fields).endTime = 0.0;
                      (pDVar3->fields).endLength = 0.5;
                      uVar23 = 0;
                      UnityEngine_MonoBehaviour__InvokeDelayed
                                (pDVar3,STR_Delay_26dc8c0,DAT_182365e74,0,0);
                      pDVar3 = (__this->fields).UIPanel;
                      pDVar6 = (__this->fields).circleCom;
                      if (pDVar6 != (DartsCircle_o *)0x0) {
                        if (DAT_1826c2f5b == '\0') {
                          local_c8._0_4_ = 0.0;
                          local_c8._4_4_ = 0.0;
                          local_c8._8_8_ = 0;
                          local_b8 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15438 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1543c +
                                         DAT_1826bf490),local_c8);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c2f5b = '\x01';
                        }
                        pUVar7 = (pDVar6->fields).circleImg;
                        if (pUVar7 != (UnityEngine_UI_Image_o *)0x0) {
                          lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                             (pUVar7,
                                              Method_UnityEngine_Component_GetComponent<RectTransform>__
                                             );
                          if (lVar15 != 0) {
                            local_d8.x = 0.0;
                            local_d8.y = 0.0;
                            local_d8.z = 0.0;
                            if (DAT_1826cb208 == (code *)0x0) {
                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar13 == (code *)0x0) {
                                uVar19 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar19,0);
                              }
                              DAT_1826cb208 = pcVar13;
                            }
                            (*DAT_1826cb208)(lVar15,&local_d8);
                            pSVar8 = (pDVar6->fields).judgeScale;
                            if (pSVar8 != (System_Single_array *)0x0) {
                              uVar2 = (uint)pSVar8->max_length;
                              if (uVar2 == 0) {
                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar19,0);
                              }
                              if (local_d8.x < pSVar8->m_Items[0]) {
                                cnt = 0;
                              }
                              else {
                                if (uVar2 < 2) {
                                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar19,0);
                                }
                                cnt = (pSVar8->m_Items[1] <= local_d8.x) + 1;
                              }
                              __this_00 = (__this->fields).UIPanel;
                              if (__this_00 != (DartsGameUIPanel_o *)0x0) {
                                local_c8._0_4_ = (__this->fields).target.fields.x;
                                local_c8._4_4_ = (__this->fields).target.fields.y;
                                local_c8._8_4_ = (__this->fields).target.fields.z;
                                pos = DartsGameUIPanel__WorldToUIPos
                                                (__this_00,(__this->fields).m_camera,
                                                 (UnityEngine_Vector3_o *)local_c8,(MethodInfo *)0x0
                                                );
                                if (pDVar3 != (DartsGameUIPanel_o *)0x0) {
                                  DartsGameUIPanel__ShowJudge(pDVar3,cnt,pos,(MethodInfo *)0x0);
                                  local_e8.x = 0.0;
                                  local_e8.y = 0.0;
                                  local_e8.z = DAT_182366598;
                                  local_res18[0] = 0;
                                  local_d8._0_8_ = uVar9;
                                  local_d8.z = fVar20;
                                  if (DAT_1826d2e80 == (code *)0x0) {
                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                                  );
                                    if (pcVar13 == (code *)0x0) {
                                      uVar19 = FUN_180116240(
                                                  "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar19,0);
                                    }
                                    DAT_1826d2e80 = pcVar13;
                                  }
                                  (*DAT_1826d2e80)(local_res18);
                                  local_c8._0_4_ = local_e8.x;
                                  local_c8._4_4_ = local_e8.y;
                                  local_c8._8_4_ = local_e8.z;
                                  local_a8.x = local_d8.x;
                                  local_a8.y = local_d8.y;
                                  local_a8.z = local_d8.z;
                                  cVar11 = FUN_181c550a0(local_res18,&local_a8,local_c8,&local_90,
                                                         CONCAT44(uVar23,DAT_1823668bc),0xfffffffb,0
                                                        );
                                  if (cVar11 != '\0') {
                                    uVar19 = FUN_181c55cd0(&local_90);
                                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    cVar11 = UnityEngine_Object__op_Inequality(uVar19,0);
                                    if (cVar11 != '\0') {
                                      lVar15 = FUN_181c55cd0(&local_90);
                                      if (lVar15 == 0) goto LAB_1803c5f5d;
                                      lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                                         (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<DartsCom>__
                                                  );
                                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0)
                                         && ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0))
                                      {
                                        FUN_180125050();
                                      }
                                      cVar11 = UnityEngine_Object__op_Inequality(lVar15,0);
                                      if (cVar11 != '\0') {
                                        if (lVar15 == 0) goto LAB_1803c5f5d;
                                        *(undefined1 *)(lVar15 + 0x28) = 1;
                                        local_c8._0_4_ = (__this->fields).target.fields.x;
                                        local_c8._4_4_ = (__this->fields).target.fields.y;
                                        local_c8._8_4_ = (__this->fields).target.fields.z;
                                        DartsGameManager__OnHit
                                                  (__this,(UnityEngine_Vector3_o *)local_c8,
                                                   (MethodInfo *)0x0);
                                      }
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
          }
        }
      }
    }
  }
LAB_1803c5f5d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$PlayHitAudio @ 1803c60d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__PlayHitAudio(DartsGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c2f4a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1555c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f4a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_DartsHit_26db930,(MethodInfo *)0x0);
  return;
}


// ==== DartsGameManager$$ShowHandAim @ 1803c6170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__ShowHandAim(DartsGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  DartsGameUIPanel_o *pDVar2;
  UnityEngine_Sprite_array *pUVar3;
  SmallGameAnimatorEvent_o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_UI_Image_array *pUVar8;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_Sprite_o *pUVar10;
  uint uVar11;
  
  if (DAT_1826c2f9e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15580 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f9e = '\x01';
  }
  pDVar2 = (__this->fields).UIPanel;
  if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
    DartsGameUIPanel__SetTrans(pDVar2,false,(MethodInfo *)0x0);
    pDVar2 = (__this->fields).UIPanel;
    iVar1 = (__this->fields).dart;
    if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
      uVar11 = 0;
      pUVar8 = (pDVar2->fields).dartsImg;
      if (pUVar8 != (UnityEngine_UI_Image_array *)0x0) {
        do {
          if ((int)pUVar8->max_length <= (int)uVar11) {
            pSVar4 = (__this->fields).AimEvent;
            if (pSVar4 != (SmallGameAnimatorEvent_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar6 = (*DAT_1826cda70)(pSVar4);
              if (lVar6 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar6,1);
                pSVar4 = (__this->fields).AimEvent;
                if ((pSVar4 != (SmallGameAnimatorEvent_o *)0x0) &&
                   (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                      (pSVar4,Method_UnityEngine_Component_GetComponent<Animator>__)
                   , lVar6 != 0)) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdea0 = pcVar5;
                  }
                  (*DAT_1826cdea0)(lVar6,1);
                  UnityEngine_Animator__Play(lVar6,STR__270fd88,0,0,0);
                  return;
                }
              }
            }
            break;
          }
          if (pUVar8 == (UnityEngine_UI_Image_array *)0x0) break;
          if ((int)uVar11 < iVar1) {
            if ((uint)pUVar8->max_length <= uVar11) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pUVar9 = pUVar8->m_Items[(int)uVar11];
            pUVar3 = (pDVar2->fields).darts;
            if (pUVar3 == (UnityEngine_Sprite_array *)0x0) break;
            if ((uint)pUVar3->max_length < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) break;
            pUVar10 = pUVar3->m_Items[1];
          }
          else {
            if ((uint)pUVar8->max_length <= uVar11) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pUVar9 = pUVar8->m_Items[(int)uVar11];
            pUVar3 = (pDVar2->fields).darts;
            if (pUVar3 == (UnityEngine_Sprite_array *)0x0) break;
            if ((int)pUVar3->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) break;
            pUVar10 = pUVar3->m_Items[0];
          }
          UnityEngine_UI_Image__set_sprite(pUVar9,pUVar10);
          uVar11 = uVar11 + 1;
          pUVar8 = (pDVar2->fields).dartsImg;
        } while (pUVar8 != (UnityEngine_UI_Image_array *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$OnHit @ 1803c6470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnHit
               (DartsGameManager_o *__this,UnityEngine_Vector3_o *v3,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  iVar8 = 0;
  if (DAT_1826c2f41 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15524 + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f41 = '\x01';
  }
  iVar7 = 0;
  while (pUVar1 = (__this->fields).FeiBiaoPanTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar7) goto LAB_1803c6632;
    pUVar1 = (__this->fields).FeiBiaoPanTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cac48 = pcVar4;
    }
    lVar5 = (*DAT_1826cac48)(pUVar1,iVar7);
    if (lVar5 == 0) break;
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
    if (lVar5 == 0) break;
    lVar5 = UnityEngine_GameObject__GetComponent<Renderer>(lVar5);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(lVar5,0,0);
    if (cVar2 != '\0') {
      if (lVar5 == 0) break;
      if (*(char *)(lVar5 + 0x28) != '\0') {
        local_38._0_4_ = (v3->fields).x;
        local_38._4_4_ = (v3->fields).y;
        local_38._8_4_ = (v3->fields).z;
        DartsGameManager__AddCount
                  (__this,*(int32_t *)(lVar5 + 0x18),(UnityEngine_Vector3_o *)local_38,
                   (MethodInfo *)0x0);
        goto LAB_1803c6632;
      }
    }
    iVar7 = iVar7 + 1;
  }
LAB_1803c675a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1803c6632:
  pUVar1 = (__this->fields).FeiBiaoPanTrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1803c675a;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ca918 = pcVar4;
  }
  iVar7 = (*DAT_1826ca918)(pUVar1);
  if (iVar7 <= iVar8) {
    return;
  }
  pUVar1 = (__this->fields).FeiBiaoPanTrans;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1803c675a;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cac48 = pcVar4;
  }
  lVar5 = (*DAT_1826cac48)(pUVar1,iVar8);
  if (lVar5 == 0) goto LAB_1803c675a;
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
  if (lVar5 == 0) goto LAB_1803c675a;
  lVar5 = UnityEngine_GameObject__GetComponent<Renderer>(lVar5);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(lVar5,0,0);
  if (cVar2 != '\0') {
    if (lVar5 == 0) goto LAB_1803c675a;
    *(undefined1 *)(lVar5 + 0x28) = 0;
  }
  iVar8 = iVar8 + 1;
  goto LAB_1803c6632;
}


// ==== DartsGameManager$$AddCount @ 1803c67f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__AddCount
               (DartsGameManager_o *__this,int32_t number,UnityEngine_Vector3_o *pos,
               MethodInfo *method)

{
  DartsGameUIPanel_o *pDVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined8 *puVar3;
  int iVar4;
  UnityEngine_Vector2_o UVar5;
  longlong lVar6;
  DelayAciton_o *pDVar7;
  longlong lVar8;
  int iVar9;
  float local_res8;
  float fStackX_c;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c2f15 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154bc + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f15 = '\x01';
  }
  iVar9 = (__this->fields).DartType;
  if (iVar9 == 0) {
    iVar9 = (__this->fields).count;
    if (iVar9 < number) {
      UnityEngine_MonoBehaviour__InvokeDelayed(__this,STR_HideAim_26dbe40,DAT_182366128,0,0);
      pDVar1 = (__this->fields).UIPanel;
      if (pDVar1 != (DartsGameUIPanel_o *)0x0) {
        local_38._0_4_ = (pos->fields).x;
        local_38._4_4_ = (pos->fields).y;
        local_38._8_4_ = (pos->fields).z;
        UVar5 = DartsGameUIPanel__WorldToUIPos
                          (pDVar1,(__this->fields).m_camera,(UnityEngine_Vector3_o *)local_38,
                           (MethodInfo *)0x0);
        if (DAT_1826c2f2e == '\0') {
          local_38._0_4_ = 0.0;
          local_38._4_4_ = 0.0;
          local_38._8_8_ = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15570 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15574 + DAT_1826bf490),
                        local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c2f2e = '\x01';
        }
        lVar6 = FUN_18011e230(DartsGameManager_<>c__DisplayClass72_0_TypeInfo);
        if (lVar6 != 0) {
          *(DartsGameManager_o **)(lVar6 + 0x10) = __this;
          local_res8 = UVar5.fields.x;
          *(float *)(lVar6 + 0x18) = local_res8;
          fStackX_c = UVar5.fields.y;
          *(float *)(lVar6 + 0x1c) = fStackX_c;
          pDVar7 = DartsGameManager__get_delayac(__this,(MethodInfo *)0x0);
          lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_DartsGameManager_<>c__DisplayClass72_0_<ShowBustUI>b__0__;
          *(undefined8 *)(lVar8 + 0x10) =
               *Method_DartsGameManager_<>c__DisplayClass72_0_<ShowBustUI>b__0__;
          *(undefined8 **)(lVar8 + 0x28) = puVar3;
          *(longlong *)(lVar8 + 0x20) = lVar6;
          if ((pDVar7 != (DelayAciton_o *)0x0) &&
             (pUVar2 = (pDVar7->fields).m_event, pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0))
          {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
            pUVar2 = (pDVar7->fields).m_event;
            if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar8,0);
              (pDVar7->fields).time = 2.69;
              (pDVar7->fields).moveTime = 0.0;
              (pDVar7->fields).IsUpdate = true;
              return;
            }
          }
        }
      }
      goto LAB_1803c6a42;
    }
    iVar4 = iVar9 - number;
  }
  else {
    if (iVar9 != 1) {
      return;
    }
    iVar9 = (__this->fields).count;
    iVar4 = iVar9 + number;
  }
  if (iVar4 != iVar9) {
    (__this->fields).count = iVar4;
    iVar9 = iVar4;
  }
  pDVar1 = (__this->fields).UIPanel;
  if (pDVar1 != (DartsGameUIPanel_o *)0x0) {
    local_38._0_4_ = (pos->fields).x;
    local_38._4_4_ = (pos->fields).y;
    local_38._8_4_ = (pos->fields).z;
    UVar5 = DartsGameUIPanel__WorldToUIPos
                      (pDVar1,(__this->fields).m_camera,(UnityEngine_Vector3_o *)local_38,
                       (MethodInfo *)0x0);
    DartsGameManager__ShowEffUI(__this,iVar9,number,UVar5,(MethodInfo *)0x0);
    return;
  }
LAB_1803c6a42:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$ShowBustUI @ 1803c6b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__ShowBustUI
               (DartsGameManager_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  DelayAciton_o *pDVar4;
  longlong lVar5;
  float local_28;
  float fStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (DAT_1826c2f2e == '\0') {
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15574 + DAT_1826bf490),&local_20);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f2e = '\x01';
  }
  lVar3 = FUN_18011e230(DartsGameManager_<>c__DisplayClass72_0_TypeInfo);
  if (lVar3 != 0) {
    *(DartsGameManager_o **)(lVar3 + 0x10) = __this;
    local_28 = pos.fields.x;
    *(float *)(lVar3 + 0x18) = local_28;
    fStack_24 = pos.fields.y;
    *(float *)(lVar3 + 0x1c) = fStack_24;
    pDVar4 = DartsGameManager__get_delayac(__this,(MethodInfo *)0x0);
    lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar2 = Method_DartsGameManager_<>c__DisplayClass72_0_<ShowBustUI>b__0__;
    *(undefined8 *)(lVar5 + 0x10) =
         *Method_DartsGameManager_<>c__DisplayClass72_0_<ShowBustUI>b__0__;
    *(undefined8 **)(lVar5 + 0x28) = puVar2;
    *(longlong *)(lVar5 + 0x20) = lVar3;
    if ((pDVar4 != (DelayAciton_o *)0x0) &&
       (pUVar1 = (pDVar4->fields).m_event, pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
      pUVar1 = (pDVar4->fields).m_event;
      if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar5,0);
        (pDVar4->fields).time = 2.69;
        (pDVar4->fields).moveTime = 0.0;
        (pDVar4->fields).IsUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$ShowEffUI @ 1803c6c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__ShowEffUI
               (DartsGameManager_o *__this,int32_t cnt,int32_t num,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  DelayAciton_o *pDVar4;
  longlong lVar5;
  float local_38;
  float fStack_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c2f0b == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1557c + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f0b = '\x01';
  }
  lVar3 = FUN_18011e230(DartsGameManager_<>c__DisplayClass73_0_TypeInfo);
  if (lVar3 != 0) {
    *(DartsGameManager_o **)(lVar3 + 0x10) = __this;
    *(int32_t *)(lVar3 + 0x18) = cnt;
    *(int32_t *)(lVar3 + 0x1c) = num;
    local_38 = pos.fields.x;
    *(float *)(lVar3 + 0x20) = local_38;
    fStack_34 = pos.fields.y;
    *(float *)(lVar3 + 0x24) = fStack_34;
    pDVar4 = DartsGameManager__get_delayac(__this,(MethodInfo *)0x0);
    lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar2 = Method_DartsGameManager_<>c__DisplayClass73_0_<ShowEffUI>b__0__;
    *(undefined8 *)(lVar5 + 0x10) = *Method_DartsGameManager_<>c__DisplayClass73_0_<ShowEffUI>b__0__
    ;
    *(undefined8 **)(lVar5 + 0x28) = puVar2;
    *(longlong *)(lVar5 + 0x20) = lVar3;
    if ((pDVar4 != (DelayAciton_o *)0x0) &&
       (pUVar1 = (pDVar4->fields).m_event, pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar1,0);
      pUVar1 = (pDVar4->fields).m_event;
      if (pUVar1 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar1,lVar5,0);
        (pDVar4->fields).time = 2.69;
        (pDVar4->fields).moveTime = 0.0;
        (pDVar4->fields).IsUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$OnEsc @ 1803c6d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnEsc(DartsGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).allDart;
  *piVar1 = *piVar1 + (__this->fields).dart;
  DartsGameManager__OrderOver(__this,(MethodInfo *)0x0);
  return;
}


// ==== DartsGameManager$$OrderOver @ 1803c6d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OrderOver(DartsGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  DartsGameUIPanel_o *pDVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *__this_00;
  EmotionSystem_o *pEVar5;
  int32_t iVar6;
  System_String_array *word;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  System_String_array *cnt;
  undefined8 uVar11;
  PlayerDeBuffInfo_o *pPVar12;
  int iVar13;
  int32_t local_res8 [2];
  
  if (DAT_1826c2f49 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15544 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f49 = '\x01';
  }
  pDVar2 = (__this->fields).UIPanel;
  if (pDVar2 == (DartsGameUIPanel_o *)0x0) goto LAB_1803c74a4;
  DartsGameUIPanel__SetTrans(pDVar2,true,(MethodInfo *)0x0);
  iVar13 = 0;
  word = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar8 == (System_Object_array *)0x0) goto LAB_1803c74a4;
  if ((STR_____26dbd58 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(STR_____26dbd58,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0))
  {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)pSVar8->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pSVar8->m_Items[0] = STR_____26dbd58;
  if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_1803c74a4;
  pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
  pSVar10 = (System_String_o *)System_String__Concat(pSVar10,STR____26f54a0);
  if (word == (System_String_array *)0x0) goto LAB_1803c74a4;
  if ((pSVar10 != (System_String_o *)0x0) &&
     (lVar9 = FUN_18011e180(pSVar10,(((word->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)word->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  word->m_Items[0] = pSVar10;
  iVar1 = (__this->fields).DartType;
  if (iVar1 == 0) {
    iVar1 = (__this->fields).count;
    if (iVar1 < 1) {
      iVar13 = 10;
    }
    else if (iVar1 < 0x33) {
      iVar13 = 5;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_1803c74a4;
    if ((STR_______26db648 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR_______26db648,(((pSVar8->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar8->m_Items[0] = STR_______26db648;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_1803c74a4;
    pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
    pSVar10 = (System_String_o *)System_String__Concat(pSVar10,STR____26f54a0,0);
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar10,(((word->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)word->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
LAB_1803c7112:
    word->m_Items[1] = pSVar10;
  }
  else if (iVar1 == 1) {
    iVar1 = (__this->fields).count;
    if (iVar1 < 0x21c) {
      if (iVar1 < 0x1c2) {
        if (299 < iVar1) {
          iVar13 = 5;
        }
      }
      else {
        iVar13 = 10;
      }
    }
    else {
      iVar13 = 0xf;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_1803c74a4;
    if ((STR______26dae78 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR______26dae78,(((pSVar8->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar8->m_Items[0] = STR______26dae78;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_1803c74a4;
    pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
    pSVar10 = (System_String_o *)System_String__Concat(pSVar10,STR____26f54a0,0);
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar10,(((word->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((uint)word->max_length < 2) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    goto LAB_1803c7112;
  }
  cnt = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
  iVar6 = (__this->fields).allDart;
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar10 = (System_String_o *)System_Number__FormatInt32(iVar6,0);
  if (cnt != (System_String_array *)0x0) {
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(pSVar10,(((cnt->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)cnt->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    cnt->m_Items[0] = pSVar10;
    local_res8[0] = (__this->fields).count;
    uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 != (System_Object_array *)0x0) {
      if ((STR___26dc8b0 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR___26dc8b0,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0
         )) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar8->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar8->m_Items[0] = STR___26dc8b0;
      if (pLVar7 != (LanguageTools_o *)0x0) {
        pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
        pSVar10 = (System_String_o *)System_String__Concat(uVar11,pSVar10);
        if ((pSVar10 != (System_String_o *)0x0) &&
           (lVar9 = FUN_18011e180(pSVar10,(((cnt->obj).klass)->_1).element_class), lVar9 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((uint)cnt->max_length < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        cnt->m_Items[1] = pSVar10;
        if (iVar13 != 0) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (__this_00 = (pFVar4->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0
                    )) goto LAB_1803c74a4;
          pPVar12 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
          if (pPVar12 != (PlayerDeBuffInfo_o *)0x0) {
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            iVar13 = iVar13 + (uint)OptionValue_TypeInfo->static_fields->AddEmotion;
          }
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pEVar5 = (pFVar4->fields).emotionSystem, pEVar5 != (EmotionSystem_o *)0x0)) {
          iVar6 = EmotionSystem__GetFunWorkEmotion(pEVar5,5,(float)iVar13,(MethodInfo *)0x0);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar8 != (System_Object_array *)0x0) {
            if ((STR____2705998 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(STR____2705998,(((pSVar8->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar8->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar8->m_Items[0] = STR____2705998;
            if (pLVar7 != (LanguageTools_o *)0x0) {
              pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
              local_res8[0] = iVar6;
              uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
              pSVar10 = (System_String_o *)System_String__Concat(pSVar10,STR___2710a28,uVar11,0);
              pDVar2 = (__this->fields).UIPanel;
              if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
                DartsGameUIPanel__ShowSettlementPanel(pDVar2,word,cnt,pSVar10,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar4 = (pFVar3->fields).m_PlayerManager,
                    pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pEVar5 = (pFVar4->fields).emotionSystem, pEVar5 != (EmotionSystem_o *)0x0)) {
                  EmotionSystem__ChangeEmotion(pEVar5,(float)iVar6,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1803c74a4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$Update @ 1803c75d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__Update(DartsGameManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).enable == false) {
    return;
  }
  DartsGameManager__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== DartsGameManager$$OnClickExitBtn @ 1803c75f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnClickExitBtn(DartsGameManager_o *__this,MethodInfo *method)

{
  DartsCircle_o *__this_00;
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar3;
  code *pcVar4;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  
  if (DAT_1826c2f11 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15508 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f11 = '\x01';
  }
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cde10 = pcVar4;
  }
  (*DAT_1826cde10)(1);
  (__this->fields).isShowMouse = true;
  (__this->fields).ESC = true;
  __this_00 = (__this->fields).circleCom;
  if (__this_00 != (DartsCircle_o *)0x0) {
    DartsCircle__SetMove(__this_00,false,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).BGMCtrl;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d42f8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d42f8 = pcVar4;
      }
      (*DAT_1826d42f8)(pUVar1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
             lVar5 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pars->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars->m_Items[0] = STR_________26dc600;
          if ((__this_02 != (LanguageTools_o *)0x0) &&
             (pSVar6 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar6 != (System_String_o *)0x0) &&
               (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0))
            {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)objs->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar6;
            pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_DartsGameManager_OnEsc__;
            pIVar7[1].klass = (Il2CppClass *)*Method_DartsGameManager_OnEsc__;
            pIVar7[2].monitor = puVar3;
            pIVar7[2].klass = (Il2CppClass *)__this;
            lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            objs->m_Items[1] = pIVar7;
            pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_DartsGameManager_<OnClickExitBtn>b__79_0__;
            pIVar7[1].klass = (Il2CppClass *)*Method_DartsGameManager_<OnClickExitBtn>b__79_0__;
            pIVar7[2].monitor = puVar3;
            pIVar7[2].klass = (Il2CppClass *)__this;
            lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((uint)objs->max_length < 3) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            objs->m_Items[2] = pIVar7;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0xc,false,objs,(MethodInfo *)0x0);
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


// ==== DartsGameManager$$Loading @ 1803c7970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__Loading(DartsGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  DartsGameUIPanel_o *pDVar2;
  char cVar3;
  UnityEngine_Camera_o *pUVar4;
  code *pcVar5;
  UnityEngine_Vector2_o UVar6;
  undefined8 uVar7;
  bool bVar8;
  float local_res18;
  float fStackX_1c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c2f68 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f68 = '\x01';
  }
  pUVar4 = DartsGameManager__get_UICamera(__this,(MethodInfo *)0x0);
  if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_1803c7d7d;
  local_28 = 0;
  uStack_20 = 0;
  if (DAT_1826cdc08 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Camera::get_rect_Injected(UnityEngine.Rect&)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Camera::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc08 = pcVar5;
  }
  (*DAT_1826cdc08)(pUVar4);
  UVar6 = DartsGameManager__get_mousePos(__this,(MethodInfo *)0x0);
  local_res18 = UVar6.fields.x;
  if ((local_res18 < (float)local_28) || ((float)uStack_20 + (float)local_28 <= local_res18)) {
LAB_1803c7a78:
    bVar8 = false;
  }
  else {
    fStackX_1c = UVar6.fields.y;
    if (fStackX_1c < local_28._4_4_) goto LAB_1803c7a78;
    bVar8 = fStackX_1c < uStack_20._4_4_ + local_28._4_4_;
  }
  if (DAT_1826c2f0c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f0c = '\x01';
  }
  bVar1 = (__this->fields).screen;
  if (((bVar1 != bVar8) && (bVar1 == false)) && ((__this->fields).ESC == false)) {
    pDVar2 = (__this->fields).UIPanel;
    UVar6 = DartsGameManager__ScreenPosToLocalPosRect(__this,(MethodInfo *)0x0);
    if (pDVar2 == (DartsGameUIPanel_o *)0x0) goto LAB_1803c7d7d;
    DartsGameUIPanel__SetAimPos(pDVar2,UVar6,(MethodInfo *)0x0);
    local_28 = 0;
    uStack_20 = uStack_20 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4ac8 = pcVar5;
    }
    (*DAT_1826d4ac8)(&local_28);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    (__this->fields).curMousePos.fields.x = (float)local_28;
    (__this->fields).curMousePos.fields.y = local_28._4_4_;
    UnityEngine_Cursor__set_visible(0);
  }
  (__this->fields).screen = bVar8;
  if ((bVar8 != false) && ((__this->fields).ESC == false)) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4a60 = pcVar5;
    }
    cVar3 = (*DAT_1826d4a60)(0x1b);
    if (cVar3 != '\0') {
      DartsGameManager__OnClickExitBtn(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).ESC == false) {
      if ((__this->fields).isClick != false) {
        if ((__this->fields).isShowMouse == false) {
          UnityEngine_Cursor__set_visible(1);
          (__this->fields).isShowMouse = true;
        }
        if ((__this->fields).isClick != false) {
          return;
        }
      }
      if ((__this->fields).isShowMouse != false) {
        UnityEngine_Cursor__set_visible(0);
        (__this->fields).isShowMouse = false;
        pDVar2 = (__this->fields).UIPanel;
        UVar6 = DartsGameManager__ScreenPosToLocalPosRect(__this,(MethodInfo *)0x0);
        if (pDVar2 == (DartsGameUIPanel_o *)0x0) {
LAB_1803c7d7d:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        DartsGameUIPanel__SetAimPos(pDVar2,UVar6,(MethodInfo *)0x0);
        local_28 = 0;
        uStack_20 = uStack_20 & 0xffffffff00000000;
        if (DAT_1826d4ac8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d4ac8 = pcVar5;
        }
        (*DAT_1826d4ac8)(&local_28);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        (__this->fields).curMousePos.fields.x = (float)local_28;
        (__this->fields).curMousePos.fields.y = local_28._4_4_;
      }
      if ((__this->fields).isClick == false) {
        if ((__this->fields).isCountdown != false) {
          DartsGameManager__OnCountdown(__this,(MethodInfo *)0x0);
        }
        if (((__this->fields).isRound != false) && ((__this->fields).isCtrl != false)) {
          if (DAT_1826d4a70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d4a70 = pcVar5;
          }
          cVar3 = (*DAT_1826d4a70)(0);
          if (cVar3 != '\0') {
            DartsGameManager__OnClick(__this,(MethodInfo *)0x0);
          }
        }
        if ((__this->fields).isMove != false) {
          DartsGameManager__OnMove(__this,(MethodInfo *)0x0);
        }
      }
    }
  }
  return;
}


// ==== DartsGameManager$$OnCountdown @ 1803c7de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnCountdown(DartsGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  DartsGameUIPanel_o *pDVar2;
  UnityEngine_UI_Image_o *pUVar3;
  DartsCircle_o *__this_00;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  
  fVar1 = (__this->fields).nowtime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb4a8 = pcVar5;
  }
  fVar8 = (float)(*DAT_1826cb4a8)();
  pDVar2 = (__this->fields).UIPanel;
  fVar8 = fVar8 + fVar1;
  (__this->fields).nowtime = fVar8;
  if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
    fVar1 = (__this->fields).maxtime;
    pUVar3 = (pDVar2->fields).countdownImg;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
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
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cc9b8 = pcVar5;
        }
        cVar4 = (*DAT_1826cc9b8)(lVar6);
        if (cVar4 == '\0') {
          pUVar3 = (pDVar2->fields).countdownImg;
          if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1803c7fbc;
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
          if (lVar6 == 0) goto LAB_1803c7fbc;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6);
        }
        pUVar3 = (pDVar2->fields).countdownImg;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount(pUVar3,(fVar1 - fVar8) / fVar1);
          if ((__this->fields).nowtime < (__this->fields).maxtime) {
            return;
          }
          __this_00 = (__this->fields).circleCom;
          (__this->fields).enable = false;
          if (__this_00 != (DartsCircle_o *)0x0) {
            DartsCircle__SetMove(__this_00,false,(MethodInfo *)0x0);
            pDVar2 = (__this->fields).UIPanel;
            if (pDVar2 != (DartsGameUIPanel_o *)0x0) {
              DartsGameUIPanel__SetTrans(pDVar2,false,(MethodInfo *)0x0);
              DartsGameManager__NextOrder(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1803c7fbc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$OnMove @ 1803c8040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnMove(DartsGameManager_o *__this,MethodInfo *method)

{
  DartsCircle_o *pDVar1;
  UnityEngine_Vector2_o v2;
  code *pcVar2;
  UnityEngine_RectTransform_o *pUVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_res18;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c2f4c == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15530 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f4c = '\x01';
  }
  local_58 = 0;
  local_50 = local_50 & 0xffffffff00000000;
  if (DAT_1826d4ac8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ac8 = pcVar2;
  }
  (*DAT_1826d4ac8)(&local_58);
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  (__this->fields).nowMousePos.fields.x = (float)local_58;
  (__this->fields).nowMousePos.fields.y = local_58._4_4_;
  fVar7 = (float)local_58 - (__this->fields).curMousePos.fields.x;
  fVar8 = local_58._4_4_ - (__this->fields).curMousePos.fields.y;
  local_res18 = CONCAT44(fVar8,fVar7);
  fVar5 = (float)FUN_1814ef560(&local_res18);
  if (fVar5 <= 0.0) {
LAB_1803c82bd:
    fVar5 = (__this->fields).nowMousePos.fields.y;
    (__this->fields).curMousePos.fields.x = (__this->fields).nowMousePos.fields.x;
    (__this->fields).curMousePos.fields.y = fVar5;
    return;
  }
  fVar6 = DAT_182366690;
  if (fVar5 <= DAT_182366690) {
    fVar6 = fVar5;
  }
  fVar5 = (DAT_182366690 - fVar6) * DAT_182365c88;
  pDVar1 = (__this->fields).circleCom;
  if (pDVar1 != (DartsCircle_o *)0x0) {
    if (DAT_1826c2f98 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15470 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c2f98 = '\x01';
    }
    (pDVar1->fields).factorV2.fields.x = fVar7;
    (pDVar1->fields).factorV2.fields.y = fVar8;
    pUVar3 = DartsCircle__get_posRect(pDVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      local_res18 = 0;
      if (DAT_1826cec70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cec70 = pcVar2;
      }
      (*DAT_1826cec70)(pUVar3,&local_res18);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      v2.fields.y = fVar8 + local_res18._4_4_;
      v2.fields.x = fVar7 + (float)local_res18;
      DartsCircle__SetPosTransPos(pDVar1,v2,(MethodInfo *)0x0);
      DartsCircle__RandomTarget(pDVar1,(MethodInfo *)0x0);
      (pDVar1->fields).randomTime = 0.0;
      pDVar1 = (__this->fields).circleCom;
      if (pDVar1 != (DartsCircle_o *)0x0) {
        (pDVar1->fields).factor = fVar5;
        goto LAB_1803c82bd;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$OnCtrl @ 1803c8340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnCtrl(DartsGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).isCtrl != false) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a70 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a70)(0);
    if (cVar1 != '\0') {
      DartsGameManager__OnClick(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== DartsGameManager$$OnClick @ 1803c83b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__OnClick(DartsGameManager_o *__this,MethodInfo *method)

{
  DartsCircle_o *pDVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float radius;
  
  if (DAT_1826c2f65 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15510 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f65 = '\x01';
  }
  DartsGameManager__Darken(__this,(MethodInfo *)0x0);
  (__this->fields).enable = false;
  pDVar1 = (__this->fields).circleCom;
  if (pDVar1 != (DartsCircle_o *)0x0) {
    DartsCircle__SetMove(pDVar1,false,(MethodInfo *)0x0);
    pDVar1 = (__this->fields).circleCom;
    if (pDVar1 != (DartsCircle_o *)0x0) {
      pUVar2 = DartsCircle__get_m_rect(pDVar1,(MethodInfo *)0x0);
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(pUVar2);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pDVar1 = (__this->fields).circleCom;
        if (pDVar1 != (DartsCircle_o *)0x0) {
          radius = DartsCircle__get_GetRadiu(pDVar1,(MethodInfo *)0x0);
          DartsGameManager__OnRandomCircle
                    (__this,(UnityEngine_Vector2_o)0x0,radius,(MethodInfo *)0x0);
          UnityEngine_MonoBehaviour__InvokeDelayed(__this,STR_NextDarts_26db790,DAT_1823661c8,0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$GameOver @ 1803c8550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__GameOver(DartsGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  code *pcVar4;
  System_Object_array *objs;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res8 [2];
  
  if (DAT_1826c2fad == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x154dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fad = '\x01';
  }
  pUVar1 = (__this->fields).BGMCtrl;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    if (DAT_1826cde10 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cde10 = pcVar4;
    }
    (*DAT_1826cde10)(1);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_UIManager;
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
        puVar3 = Method_DartsGameManager_<GameOver>b__90_0__;
        pIVar5[1].klass = (Il2CppClass *)*Method_DartsGameManager_<GameOver>b__90_0__;
        pIVar5[2].monitor = puVar3;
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
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$ReleaseSmallGame @ 1803c87a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__ReleaseSmallGame(DartsGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c2fa2 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15564 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa2 = '\x01';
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
                    FrameWork_UIManager__UnloadPanel(pFVar6,0x95,(MethodInfo *)0x0);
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


// ==== DartsGameManager$$SmallOverAction @ 1803c8ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__SmallOverAction(DartsGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c2f3d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1558c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f3d = '\x01';
  }
  DartsGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 10;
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


// ==== DartsGameManager$$.ctor @ 1803c8c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager___ctor(DartsGameManager_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f71 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f71 = '\x01';
  }
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
  if (pSVar1 != (System_String_array *)0x0) {
    if ((STR_301_____26dc978 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR_301_____26dc978,(((pSVar1->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((int)pSVar1->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[0] = STR_301_____26dc978;
    if ((STR_________26dc8a0 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR_________26dc8a0,(((pSVar1->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((uint)pSVar1->max_length < 2) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[1] = STR_________26dc8a0;
    (__this->fields).GuizeTitles = pSVar1;
    pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
    if (pSVar1 != (System_String_array *)0x0) {
      if ((STR____30____3________________301________26dafb0 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR____30____3________________301________26dafb0,
                                (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar1->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[0] = STR____30____3________________301________26dafb0;
      if ((STR____30____3_______3___________________26db918 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR____30____3_______3___________________26db918,
                                (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((uint)pSVar1->max_length < 2) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[1] = STR____30____3_______3___________________26db918;
      (__this->fields).GuizeWords = pSVar1;
      (__this->fields).orderDelay = 1.5;
      UnityEngine_Component___ctor(__this,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$<Start>b__42_0 @ 1803c8e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__<Start>b__42_0(DartsGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  TransitionPanel_o *__this_01;
  DartsGameUIPanel_o *pDVar5;
  undefined8 uVar6;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f36 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f36 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar3 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[0] = pIVar3;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
          __this_01 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar2,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__)
          ;
          if (__this_01 != (TransitionPanel_o *)0x0) {
            TransitionPanel__CloseTopUI(__this_01,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
              pDVar5 = (DartsGameUIPanel_o *)
                       FrameWork_UIManager__GetPanel<TransitionPanel>
                                 (pFVar2,0x95,
                                  Method_FrameWork_UIManager_GetPanel<DartsGameUIPanel>__);
              (__this->fields).UIPanel = pDVar5;
              DartsGameManager__OnInit(__this,(MethodInfo *)0x0);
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


// ==== DartsGameManager$$<OnClickExitBtn>b__79_0 @ 1803c9050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__<OnClickExitBtn>b__79_0(DartsGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  DartsGameUIPanel_o *__this_00;
  DartsCircle_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o v2;
  undefined8 uVar3;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f69 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x155a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f69 = '\x01';
  }
  pUVar1 = (__this->fields).BGMCtrl;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d3ff0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::UnPause()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.AudioSource::UnPause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d3ff0 = pcVar2;
    }
    (*DAT_1826d3ff0)(pUVar1);
    if (DAT_1826cde10 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cde10 = pcVar2;
    }
    (*DAT_1826cde10)(0);
    (__this->fields).isShowMouse = false;
    (__this->fields).ESC = false;
    __this_00 = (__this->fields).UIPanel;
    v2 = DartsGameManager__ScreenPosToLocalPosRect(__this,(MethodInfo *)0x0);
    if (__this_00 != (DartsGameUIPanel_o *)0x0) {
      DartsGameUIPanel__SetAimPos(__this_00,v2,(MethodInfo *)0x0);
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826d4ac8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240(
                               "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d4ac8 = pcVar2;
      }
      (*DAT_1826d4ac8)(&local_28);
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      (__this->fields).curMousePos.fields.x = (float)local_28;
      (__this->fields).curMousePos.fields.y = local_28._4_4_;
      __this_01 = (__this->fields).circleCom;
      if (__this_01 != (DartsCircle_o *)0x0) {
        DartsCircle__SetMove(__this_01,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager$$<GameOver>b__90_0 @ 1803c9230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager__<GameOver>b__90_0(DartsGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *__this_00;
  FrameWork_SceneManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  longlong lVar5;
  code *pcVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fa3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1559c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).Canvas, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
    lVar5 = UnityEngine_Transform__Find(pUVar3,STR_TopUI_26db798);
    if (lVar5 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar5,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
        {
          FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             ((pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
              && (__this_00 = (pFVar4->fields).PlayerMove,
                 __this_00 != (PlayerMoveController_o *)0x0)))) {
            PlayerMoveController__SetPlayState
                      (__this_00,(pFVar4->fields)._curState,(MethodInfo *)0x0);
            if (DAT_1826c2f3d == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15588 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1558c + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c2f3d = '\x01';
            }
            DartsGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (__this_01 = (pFVar1->fields).m_SceneManager,
               __this_01 != (FrameWork_SceneManager_o *)0x0)) {
              FrameWork_SceneManager__CheckTaskTrigger(__this_01,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_02 = (pFVar1->fields).m_MessageManager;
                pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res18[0] = 10;
                pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                if (pParam != (System_Object_array *)0x0) {
                  if (pIVar7 != (Il2CppObject *)0x0) {
                    lVar5 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class);
                    if (lVar5 == 0) {
                      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar8,0);
                    }
                  }
                  if ((int)pParam->max_length == 0) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  pParam->m_Items[0] = pIVar7;
                  if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_02,0xbbd,pParam,(MethodInfo *)0x0);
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


// ==== DartsGameManager.<>c__DisplayClass72_0$$<ShowBustUI>b__0 @ 1803c9550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager_<>c__DisplayClass72_0__<ShowBustUI>b__0
               (DartsGameManager___c__DisplayClass72_0_o *__this,MethodInfo *method)

{
  DartsGameManager_o *pDVar1;
  DartsGameUIPanel_o *__this_00;
  
  pDVar1 = (__this->fields).__4__this;
  if (pDVar1 != (DartsGameManager_o *)0x0) {
    __this_00 = (pDVar1->fields).UIPanel;
    if (__this_00 != (DartsGameUIPanel_o *)0x0) {
      DartsGameUIPanel__ShowBust
                (__this_00,(UnityEngine_Vector2_o)(__this->fields).pos.fields,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DartsGameManager.<>c__DisplayClass73_0$$<ShowEffUI>b__0 @ 1803c95a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DartsGameManager_<>c__DisplayClass73_0__<ShowEffUI>b__0
               (DartsGameManager___c__DisplayClass73_0_o *__this,MethodInfo *method)

{
  DartsGameManager_o *pDVar1;
  DartsGameUIPanel_o *__this_00;
  
  pDVar1 = (__this->fields).__4__this;
  if (pDVar1 != (DartsGameManager_o *)0x0) {
    __this_00 = (pDVar1->fields).UIPanel;
    if (__this_00 != (DartsGameUIPanel_o *)0x0) {
      DartsGameUIPanel__ShowCount
                (__this_00,(__this->fields).cnt,(__this->fields).num,
                 (UnityEngine_Vector2_o)(__this->fields).pos.fields,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



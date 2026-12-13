// ==== FerruleGameUI$$get_num @ 1808e03a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FerruleGameUI__get_num(FerruleGameUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._num;
}


// ==== FerruleGameUI$$set_num @ 1808e03b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__set_num(FerruleGameUI_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Image_array *pUVar1;
  undefined8 uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (__this->fields)._num = value;
  uVar4 = 0;
  pUVar1 = (__this->fields).quanquanimageArray;
  while (pUVar1 != (UnityEngine_UI_Image_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar4) {
      return;
    }
    if (pUVar1 == (UnityEngine_UI_Image_array *)0x0) break;
    if ((int)uVar4 < (__this->fields)._num) {
      if ((uint)pUVar1->max_length <= uVar4) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      if (pUVar1->m_Items[(int)uVar4] == (UnityEngine_UI_Image_o *)0x0) break;
      UnityEngine_UI_Image__set_sprite(pUVar1->m_Items[(int)uVar4],(__this->fields).huangsezero,0);
      pUVar1 = (__this->fields).quanquanimageArray;
      if (pUVar1 == (UnityEngine_UI_Image_array *)0x0) break;
      if ((uint)pUVar1->max_length <= uVar4) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      pUVar3 = pUVar1->m_Items[(int)uVar4];
      uVar5 = _DAT_182367630;
      uVar6 = _UNK_182367634;
      uVar7 = _UNK_182367638;
      uVar8 = _UNK_18236763c;
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) break;
    }
    else {
      if ((uint)pUVar1->max_length <= uVar4) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      if (pUVar1->m_Items[(int)uVar4] == (UnityEngine_UI_Image_o *)0x0) break;
      UnityEngine_UI_Image__set_sprite(pUVar1->m_Items[(int)uVar4],(__this->fields).heisezero,0);
      pUVar1 = (__this->fields).quanquanimageArray;
      if (pUVar1 == (UnityEngine_UI_Image_array *)0x0) break;
      if ((uint)pUVar1->max_length <= uVar4) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      pUVar3 = pUVar1->m_Items[(int)uVar4];
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) break;
      uVar5 = _DAT_182366e60;
      uVar6 = _UNK_182366e64;
      uVar7 = _UNK_182366e68;
      uVar8 = _UNK_182366e6c;
    }
    local_18 = uVar5;
    uStack_14 = uVar6;
    uStack_10 = uVar7;
    uStack_c = uVar8;
    (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3,&local_18);
    uVar4 = uVar4 + 1;
    pUVar1 = (__this->fields).quanquanimageArray;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGameUI$$OnWillShowPanel @ 1808e0520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__OnWillShowPanel(FerruleGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cf2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cf2 = '\x01';
  }
  (__this->fields).ferruleGame = FerruleGame_TypeInfo->static_fields->SP;
  (__this->fields).totalScore = 0;
  FerruleGameUI__set_num(__this,5,(MethodInfo *)0x0);
  (__this->fields).taozhongnum = 0;
  pUVar1 = (__this->fields).CurScoreTxt;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,STR_00_2700798,(pUVar1->klass->vtable)._75_set_text.method);
    (__this->fields).isCheckMouse = true;
    (__this->fields).impluseValue = 3.0;
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4ac8 = pcVar3;
    }
    (*DAT_1826d4ac8)(&local_28);
    (__this->fields).lastpos.fields.x = (float)(undefined4)local_28;
    (__this->fields).lastpos.fields.y = (float)local_28._4_4_;
    (__this->fields).lastpos.fields.z = (float)local_20;
    (__this->fields).isClick = true;
    pUVar2 = (__this->fields).slider;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGameUI$$HidePanel @ 1808e0680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__HidePanel(FerruleGameUI_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4d0c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23798 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d0c = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x6f,(MethodInfo *)0x0);
  return;
}


// ==== FerruleGameUI$$ShowPanel @ 1808e0730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__ShowPanel(FerruleGameUI_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *pEVar4;
  EveryFunWorkInfo_array *pEVar5;
  EveryFunWorkInfo_o *pEVar6;
  FrameWork_MessageManager_o *__this_00;
  System_ValueTuple_bool__bool__o SVar7;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined4 local_res10 [2];
  
  uVar11 = 0;
  if (DAT_1826c4d28 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d28 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 != (EmotionSystem_o *)0x0)) {
    SVar7 = EmotionSystem__JudgeIsDayFunWork(pEVar4,2,(MethodInfo *)0x0);
    if ((SVar7.fields.Item1 == false) || (SVar7.fields.Item2 != false)) {
      return;
    }
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 != (EmotionSystem_o *)0x0)) {
      do {
        pEVar5 = (pEVar4->fields).EveryFunWork;
        if (pEVar5 == (EveryFunWorkInfo_array *)0x0) goto LAB_1808e09a3;
        if ((uint)pEVar5->max_length <= uVar11) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pEVar6 = pEVar5->m_Items[(int)uVar11];
        if (pEVar6 == (EveryFunWorkInfo_o *)0x0) goto LAB_1808e09a3;
        if ((pEVar6->fields).workid == 2) {
          (pEVar6->fields).isfinish = true;
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < 2);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_MessageManager;
        pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res10[0] = 2;
        pIVar8 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
        if (pParam != (System_Object_array *)0x0) {
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pParam->m_Items[0] = pIVar8;
          uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar8 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar10);
          if ((pIVar8 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class), lVar9 == 0))
          {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pParam->m_Items[1] = pIVar8;
          if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0)
            ;
            return;
          }
        }
      }
    }
  }
LAB_1808e09a3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGameUI$$OnInit @ 1808e09f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__OnInit(FerruleGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c80 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c80 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).Coroutineid = 0;
  pUVar1 = (__this->fields).GameSettlement;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<Button>__);
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar3 + 0xf8),0);
      pUVar1 = (__this->fields).GameSettlement;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_GameObject_GetComponent<Button>__);
        if (lVar3 != 0) {
          lVar3 = *(longlong *)(lVar3 + 0xf8);
          lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_FerruleGameUI_<OnInit>b__26_0__;
          *(undefined8 *)(lVar4 + 0x10) = *Method_FerruleGameUI_<OnInit>b__26_0__;
          *(undefined8 **)(lVar4 + 0x28) = puVar2;
          *(FerruleGameUI_o **)(lVar4 + 0x20) = __this;
          if (lVar3 != 0) {
            UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGameUI$$ResetStart @ 1808e0b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__ResetStart(FerruleGameUI_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *pBVar5;
  EmotionSystem_o *pEVar6;
  FrameWork_MessageManager_o *__this_00;
  int32_t iVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  longlong lVar15;
  PlayerDeBuffInfo_o *pPVar16;
  undefined8 uVar17;
  System_String_o *pSVar18;
  Il2CppObject *pIVar19;
  float emotionValue;
  float fVar20;
  float local_res8 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c4d13 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d13 = '\x01';
  }
  if (0 < (__this->fields)._num) {
    (__this->fields).impluseValue = 3.0;
    (__this->fields).isClick = true;
    (__this->fields).isCheckMouse = true;
    return;
  }
  pUVar2 = (__this->fields).GameSettlement;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(pUVar2,1);
    pUVar2 = (__this->fields).GameSettlement;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar9 = (*DAT_1826cbf40)(pUVar2);
      if ((lVar9 != 0) &&
         (lVar9 = UnityEngine_Transform__Find(lVar9,STR_GunSettlement_PrefectScoreText_2701160),
         lVar9 != 0)) {
        plVar10 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res8[0] = (float)(__this->fields).taozhongnum;
        uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 != (System_Object_array *)0x0) {
          if ((STR___2721c90 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(STR___2721c90,(((pSVar13->obj).klass)->_1).element_class),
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
          pSVar13->m_Items[0] = STR___2721c90;
          if (pLVar12 != (LanguageTools_o *)0x0) {
            pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
            uVar11 = System_String__Concat(uVar11,pSVar14,0);
            if (plVar10 != (longlong *)0x0) {
              (**(code **)(*plVar10 + 0x5e0))(plVar10,uVar11);
              pUVar2 = (__this->fields).GameSettlement;
              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cbf40 = pcVar8;
                }
                lVar9 = (*DAT_1826cbf40)(pUVar2);
                if ((lVar9 != 0) &&
                   (lVar9 = UnityEngine_Transform__Find
                                      (lVar9,STR_GunSettlement_GreatScoreText_2700910), lVar9 != 0))
                {
                  plVar10 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                  local_res8[0] = (float)(5 - (__this->fields).taozhongnum);
                  uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
                  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar13 != (System_Object_array *)0x0) {
                    if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                       (lVar9 = FUN_18011e180(STR___2721c90,
                                              (((pSVar13->obj).klass)->_1).element_class),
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
                    pSVar13->m_Items[0] = STR___2721c90;
                    if (pLVar12 != (LanguageTools_o *)0x0) {
                      pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                      uVar11 = System_String__Concat(uVar11,pSVar14,0);
                      if (plVar10 != (longlong *)0x0) {
                        (**(code **)(*plVar10 + 0x5e0))(plVar10,uVar11);
                        pUVar2 = (__this->fields).GameSettlement;
                        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar8 == (code *)0x0) {
                              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cbf40 = pcVar8;
                          }
                          lVar9 = (*DAT_1826cbf40)(pUVar2);
                          if ((lVar9 != 0) &&
                             (lVar9 = UnityEngine_Transform__Find
                                                (lVar9,STR_GunSettlement_MissScoreText_27004f8),
                             lVar9 != 0)) {
                            plVar10 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar9,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            local_res8[0] = (float)(__this->fields).totalScore;
                            uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
                            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pSVar13 != (System_Object_array *)0x0) {
                              if ((STR___26dc8b0 != (Il2CppObject *)0x0) &&
                                 (lVar9 = FUN_18011e180(STR___26dc8b0,
                                                        (((pSVar13->obj).klass)->_1).element_class),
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
                              pSVar13->m_Items[0] = STR___26dc8b0;
                              if (pLVar12 != (LanguageTools_o *)0x0) {
                                pSVar14 = LanguageTools__GetLanguage
                                                    (pLVar12,pSVar13,(MethodInfo *)0x0);
                                uVar11 = System_String__Concat(uVar11,STR___2705e58,pSVar14,0);
                                if (plVar10 != (longlong *)0x0) {
                                  (**(code **)(*plVar10 + 0x5e0))(plVar10,uVar11);
                                  pUVar2 = (__this->fields).GameSettlement;
                                  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar8 == (code *)0x0) {
                                        uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar11,0);
                                      }
                                      DAT_1826cbf40 = pcVar8;
                                    }
                                    lVar9 = (*DAT_1826cbf40)(pUVar2);
                                    if ((lVar9 != 0) &&
                                       (lVar9 = UnityEngine_Transform__Find
                                                          (lVar9,
                                                  STR_GunSettlement_Content_Image_2700bd8),
                                       lVar9 != 0)) {
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar8 == (code *)0x0) {
                                          uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar11,0);
                                        }
                                        DAT_1826cda70 = pcVar8;
                                      }
                                      lVar9 = (*DAT_1826cda70)(lVar9);
                                      pUVar2 = (__this->fields).GameSettlement;
                                      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar8 == (code *)0x0) {
                                            uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar11,0);
                                          }
                                          DAT_1826cbf40 = pcVar8;
                                        }
                                        lVar15 = (*DAT_1826cbf40)(pUVar2);
                                        if ((lVar15 != 0) &&
                                           (lVar15 = UnityEngine_Transform__Find
                                                               (lVar15,
                                                  STR_GunSettlement_Content_Image__2__2700a28),
                                           lVar15 != 0)) {
                                          if (DAT_1826cda70 == (code *)0x0) {
                                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                            if (pcVar8 == (code *)0x0) {
                                              uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar11,0);
                                            }
                                            DAT_1826cda70 = pcVar8;
                                          }
                                          lVar15 = (*DAT_1826cda70)(lVar15);
                                          emotionValue = DAT_1823665e0;
                                          fVar20 = DAT_1823663b4;
                                          iVar1 = (__this->fields).totalScore;
                                          if (iVar1 < 5) {
                                            if (lVar9 == 0) goto LAB_1808e199c;
                                            if (DAT_1826cbf40 == (code *)0x0) {
                                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                              if (pcVar8 == (code *)0x0) {
                                                uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar11,0);
                                              }
                                              DAT_1826cbf40 = pcVar8;
                                            }
                                            lVar9 = (*DAT_1826cbf40)(lVar9);
                                            if ((lVar9 == 0) ||
                                               (lVar9 = UnityEngine_Transform__Find
                                                                  (lVar9,STR_stateText_2700d50),
                                               lVar9 == 0)) goto LAB_1808e199c;
                                            plVar10 = (longlong *)
                                                      UnityEngine_Component__GetComponent<Renderer>
                                                                (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                            ;
                                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0)
                                               && ((LanguageTools_TypeInfo->_2).cctor_finished == 0)
                                               ) {
                                              FUN_180125050();
                                            }
                                            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar13 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            if (pSVar13 == (System_Object_array *)0x0)
                                            goto LAB_1808e199c;
                                            if ((STR____2705998 != (Il2CppObject *)0x0) &&
                                               (lVar9 = FUN_18011e180(STR____2705998,
                                                                      (((pSVar13->obj).klass)->_1).
                                                                      element_class), lVar9 == 0)) {
                                              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar11,0);
                                            }
                                            if ((int)pSVar13->max_length == 0) {
                                              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar11,0);
                                            }
                                            pSVar13->m_Items[0] = STR____2705998;
                                            if (pLVar12 == (LanguageTools_o *)0x0)
                                            goto LAB_1808e199c;
                                            pSVar14 = LanguageTools__GetLanguage
                                                                (pLVar12,pSVar13,(MethodInfo *)0x0);
                                            uVar11 = System_String__Concat(pSVar14,STR__0_2700d78,0)
                                            ;
                                            if (plVar10 == (longlong *)0x0) goto LAB_1808e199c;
                                            (**(code **)(*plVar10 + 0x5e0))(plVar10,uVar11);
                                          }
                                          else {
                                            if (iVar1 < 0x15) {
                                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields
                                                       ->Instance;
                                              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                                 (pBVar5 = (pFVar4->fields).PlayerBuffSystem,
                                                 pBVar5 == (BuffSystem_o *)0x0)) goto LAB_1808e199c;
                                              pPVar16 = BuffSystem__isHoldDebuff
                                                                  (pBVar5,0x29,(MethodInfo *)0x0);
                                              if (pPVar16 != (PlayerDeBuffInfo_o *)0x0) {
                                                if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0
                                                    ) && ((OptionValue_TypeInfo->_2).cctor_finished
                                                          == 0)) {
                                                  FUN_180125050(OptionValue_TypeInfo);
                                                }
                                                fVar20 = (float)OptionValue_TypeInfo->static_fields
                                                                ->AddEmotion + fVar20;
                                              }
                                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields
                                                       ->Instance;
                                              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                                 (pEVar6 = (pFVar4->fields).emotionSystem,
                                                 pEVar6 == (EmotionSystem_o *)0x0))
                                              goto LAB_1808e199c;
                                              iVar7 = EmotionSystem__GetFunWorkEmotion
                                                                (pEVar6,2,fVar20,(MethodInfo *)0x0);
                                              fVar20 = (float)iVar7;
                                              if (((lVar9 == 0) ||
                                                  (lVar9 = UnityEngine_GameObject__get_transform
                                                                     (lVar9,0), lVar9 == 0)) ||
                                                 (lVar9 = UnityEngine_Transform__Find
                                                                    (lVar9,STR_stateText_2700d50),
                                                 lVar9 == 0)) goto LAB_1808e199c;
                                              plVar10 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar13 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar13 == (System_Object_array *)0x0)
                                              goto LAB_1808e199c;
                                              if ((STR____2705998 != (Il2CppObject *)0x0) &&
                                                 (lVar9 = FUN_18011e180(STR____2705998,
                                                                        (((pSVar13->obj).klass)->_1)
                                                                        .element_class), lVar9 == 0)
                                                 ) {
                                                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar11,0);
                                              }
                                              if ((int)pSVar13->max_length == 0) {
                                                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar11,0);
                                              }
                                              pSVar13->m_Items[0] = STR____2705998;
                                              if (pLVar12 == (LanguageTools_o *)0x0)
                                              goto LAB_1808e199c;
                                              pSVar14 = LanguageTools__GetLanguage
                                                                  (pLVar12,pSVar13,(MethodInfo *)0x0
                                                                  );
                                              local_res8[0] = fVar20;
                                              uVar11 = FUN_18011de60(float_TypeInfo,local_res8);
                                              uVar11 = System_String__Format
                                                                 (STR__0___1__2703e10,pSVar14,uVar11
                                                                  ,0);
                                              if (plVar10 == (longlong *)0x0) goto LAB_1808e199c;
                                              lVar9 = *plVar10;
                                            }
                                            else {
                                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields
                                                       ->Instance;
                                              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                                 (pBVar5 = (pFVar4->fields).PlayerBuffSystem,
                                                 pBVar5 == (BuffSystem_o *)0x0)) goto LAB_1808e199c;
                                              pPVar16 = BuffSystem__isHoldDebuff
                                                                  (pBVar5,0x29,(MethodInfo *)0x0);
                                              if (pPVar16 != (PlayerDeBuffInfo_o *)0x0) {
                                                if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0
                                                    ) && ((OptionValue_TypeInfo->_2).cctor_finished
                                                          == 0)) {
                                                  FUN_180125050(OptionValue_TypeInfo);
                                                }
                                                emotionValue = (float)OptionValue_TypeInfo->
                                                                      static_fields->AddEmotion +
                                                               emotionValue;
                                              }
                                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields
                                                       ->Instance;
                                              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                  pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                                 (pEVar6 = (pFVar4->fields).emotionSystem,
                                                 pEVar6 == (EmotionSystem_o *)0x0))
                                              goto LAB_1808e199c;
                                              iVar7 = EmotionSystem__GetFunWorkEmotion
                                                                (pEVar6,2,emotionValue,
                                                                 (MethodInfo *)0x0);
                                              fVar20 = (float)iVar7;
                                              if (((lVar9 == 0) ||
                                                  (lVar9 = UnityEngine_GameObject__get_transform
                                                                     (lVar9,0), lVar9 == 0)) ||
                                                 (lVar9 = UnityEngine_Transform__Find
                                                                    (lVar9,STR_stateText_2700d50),
                                                 lVar9 == 0)) goto LAB_1808e199c;
                                              plVar10 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar13 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar13 == (System_Object_array *)0x0)
                                              goto LAB_1808e199c;
                                              if ((STR____2705998 != (Il2CppObject *)0x0) &&
                                                 (lVar9 = FUN_18011e180(STR____2705998,
                                                                        (((pSVar13->obj).klass)->_1)
                                                                        .element_class), lVar9 == 0)
                                                 ) {
                                                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar11,0);
                                              }
                                              if ((int)pSVar13->max_length == 0) {
                                                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar11,0);
                                              }
                                              pSVar13->m_Items[0] = STR____2705998;
                                              if (pLVar12 == (LanguageTools_o *)0x0)
                                              goto LAB_1808e199c;
                                              pSVar14 = LanguageTools__GetLanguage
                                                                  (pLVar12,pSVar13,(MethodInfo *)0x0
                                                                  );
                                              local_res8[0] = fVar20;
                                              uVar17 = FUN_18011de60(float_TypeInfo,local_res8);
                                              uVar11 = STR__0___1__2703e10;
                                              local_78 = 0;
                                              uStack_70 = 0;
                                              local_68 = 0;
                                              uStack_60 = 0;
                                              FUN_181694f60(&local_78,pSVar14,uVar17);
                                              local_58 = local_78;
                                              uStack_50 = uStack_70;
                                              local_48 = (undefined4)local_68;
                                              uStack_44 = local_68._4_4_;
                                              uStack_40 = (undefined4)uStack_60;
                                              uStack_3c = uStack_60._4_4_;
                                              uVar11 = System_String__FormatHelper
                                                                 (0,uVar11,&local_58,0);
                                              if (plVar10 == (longlong *)0x0) goto LAB_1808e199c;
                                              lVar9 = *plVar10;
                                            }
                                            (**(code **)(lVar9 + 0x5e0))(plVar10,uVar11);
                                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                                                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                                               (pEVar6 = (pFVar4->fields).emotionSystem,
                                               pEVar6 == (EmotionSystem_o *)0x0))
                                            goto LAB_1808e199c;
                                            EmotionSystem__ChangeEmotion
                                                      (pEVar6,fVar20,(MethodInfo *)0x0);
                                          }
                                          if (lVar15 != 0) {
                                            if (DAT_1826cbf40 == (code *)0x0) {
                                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                              if (pcVar8 == (code *)0x0) {
                                                uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar11,0);
                                              }
                                              DAT_1826cbf40 = pcVar8;
                                            }
                                            lVar9 = (*DAT_1826cbf40)(lVar15);
                                            if ((lVar9 != 0) &&
                                               (lVar9 = UnityEngine_Transform__Find
                                                                  (lVar9,STR_Text_2712788),
                                               lVar9 != 0)) {
                                              plVar10 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar13 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar13 != (System_Object_array *)0x0) {
                                                if ((STR____26db100 != (Il2CppObject *)0x0) &&
                                                   (lVar9 = FUN_18011e180(STR____26db100,
                                                                          (((pSVar13->obj).klass)->
                                                                          _1).element_class),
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
                                                pSVar13->m_Items[0] = STR____26db100;
                                                if (pLVar12 != (LanguageTools_o *)0x0) {
                                                  pSVar14 = LanguageTools__GetLanguage
                                                                      (pLVar12,pSVar13,
                                                                       (MethodInfo *)0x0);
                                                  local_res8[0] = (float)(__this->fields).totalScore
                                                  ;
                                                  uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
                                                  pLVar12 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar13 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar13 != (System_Object_array *)0x0) {
                                                    if ((STR___27223b8 != (Il2CppObject *)0x0) &&
                                                       (lVar9 = FUN_18011e180(STR___27223b8,
                                                                              (((pSVar13->obj).klass
                                                                               )->_1).element_class)
                                                       , lVar9 == 0)) {
                                                      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar11,0);
                                                    }
                                                    if ((int)pSVar13->max_length == 0) {
                                                      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar11,0);
                                                    }
                                                    pSVar13->m_Items[0] = STR___27223b8;
                                                    if (pLVar12 != (LanguageTools_o *)0x0) {
                                                      pSVar18 = LanguageTools__GetLanguage
                                                                          (pLVar12,pSVar13,
                                                                           (MethodInfo *)0x0);
                                                      uVar17 = STR__0___1__2__27006e0;
                                                      local_78 = 0;
                                                      uStack_70 = 0;
                                                      local_68 = 0;
                                                      uStack_60 = 0;
                                                      FUN_181695030(&local_78,pSVar14,uVar11,pSVar18
                                                                   );
                                                      local_58 = local_78;
                                                      uStack_50 = uStack_70;
                                                      local_48 = (undefined4)local_68;
                                                      uStack_44 = local_68._4_4_;
                                                      uStack_40 = (undefined4)uStack_60;
                                                      uStack_3c = uStack_60._4_4_;
                                                      uVar11 = System_String__FormatHelper
                                                                         (0,uVar17,&local_58,0);
                                                      if (plVar10 != (longlong *)0x0) {
                                                        (**(code **)(*plVar10 + 0x5e0))
                                                                  (plVar10,uVar11,
                                                                   *(undefined8 *)(*plVar10 + 0x5e8)
                                                                  );
                                                        pFVar3 = FrameWork_GameManager_TypeInfo->
                                                                 static_fields->Instance;
                                                        if (pFVar3 != (FrameWork_GameManager_o *)0x0
                                                           ) {
                                                          __this_00 = (pFVar3->fields).
                                                                      m_MessageManager;
                                                          pSVar13 = (System_Object_array *)
                                                                    FUN_18010dcc0(object___TypeInfo,
                                                                                  2);
                                                          local_res8[0] = 0.0;
                                                          pIVar19 = (Il2CppObject *)
                                                                    FUN_18011de60(
                                                  PlayerAttribute_TypeInfo,local_res8);
                                                  if (pSVar13 != (System_Object_array *)0x0) {
                                                    if ((pIVar19 != (Il2CppObject *)0x0) &&
                                                       (lVar9 = FUN_18011e180(pIVar19,(((pSVar13->
                                                                                        obj).klass)
                                                                                      ->_1).
                                                  element_class), lVar9 == 0)) {
                                                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar11,0);
                                                  }
                                                  if ((int)pSVar13->max_length == 0) {
                                                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar11,0);
                                                  }
                                                  pSVar13->m_Items[0] = pIVar19;
                                                  iVar7 = (__this->fields).totalScore;
                                                  uVar11 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  pIVar19 = (Il2CppObject *)
                                                            System_Number__FormatInt32
                                                                      (iVar7,0,uVar11);
                                                  if ((pIVar19 != (Il2CppObject *)0x0) &&
                                                     (lVar9 = FUN_18011e180(pIVar19,(((pSVar13->obj)
                                                                                     .klass)->_1).
                                                                                    element_class),
                                                     lVar9 == 0)) {
                                                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar11,0);
                                                  }
                                                  if ((uint)pSVar13->max_length < 2) {
                                                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar11,0);
                                                  }
                                                  pSVar13->m_Items[1] = pIVar19;
                                                  if (__this_00 != (FrameWork_MessageManager_o *)0x0
                                                     ) {
                                                    FrameWork_MessageManager__DelayDispatchMessage
                                                              (__this_00,0xbb9,pSVar13,
                                                               (MethodInfo *)0x0);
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
LAB_1808e199c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGameUI$$NoticeTaoZhong @ 1808e1bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__NoticeTaoZhong(FerruleGameUI_o *__this,DollObject_o *db,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  FerruleGame_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_CameraManager_o *pFVar7;
  UnityEngine_Camera_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  code *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar17;
  longlong lVar18;
  longlong *plVar19;
  float fVar20;
  undefined8 local_res8;
  undefined4 local_res10;
  float fStackX_14;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  
  plVar19 = (longlong *)0x0;
  if (DAT_1826c4cce == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237a4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cce = '\x01';
  }
  if (db != (DollObject_o *)0x0) {
    piVar1 = &(__this->fields).totalScore;
    *piVar1 = *piVar1 + (db->fields).score;
    uVar13 = STR_D2_27207b0;
    iVar2 = (__this->fields).totalScore;
    pUVar3 = (__this->fields).CurScoreTxt;
    uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar13 = System_Number__FormatInt32(iVar2,uVar13,uVar12,0);
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,uVar13,(pUVar3->klass->vtable)._75_set_text.method);
      piVar1 = &(__this->fields).taozhongnum;
      *piVar1 = *piVar1 + 1;
      pFVar4 = (__this->fields).ferruleGame;
      if (pFVar4 != (FerruleGame_o *)0x0) {
        pUVar5 = (pFVar4->fields).gameCame;
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar7 = (pFVar6->fields).m_CameraManager, pFVar7 != (FrameWork_CameraManager_o *)0x0))
        {
          pUVar8 = (pFVar7->fields).UICamera;
          pUVar9 = (pFVar7->fields).Canvas;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar14 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdc30 = pcVar14;
          }
          lVar15 = (*DAT_1826cdc30)(db);
          if (lVar15 != 0) {
            local_88 = 0;
            local_80 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar14 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar14 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cade8 = pcVar14;
            }
            (*DAT_1826cade8)(lVar15,&local_88);
            fVar20 = local_88._4_4_ + DAT_182365db4;
            if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_78 = CONCAT44(fVar20,(int)local_88);
            local_70 = local_80;
            local_res8 = UnityEngine_RectTransformUtility__WorldToScreenPoint(pUVar5,&local_78,0);
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_88 = local_res8;
            local_80 = 0;
            if (pUVar8 != (UnityEngine_Camera_o *)0x0) {
              local_68 = local_res8;
              local_60 = local_60 & 0xffffffff00000000;
              local_88 = 0;
              local_80 = 0;
              if (DAT_1826ce1c0 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0(
                                               "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                               );
                if (pcVar14 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826ce1c0 = pcVar14;
              }
              (*DAT_1826ce1c0)(pUVar8,&local_68,2,&local_88);
              if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                local_68 = local_88;
                local_60 = local_60 & 0xffffffff00000000;
                local_78 = 0;
                local_70 = 0;
                if (DAT_1826ca928 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                 );
                  if (pcVar14 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ca928 = pcVar14;
                }
                (*DAT_1826ca928)(pUVar9,&local_68);
                local_res10 = (undefined4)local_78;
                fVar20 = local_78._4_4_;
                fStackX_14 = local_78._4_4_;
                pUVar10 = (__this->fields).scoreObj;
                if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar14 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826ccce0 = pcVar14;
                  }
                  (*DAT_1826ccce0)(pUVar10,1);
                  pUVar10 = (__this->fields).scoreObj;
                  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar14 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cbf40 = pcVar14;
                    }
                    lVar15 = (*DAT_1826cbf40)(pUVar10);
                    if ((lVar15 != 0) &&
                       (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788), lVar15 != 0))
                    {
                      plVar16 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar15,Method_UnityEngine_Component_GetComponent<Text>__)
                      ;
                      local_res8 = CONCAT44(local_res8._4_4_,(db->fields).score);
                      uVar13 = FUN_18011de60(int_TypeInfo,&local_res8);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pars != (System_Object_array *)0x0) {
                        if ((STR___26dc8b0 != (Il2CppObject *)0x0) &&
                           (lVar15 = FUN_18011e180(STR___26dc8b0,
                                                   (((pars->obj).klass)->_1).element_class),
                           lVar15 == 0)) {
                          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        if ((int)pars->max_length == 0) {
                          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        pars->m_Items[0] = STR___26dc8b0;
                        if (__this_00 != (LanguageTools_o *)0x0) {
                          pSVar17 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                          uVar13 = System_String__Concat(STR___2710a28,uVar13,pSVar17,0);
                          if (plVar16 != (longlong *)0x0) {
                            (**(code **)(*plVar16 + 0x5e0))
                                      (plVar16,uVar13,*(undefined8 *)(*plVar16 + 0x5e8));
                            pUVar10 = (__this->fields).scoreObj;
                            if ((pUVar10 != (UnityEngine_GameObject_o *)0x0) &&
                               (lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                                                   (pUVar10,
                                                  Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                                  ), lVar15 != 0)) {
                              local_res8 = CONCAT44(fStackX_14,local_res10);
                              if (DAT_1826ced28 == (code *)0x0) {
                                pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                if (pcVar14 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826ced28 = pcVar14;
                              }
                              (*DAT_1826ced28)(lVar15,&local_res8);
                              pUVar10 = (__this->fields).scoreObj;
                              if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar14 == (code *)0x0) {
                                    uVar13 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826cbf40 = pcVar14;
                                }
                                uVar13 = (*DAT_1826cbf40)(pUVar10);
                                lVar15 = DG_Tweening_ShortcutExtensions__DOLocalMoveY
                                                   (uVar13,fVar20 + DAT_1823665fc,DAT_182365f50,0,0)
                                ;
                                if ((lVar15 == 0) || (*(char *)(lVar15 + 0xe8) == '\0')) {
                                  if (lVar15 == 0) goto LAB_1808e21d6;
                                }
                                else {
                                  *(undefined4 *)(lVar15 + 0xb4) = 1;
                                  *(undefined8 *)(lVar15 + 0xb8) = 0;
                                }
                                if ((*(char *)(lVar15 + 0xe8) != '\0') &&
                                   (*(char *)(lVar15 + 0x100) == '\0')) {
                                  *(undefined1 *)(lVar15 + 0x9c) = 1;
                                }
                                uVar13 = *(undefined8 *)(lVar15 + 0x80);
                                lVar18 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                                puVar11 = Method_FerruleGameUI_<NoticeTaoZhong>b__28_0__;
                                *(undefined8 *)(lVar18 + 0x10) =
                                     *Method_FerruleGameUI_<NoticeTaoZhong>b__28_0__;
                                *(undefined8 **)(lVar18 + 0x28) = puVar11;
                                *(FerruleGameUI_o **)(lVar18 + 0x20) = __this;
                                plVar16 = (longlong *)System_Delegate__Combine(uVar13,lVar18,0);
                                if (plVar16 != (longlong *)0x0) {
                                  if ((DG_Tweening_TweenCallback_c *)*plVar16 ==
                                      DG_Tweening_TweenCallback_TypeInfo) {
                                    plVar19 = plVar16;
                                  }
                                  if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bf90(plVar16);
                                  }
                                }
                                *(longlong **)(lVar15 + 0x80) = plVar19;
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
LAB_1808e21d6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGameUI$$Update @ 1808e22c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__Update(FerruleGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FerruleGame_o *__this_01;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  
  if (DAT_1826c4d06 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d06 = '\x01';
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4a60 = pcVar5;
  }
  cVar4 = (*DAT_1826d4a60)(0x20);
  if ((cVar4 != '\0') && ((__this->fields).isClick != false)) {
    (__this->fields).isrecordtime = true;
    (__this->fields).isClick = false;
    pUVar1 = (__this->fields).xuliaudio;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1808e2555;
    if (DAT_1826d4260 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4260 = pcVar5;
    }
    (*DAT_1826d4260)(pUVar1,0);
  }
  if (DAT_1826d4ad0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4ad0 = pcVar5;
  }
  cVar4 = (*DAT_1826d4ad0)(0x20);
  if (cVar4 != '\0') {
    if ((__this->fields).isrecordtime == false) {
      return;
    }
    pUVar1 = (__this->fields).xuliaudio;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1808e2555;
    if (DAT_1826d4280 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4280 = pcVar5;
    }
    (*DAT_1826d4280)(pUVar1,1);
    (__this->fields).isCheckMouse = false;
    (__this->fields).isrecordtime = false;
    pUVar2 = (__this->fields).slider;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808e2555;
    UnityEngine_UI_Image__set_fillAmount(pUVar2,0);
    FerruleGameUI__set_num(__this,(__this->fields)._num + -1,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1808e2555;
    FrameWork_AudioManager__PlaySound(__this_00,STR_ferrulepao_2700f08,(MethodInfo *)0x0);
    __this_01 = (__this->fields).ferruleGame;
    if (__this_01 == (FerruleGame_o *)0x0) goto LAB_1808e2555;
    FerruleGame__ShotQuan(__this_01,(__this->fields).impluseValue,(MethodInfo *)0x0);
  }
  if ((__this->fields).isrecordtime != false) {
    fVar8 = (__this->fields).impluseValue;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb4a8 = pcVar5;
    }
    fVar7 = (float)(*DAT_1826cb4a8)();
    fVar8 = fVar7 * DAT_1823663b4 + fVar8;
    (__this->fields).impluseValue = fVar8;
    fVar7 = DAT_1823665e0;
    if (DAT_1823665e0 <= fVar8) {
      (__this->fields).impluseValue = 15.0;
      fVar8 = fVar7;
    }
    pUVar2 = (__this->fields).slider;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
LAB_1808e2555:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount(pUVar2,(fVar8 - DAT_182366168) / DAT_1823665bc,0);
  }
  return;
}


// ==== FerruleGameUI$$.ctor @ 1808e25c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI___ctor(FerruleGameUI_o *__this,MethodInfo *method)

{
  (__this->fields).impluseValue = 3.0;
  (__this->fields)._num = 5;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== FerruleGameUI$$<OnInit>b__26_0 @ 1808e25e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__<OnInit>b__26_0(FerruleGameUI_o *__this,MethodInfo *method)

{
  FerruleGame_o *__this_00;
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cb3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb3 = '\x01';
  }
  if ((__this->fields).GameSettlement != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = UnityEngine_GameObject__GetComponent<Renderer>();
    if (lVar1 != 0) {
      UnityEngine_UI_Selectable__set_interactable(lVar1,0,0);
      __this_00 = (__this->fields).ferruleGame;
      if (__this_00 != (FerruleGame_o *)0x0) {
        FerruleGame__GameOver(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGameUI$$<NoticeTaoZhong>b__28_0 @ 1808e2690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGameUI__<NoticeTaoZhong>b__28_0(FerruleGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).scoreObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808e26d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}



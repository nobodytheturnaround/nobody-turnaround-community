// ==== PhoneCommunicationPanel.<ProcessBiaoBai>d__36$$MoveNext @ 18000ad10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel_<ProcessBiaoBai>d__36__MoveNext
               (PhoneCommunicationPanel__ProcessBiaoBai_d__36_o *__this,MethodInfo *method)

{
  FUN_18035d080(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== PhoneCommunicationPanel.<>c__DisplayClass39_0$$<SetBtnFunction>b__0 @ 18035cf00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel_<>c__DisplayClass39_0__<SetBtnFunction>b__0
               (PhoneCommunicationPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  IPointerHandler_o *pIVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c2d55 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d55 = '\x01';
  }
  pIVar1 = (__this->fields)._btn;
  if (pIVar1 != (IPointerHandler_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pIVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel.<>c__DisplayClass39_0$$<SetBtnFunction>b__1 @ 18035cfb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel_<>c__DisplayClass39_0__<SetBtnFunction>b__1
               (PhoneCommunicationPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  IPointerHandler_o *pIVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c2df2 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5246c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df2 = '\x01';
  }
  pIVar1 = (__this->fields)._btn;
  if (pIVar1 != (IPointerHandler_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pIVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
      uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel.<>c__DisplayClass39_0$$<SetBtnFunction>b__2 @ 18035d060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel_<>c__DisplayClass39_0__<SetBtnFunction>b__2
               (PhoneCommunicationPanel___c__DisplayClass39_0_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).clickAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== PhoneCommunicationPanel$$get_CurChatEnum @ 18049dfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PhoneCommunicationPanel__get_CurChatEnum
                  (PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._curChatEnum;
}


// ==== PhoneCommunicationPanel$$get_CurConmmunication @ 1804dbd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PhoneCommunicationPanel__get_CurConmmunication
                  (PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._communicationEnum;
}


// ==== PhoneCommunicationPanel$$set_CurChatEnum @ 180647120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__set_CurChatEnum
               (PhoneCommunicationPanel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._curChatEnum = value;
  PhoneCommunicationPanel__set_CurConmmunication(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== PhoneCommunicationPanel$$set_CurConmmunication @ 180647130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__set_CurConmmunication
               (PhoneCommunicationPanel_o *__this,int32_t value,MethodInfo *method)

{
  float fVar1;
  uint8_t uVar2;
  uint uVar3;
  int iVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_DataManager_o *pFVar6;
  npcBriefConfig_o *pnVar7;
  System_Collections_Generic_List_WordsPoolCfg__o *pSVar8;
  IPointerHandler_o *pIVar9;
  PlayerConf_o *pPVar10;
  PhonePanel_o *pPVar11;
  UnityEngine_UI_Button_o *pUVar12;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar13;
  FrameWork_GameManager_o *pFVar14;
  FrameWork_PlayerManager_o *pFVar15;
  PlayerDataSystem_o *pPVar16;
  PlayerDataModel_o *pPVar17;
  System_Collections_Generic_List_int__o *pSVar18;
  RandomPhoneFriend_o *pRVar19;
  BuffSystem_o *__this_00;
  char cVar20;
  int iVar21;
  int32_t iVar22;
  NPCFriendShip_o *pNVar23;
  UnityEngine_Transform_o *pUVar24;
  UnityEngine_UI_Text_o *pUVar25;
  undefined8 *puVar26;
  System_Object_array *pSVar27;
  TransitionPanel_o *pTVar28;
  longlong *plVar29;
  LanguageTools_o *pLVar30;
  System_String_o *pSVar31;
  longlong lVar32;
  Il2CppObject *pIVar33;
  System_Object_array *pSVar34;
  longlong lVar35;
  undefined8 uVar36;
  uint uVar37;
  FrameWork_UIManager_o *pFVar38;
  bool isTip;
  float fVar39;
  undefined4 uVar40;
  int32_t local_res10 [2];
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 local_84;
  longlong *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  PhoneCommunicationPanel_o *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c3e83 == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3894c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e83 = '\x01';
  }
  (__this->fields)._communicationEnum = value;
  switch(value) {
  case 0:
    pUVar5 = (__this->fields).chooseOne;
    if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_180648e75;
    UnityEngine_GameObject__SetActive(pUVar5,0x180000001);
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar14 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar15 = (pFVar14->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180648e75;
    pPVar16 = (pFVar15->fields).GetPlayerDataSystem;
    pnVar7 = (__this->fields).npcConfig;
    if ((pnVar7 == (npcBriefConfig_o *)0x0) ||
       ((pPVar16 == (PlayerDataSystem_o *)0x0 ||
        (pNVar23 = PlayerDataSystem__GetNPCShipInfo
                             (pPVar16,(pnVar7->fields).npcid,(MethodInfo *)0x0),
        pNVar23 == (NPCFriendShip_o *)0x0)))) goto LAB_180648e75;
    pIVar9 = (__this->fields).appointmentBtn;
    if ((pNVar23->fields).progress < 5) {
      if (((pIVar9 != (IPointerHandler_o *)0x0) &&
          (UnityEngine_Behaviour__set_enabled(pIVar9,0,0),
          (__this->fields).appointmentBtn != (IPointerHandler_o *)0x0)) &&
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(), lVar35 != 0)
         ) {
        pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(lVar35,0,0);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        if (pUVar25 != (UnityEngine_UI_Text_o *)0x0) {
          local_a8 = _DAT_182366e10;
          uStack_a0 = _UNK_182366e18;
          goto LAB_1806482a9;
        }
      }
      goto LAB_180648e75;
    }
    if (((pIVar9 == (IPointerHandler_o *)0x0) ||
        (UnityEngine_Behaviour__set_enabled(pIVar9,1,0),
        (__this->fields).appointmentBtn == (IPointerHandler_o *)0x0)) ||
       (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(), lVar35 == 0))
    goto LAB_180648e75;
    pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__GetChild(lVar35,0,0);
    pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
    if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
    local_a8 = _DAT_182367240;
    uStack_a0 = _UNK_182367248;
    goto LAB_1806482a9;
  case 1:
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar14 == (FrameWork_GameManager_o *)0x0) goto LAB_180648e75;
    pFVar6 = (pFVar14->fields).m_DataManager;
    pnVar7 = (__this->fields).npcConfig;
    if ((pnVar7 == (npcBriefConfig_o *)0x0) ||
       (iVar4 = (pnVar7->fields).npcid, pFVar6 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180648e75;
    if (DAT_1826c0882 == '\0') {
      local_a8 = (longlong *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15c2c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0882 = '\x01';
    }
    uVar37 = 0;
    pSVar8 = (pFVar6->fields).wordsPoolCfgs;
    if (pSVar8 == (System_Collections_Generic_List_WordsPoolCfg__o *)0x0) goto LAB_180648e75;
    uVar3 = (pSVar8->fields)._size;
    lVar35 = 0x20;
    for (; (int)uVar37 < (int)uVar3; uVar37 = uVar37 + 1) {
      if (uVar3 <= uVar37) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar32 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar35 + -0x20);
      if (lVar32 == 0) goto LAB_180648e75;
      if (*(int *)(lVar32 + 0x2c) == iVar4) {
        pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar14 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar15 = (pFVar14->fields).m_PlayerManager,
             pFVar15 == (FrameWork_PlayerManager_o *)0x0)) ||
            (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0))
           || (pPVar17 = (pPVar16->fields).model, pPVar17 == (PlayerDataModel_o *)0x0))
        goto LAB_180648e75;
        pSVar18 = (pPVar17->fields).allreadyChatNpcList;
        pnVar7 = (__this->fields).npcConfig;
        if ((pnVar7 == (npcBriefConfig_o *)0x0) ||
           (pSVar18 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180648e75;
        cVar20 = FUN_180002540(pSVar18,(pnVar7->fields).npcid);
        pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (cVar20 == '\0') {
          if (pFVar14 == (FrameWork_GameManager_o *)0x0) goto LAB_180648e75;
          pFVar38 = (pFVar14->fields).m_UIManager;
          pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pnVar7 = (__this->fields).npcConfig;
          if (pnVar7 == (npcBriefConfig_o *)0x0) goto LAB_180648e75;
          iVar22 = (pnVar7->fields).npcid;
          uVar36 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar33 = (Il2CppObject *)System_Number__FormatInt32(iVar22,0,uVar36,0);
          if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
          if ((pIVar33 != (Il2CppObject *)0x0) &&
             (lVar35 = FUN_18011e180(pIVar33,(((pSVar34->obj).klass)->_1).element_class),
             lVar35 == 0)) {
            uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar36,0);
          }
          if ((int)pSVar34->max_length == 0) {
            uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar36,0);
          }
          pSVar34->m_Items[0] = pIVar33;
          if (pFVar38 == (FrameWork_UIManager_o *)0x0) goto LAB_180648e75;
          isTip = false;
          iVar22 = 0xb2;
          goto LAB_18064750b;
        }
        if (pFVar14 == (FrameWork_GameManager_o *)0x0) goto LAB_180648e75;
        pFVar38 = (pFVar14->fields).m_UIManager;
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar27 == (System_Object_array *)0x0) goto LAB_180648e75;
        if ((STR_________________26f0f10 != (Il2CppObject *)0x0) &&
           (lVar35 = FUN_18011e180(STR_________________26f0f10,
                                   (((pSVar27->obj).klass)->_1).element_class), lVar35 == 0)) {
          uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar36,0);
        }
        if ((int)pSVar27->max_length == 0) {
          uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar36,0);
        }
        pSVar27->m_Items[0] = STR_________________26f0f10;
        if ((pLVar30 == (LanguageTools_o *)0x0) ||
           (pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar27,(MethodInfo *)0x0),
           pSVar34 == (System_Object_array *)0x0)) goto LAB_180648e75;
        if ((pSVar31 != (System_String_o *)0x0) &&
           (lVar35 = FUN_18011e180(pSVar31,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0)
           ) {
          uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar36,0);
        }
        if ((int)pSVar34->max_length == 0) {
          uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar36,0);
        }
        goto LAB_180647931;
      }
      lVar35 = lVar35 + 8;
    }
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar14 == (FrameWork_GameManager_o *)0x0) goto LAB_180648e75;
    pFVar38 = (pFVar14->fields).m_UIManager;
    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar27 == (System_Object_array *)0x0) goto LAB_180648e75;
    if ((STR_____________TA_____26f4db0 != (Il2CppObject *)0x0) &&
       (lVar35 = FUN_18011e180(STR_____________TA_____26f4db0,
                               (((pSVar27->obj).klass)->_1).element_class), lVar35 == 0)) {
      uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    if ((int)pSVar27->max_length == 0) {
      uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    pSVar27->m_Items[0] = STR_____________TA_____26f4db0;
    if ((pLVar30 == (LanguageTools_o *)0x0) ||
       (pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar27,(MethodInfo *)0x0),
       pSVar34 == (System_Object_array *)0x0)) goto LAB_180648e75;
    if ((pSVar31 != (System_String_o *)0x0) &&
       (lVar35 = FUN_18011e180(pSVar31,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0)) {
      uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    if ((int)pSVar34->max_length == 0) {
      uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    goto LAB_180647931;
  default:
    goto switchD_1806471c6_caseD_2;
  case 4:
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar14 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar15 = (pFVar14->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
        || (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0))
       || (pPVar17 = (pPVar16->fields).model, pPVar17 == (PlayerDataModel_o *)0x0))
    goto LAB_180648e75;
    if ((pPVar17->fields).curFriend == (FriendInfo_o *)0x0) {
      if (DAT_1826c3e3f == '\0') {
        local_a8 = (longlong *)0x0;
        uStack_a0 = 0;
        local_98 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388f8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388fc + DAT_1826bf490),
                      &local_a8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3e3f = '\x01';
      }
      local_84 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      local_60 = __this;
      lVar35 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar35 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((*(longlong *)(lVar35 + 0x40) != 0) &&
          (local_80 = *(longlong **)(*(longlong *)(lVar35 + 0x40) + 0x18),
          local_80 != (longlong *)0x0)) ||
         (local_80 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
         local_80 != (longlong *)0x0)) {
        (**(code **)(*local_80 + 400))(local_80,*(undefined8 *)(*local_80 + 0x198));
      }
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_88 = 0xffffffff;
      local_a8 = local_80;
      FUN_181c9cd90(&local_a8,&local_88,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneCommunicationPanel_<ProcessBiaoBai>d__36>__
                   );
      return;
    }
    pFVar38 = (pFVar14->fields).m_UIManager;
    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar27 == (System_Object_array *)0x0) goto LAB_180648e75;
    if ((STR___________26ee938 != (Il2CppObject *)0x0) &&
       (lVar35 = FUN_18011e180(STR___________26ee938,(((pSVar27->obj).klass)->_1).element_class),
       lVar35 == 0)) {
      uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    if ((int)pSVar27->max_length == 0) {
      uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    pSVar27->m_Items[0] = STR___________26ee938;
    if ((pLVar30 == (LanguageTools_o *)0x0) ||
       (pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar27,(MethodInfo *)0x0),
       pSVar34 == (System_Object_array *)0x0)) goto LAB_180648e75;
    if ((pSVar31 != (System_String_o *)0x0) &&
       (lVar35 = FUN_18011e180(pSVar31,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0)) {
      uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    if ((int)pSVar34->max_length == 0) {
      uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
LAB_180647931:
    pSVar34->m_Items[0] = (Il2CppObject *)pSVar31;
    if (pFVar38 == (FrameWork_UIManager_o *)0x0) {
LAB_180648e75:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    isTip = true;
    iVar22 = 0xe0;
    break;
  case 6:
    Extension__SetVisable((__this->fields).chooseThree,true,(MethodInfo *)0x0);
    pRVar19 = (__this->fields).rpf;
    if (pRVar19 == (RandomPhoneFriend_o *)0x0) goto LAB_180648e75;
    uVar2 = (pRVar19->fields).state;
    if (uVar2 == 1) {
      pIVar9 = (__this->fields).JieQianBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
         lVar35 == 0)) goto LAB_180648e75;
      pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35);
      pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((STR__TA___26ef628 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(STR__TA___26ef628,(((pSVar34->obj).klass)->_1).element_class),
         lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      pSVar34->m_Items[0] = STR__TA___26ef628;
      if (pLVar30 == (LanguageTools_o *)0x0) goto LAB_180648e75;
      pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0);
      uVar36 = System_String__Concat(STR___270aa70,pSVar31,STR___270a6b0,0);
      if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
      (*(pUVar25->klass->vtable)._75_set_text.methodPtr)(pUVar25,uVar36);
      pIVar9 = (__this->fields).friendappointmentBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
         lVar35 == 0)) goto LAB_180648e75;
      pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35);
      pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((STR____26ef348 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(STR____26ef348,(((pSVar34->obj).klass)->_1).element_class),
         lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
LAB_180648135:
      pSVar34->m_Items[0] = STR____26ef348;
      if (pLVar30 == (LanguageTools_o *)0x0) goto LAB_180648e75;
      pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0);
      uVar36 = System_String__Concat(STR___270aa70,pSVar31,STR___270a6b0,0);
      if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
      (*(pUVar25->klass->vtable)._75_set_text.methodPtr)
                (pUVar25,uVar36,(pUVar25->klass->vtable)._75_set_text.method);
      pIVar9 = (__this->fields).friendappointmentBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (plVar29 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (pIVar9,Method_UnityEngine_Component_GetComponent<Image>__),
         plVar29 == (longlong *)0x0)) goto LAB_180648e75;
      (**(code **)(*plVar29 + 0x2c0))(plVar29,1,*(undefined8 *)(*plVar29 + 0x2c8));
      pIVar9 = (__this->fields).friendappointmentBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
         lVar35 == 0)) goto LAB_180648e75;
      pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35,STR_Text_2712788,0);
      pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
      if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
      puVar26 = (undefined8 *)
                (*(pUVar25->klass->vtable)._22_get_color.methodPtr)
                          (&local_a8,pUVar25,(pUVar25->klass->vtable)._22_get_color.method);
      local_a8 = (longlong *)*puVar26;
      uStack_a0 = puVar26[1];
      pIVar9 = (__this->fields).friendappointmentBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
         lVar35 == 0)) goto LAB_180648e75;
      pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35,STR_Text_2712788,0);
      pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
      if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
      uVar40 = DAT_182365f50;
    }
    else {
      if (uVar2 != 2) {
        pIVar9 = (__this->fields).JieQianBtn;
        if ((pIVar9 == (IPointerHandler_o *)0x0) ||
           (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
           lVar35 == 0)) goto LAB_180648e75;
        pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
        if ((STR____26ef860 != (Il2CppObject *)0x0) &&
           (lVar35 = FUN_18011e180(STR____26ef860,(((pSVar34->obj).klass)->_1).element_class),
           lVar35 == 0)) {
          uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar36,0);
        }
        if ((int)pSVar34->max_length == 0) {
          uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar36,0);
        }
        pSVar34->m_Items[0] = STR____26ef860;
        if (pLVar30 == (LanguageTools_o *)0x0) goto LAB_180648e75;
        pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0);
        uVar36 = System_String__Concat(STR___270aa70,pSVar31,STR___270a6b0,0);
        if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
        (*(pUVar25->klass->vtable)._75_set_text.methodPtr)(pUVar25,uVar36);
        pIVar9 = (__this->fields).friendappointmentBtn;
        if ((pIVar9 == (IPointerHandler_o *)0x0) ||
           (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
           lVar35 == 0)) goto LAB_180648e75;
        pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
        if ((STR____26ef348 != (Il2CppObject *)0x0) &&
           (lVar35 = FUN_18011e180(STR____26ef348,(((pSVar34->obj).klass)->_1).element_class),
           lVar35 == 0)) {
          uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar36,0);
        }
        if ((int)pSVar34->max_length == 0) {
          uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar36,0);
        }
        goto LAB_180648135;
      }
      pIVar9 = (__this->fields).friendappointmentBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
         lVar35 == 0)) goto LAB_180648e75;
      pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35);
      pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
      plVar29 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
      if (plVar29 == (longlong *)0x0) goto LAB_180648e75;
      if ((STR___270aa70 != 0) &&
         (lVar35 = FUN_18011e180(STR___270aa70,*(undefined8 *)(*plVar29 + 0x40)), lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)plVar29[3] == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      plVar29[4] = STR___270aa70;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((STR____26ef348 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(STR____26ef348,(((pSVar34->obj).klass)->_1).element_class),
         lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      pSVar34->m_Items[0] = STR____26ef348;
      if (pLVar30 == (LanguageTools_o *)0x0) goto LAB_180648e75;
      pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0);
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar35 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar29 + 0x40)), lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if (*(uint *)(plVar29 + 3) < 2) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      plVar29[5] = (longlong)pSVar31;
      if ((STR____26dc058 != 0) &&
         (lVar35 = FUN_18011e180(STR____26dc058,*(undefined8 *)(*plVar29 + 0x40)), lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if (*(uint *)(plVar29 + 3) < 3) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      plVar29[6] = STR____26dc058;
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((STR______26ee910 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(STR______26ee910,(((pSVar34->obj).klass)->_1).element_class),
         lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      pSVar34->m_Items[0] = STR______26ee910;
      if (pLVar30 == (LanguageTools_o *)0x0) goto LAB_180648e75;
      pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0);
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar35 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar29 + 0x40)), lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if (*(uint *)(plVar29 + 3) < 4) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      plVar29[7] = (longlong)pSVar31;
      if ((STR___27058c8 != 0) &&
         (lVar35 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar29 + 0x40)), lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if (*(uint *)(plVar29 + 3) < 5) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      plVar29[8] = STR___27058c8;
      uVar36 = System_String__Concat(plVar29,0);
      if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
      (*(pUVar25->klass->vtable)._75_set_text.methodPtr)(pUVar25,uVar36);
      pIVar9 = (__this->fields).JieQianBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
         lVar35 == 0)) goto LAB_180648e75;
      pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35);
      pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((STR____26ee790 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(STR____26ee790,(((pSVar34->obj).klass)->_1).element_class),
         lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      pSVar34->m_Items[0] = STR____26ee790;
      if (pLVar30 == (LanguageTools_o *)0x0) goto LAB_180648e75;
      pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0);
      uVar36 = System_String__Concat(STR___270aa70,pSVar31,STR___270a6b0,0);
      if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
      (*(pUVar25->klass->vtable)._75_set_text.methodPtr)
                (pUVar25,uVar36,(pUVar25->klass->vtable)._75_set_text.method);
      pIVar9 = (__this->fields).friendappointmentBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (plVar29 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (pIVar9,Method_UnityEngine_Component_GetComponent<Image>__),
         plVar29 == (longlong *)0x0)) goto LAB_180648e75;
      (**(code **)(*plVar29 + 0x2c0))(plVar29,0,*(undefined8 *)(*plVar29 + 0x2c8));
      pIVar9 = (__this->fields).friendappointmentBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
         lVar35 == 0)) goto LAB_180648e75;
      pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35,STR_Text_2712788,0);
      pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
      if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
      puVar26 = (undefined8 *)
                (*(pUVar25->klass->vtable)._22_get_color.methodPtr)
                          (&local_a8,pUVar25,(pUVar25->klass->vtable)._22_get_color.method);
      local_a8 = (longlong *)*puVar26;
      uStack_a0 = puVar26[1];
      pIVar9 = (__this->fields).friendappointmentBtn;
      if ((pIVar9 == (IPointerHandler_o *)0x0) ||
         (lVar35 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar9,0),
         lVar35 == 0)) goto LAB_180648e75;
      pUVar24 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar35,STR_Text_2712788,0);
      pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
      if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180648e75;
      uVar40 = DAT_182365eb0;
    }
    uStack_a0 = CONCAT44(uVar40,(int)uStack_a0);
LAB_1806482a9:
    (*(pUVar25->klass->vtable)._23_set_color.methodPtr)
              (pUVar25,&local_a8,(pUVar25->klass->vtable)._23_set_color.method);
    return;
  case 7:
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar14 == (FrameWork_GameManager_o *)0x0) goto LAB_180648e75;
    pFVar38 = (pFVar14->fields).m_UIManager;
    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar27 == (System_Object_array *)0x0) goto LAB_180648e75;
    if ((STR________26ee488 != (Il2CppObject *)0x0) &&
       (lVar35 = FUN_18011e180(STR________26ee488,(((pSVar27->obj).klass)->_1).element_class),
       lVar35 == 0)) {
      uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    if ((int)pSVar27->max_length == 0) {
      uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    pSVar27->m_Items[0] = STR________26ee488;
    if ((pLVar30 == (LanguageTools_o *)0x0) ||
       (pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar27,(MethodInfo *)0x0),
       pSVar34 == (System_Object_array *)0x0)) goto LAB_180648e75;
    if ((pSVar31 != (System_String_o *)0x0) &&
       (lVar35 = FUN_18011e180(pSVar31,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0)) {
      uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    if ((int)pSVar34->max_length == 0) {
      uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    pSVar34->m_Items[0] = (Il2CppObject *)pSVar31;
    pIVar33 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar26 = Method_PhoneCommunicationPanel_<set_CurConmmunication>b__35_0__;
    pIVar33[1].klass =
         (Il2CppClass *)*Method_PhoneCommunicationPanel_<set_CurConmmunication>b__35_0__;
    pIVar33[2].monitor = puVar26;
    pIVar33[2].klass = (Il2CppClass *)__this;
    lVar35 = FUN_18011e180(pIVar33,(((pSVar34->obj).klass)->_1).element_class);
    if (lVar35 == 0) {
      uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    if ((uint)pSVar34->max_length < 2) {
      uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    pSVar34->m_Items[1] = pIVar33;
    if (pFVar38 == (FrameWork_UIManager_o *)0x0) goto LAB_180648e75;
    isTip = true;
    iVar22 = 0xe0;
    break;
  case 8:
    pRVar19 = (__this->fields).rpf;
    if (pRVar19 == (RandomPhoneFriend_o *)0x0) goto LAB_180648e75;
    uVar2 = (pRVar19->fields).state;
    if (uVar2 != 1) {
      if (uVar2 == 0) {
        Extension__SetVisable((__this->fields).chooseThree,false,(MethodInfo *)0x0);
        Extension__SetVisable((__this->fields).chooseJieQian,true,(MethodInfo *)0x0);
        return;
      }
      if (uVar2 != 2) {
        return;
      }
      pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar14 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar15 = (pFVar14->fields).m_PlayerManager, pFVar15 != (FrameWork_PlayerManager_o *)0x0)
          ) && (pPVar10 = (pFVar15->fields).PlayerConf, pPVar10 != (PlayerConf_o *)0x0)) {
        fVar39 = (float)(pRVar19->fields).returnMoney;
        fVar1 = (pPVar10->fields)._money;
        if (fVar39 <= fVar1) {
          PlayerConf__set_money(pPVar10,fVar1 - fVar39,(MethodInfo *)0x0);
          pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar14 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar38 = (pFVar14->fields).m_UIManager, pFVar38 != (FrameWork_UIManager_o *)0x0)) {
            pTVar28 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar38,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar29 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar34 != (System_Object_array *)0x0) {
              if ((STR_______0___26ee438 != (Il2CppObject *)0x0) &&
                 (lVar35 = FUN_18011e180(STR_______0___26ee438,
                                         (((pSVar34->obj).klass)->_1).element_class), lVar35 == 0))
              {
                uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar36,0);
              }
              if ((int)pSVar34->max_length == 0) {
                uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar36,0);
              }
              pSVar34->m_Items[0] = STR_______0___26ee438;
              pRVar19 = (__this->fields).rpf;
              if (pRVar19 != (RandomPhoneFriend_o *)0x0) {
                local_res10[0] = (pRVar19->fields).returnMoney;
                pIVar33 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
                if ((pIVar33 != (Il2CppObject *)0x0) &&
                   (lVar35 = FUN_18011e180(pIVar33,(((pSVar34->obj).klass)->_1).element_class),
                   lVar35 == 0)) {
                  uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar36,0);
                }
                if ((uint)pSVar34->max_length < 2) {
                  uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar36,0);
                }
                pSVar34->m_Items[1] = pIVar33;
                if ((pLVar30 != (LanguageTools_o *)0x0) &&
                   (pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0),
                   plVar29 != (longlong *)0x0)) {
                  if ((pSVar31 != (System_String_o *)0x0) &&
                     (lVar35 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar29 + 0x40)), lVar35 == 0)
                     ) {
                    uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar36,0);
                  }
                  if ((int)plVar29[3] == 0) {
                    uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar36,0);
                  }
                  plVar29[4] = (longlong)pSVar31;
                  local_res10[0] = 1;
                  lVar35 = FUN_18011de60(int_TypeInfo,local_res10);
                  if ((lVar35 != 0) &&
                     (lVar32 = FUN_18011e180(lVar35,*(undefined8 *)(*plVar29 + 0x40)), lVar32 == 0))
                  {
                    uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar36,0);
                  }
                  if (*(uint *)(plVar29 + 3) < 2) {
                    uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar36,0);
                  }
                  plVar29[5] = lVar35;
                  if (pTVar28 != (TransitionPanel_o *)0x0) {
                    (*(pTVar28->klass->vtable)._10_ShowPanel.methodPtr)
                              (pTVar28,plVar29,(pTVar28->klass->vtable)._10_ShowPanel.method);
                    pRVar19 = (__this->fields).rpf;
                    if (pRVar19 != (RandomPhoneFriend_o *)0x0) {
                      (pRVar19->fields).state = 0;
                      pRVar19 = (__this->fields).rpf;
                      if (pRVar19 != (RandomPhoneFriend_o *)0x0) {
                        (pRVar19->fields).returnMoney = 0;
                        pRVar19 = (__this->fields).rpf;
                        if (pRVar19 != (RandomPhoneFriend_o *)0x0) {
                          (pRVar19->fields).confinueDays = 0;
                          PhoneCommunicationPanel__HidePanel(__this,(MethodInfo *)0x0);
                          pPVar11 = (__this->fields)._phonePanel;
                          if (((pPVar11 != (PhonePanel_o *)0x0) &&
                              (pUVar12 = (pPVar11->fields).wechatBtn,
                              pUVar12 != (UnityEngine_UI_Button_o *)0x0)) &&
                             (pUVar13 = (pUVar12->fields).m_OnClick,
                             pUVar13 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEvent__Invoke(pUVar13,0);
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
        else {
          pFVar38 = (pFVar14->fields).m_UIManager;
          if (pFVar38 != (FrameWork_UIManager_o *)0x0) {
            pTVar28 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar38,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar29 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar34 != (System_Object_array *)0x0) {
              if ((STR______26ef3c8 != (Il2CppObject *)0x0) &&
                 (lVar35 = FUN_18011e180(STR______26ef3c8,(((pSVar34->obj).klass)->_1).element_class
                                        ), lVar35 == 0)) {
                uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar36,0);
              }
              if ((int)pSVar34->max_length == 0) {
                uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar36,0);
              }
              pSVar34->m_Items[0] = STR______26ef3c8;
              if ((pLVar30 != (LanguageTools_o *)0x0) &&
                 (pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0),
                 plVar29 != (longlong *)0x0)) {
                if ((pSVar31 != (System_String_o *)0x0) &&
                   (lVar35 = FUN_18011e180(pSVar31,*(undefined8 *)(*plVar29 + 0x40)), lVar35 == 0))
                {
                  uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar36,0);
                }
                if ((int)plVar29[3] == 0) {
                  uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar36,0);
                }
                plVar29[4] = (longlong)pSVar31;
                local_res10[0] = 2;
                lVar35 = FUN_18011de60(int_TypeInfo,local_res10);
                if ((lVar35 != 0) &&
                   (lVar32 = FUN_18011e180(lVar35,*(undefined8 *)(*plVar29 + 0x40)), lVar32 == 0)) {
                  uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar36,0);
                }
                if (*(uint *)(plVar29 + 3) < 2) {
                  uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar36,0);
                }
                plVar29[5] = lVar35;
                if (pTVar28 != (TransitionPanel_o *)0x0) {
                  (*(pTVar28->klass->vtable)._10_ShowPanel.methodPtr)
                            (pTVar28,plVar29,(pTVar28->klass->vtable)._10_ShowPanel.method);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_180648e75;
    }
    iVar4 = (pRVar19->fields).confinueDays;
    iVar21 = UnityEngine_Random__RandomRangeInt(0,100);
    if (iVar21 < iVar4 * 10) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((STR_TA_______0__________26ef5c8 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(STR_TA_______0__________26ef5c8,
                                 (((pSVar34->obj).klass)->_1).element_class), lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      pSVar34->m_Items[0] = STR_TA_______0__________26ef5c8;
      pRVar19 = (__this->fields).rpf;
      if (pRVar19 == (RandomPhoneFriend_o *)0x0) goto LAB_180648e75;
      local_res10[0] = (pRVar19->fields).returnMoney;
      pIVar33 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
      if ((pIVar33 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(pIVar33,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0))
      {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((uint)pSVar34->max_length < 2) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      pSVar34->m_Items[1] = pIVar33;
      if (pLVar30 == (LanguageTools_o *)0x0) goto LAB_180648e75;
      pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0);
      pIVar33 = (Il2CppObject *)
                System_String__Concat(STR__color__009400__26ee768,pSVar31,STR___color__26dafe0,0);
      pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar14 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar15 = (pFVar14->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0
           )) || (pPVar10 = (pFVar15->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0)) ||
         (pRVar19 = (__this->fields).rpf, pRVar19 == (RandomPhoneFriend_o *)0x0))
      goto LAB_180648e75;
      PlayerConf__set_money
                (pPVar10,(float)(pRVar19->fields).returnMoney + (pPVar10->fields)._money,
                 (MethodInfo *)0x0);
      pRVar19 = (__this->fields).rpf;
      if (pRVar19 == (RandomPhoneFriend_o *)0x0) goto LAB_180648e75;
      (pRVar19->fields).state = 0;
      pRVar19 = (__this->fields).rpf;
      if (pRVar19 == (RandomPhoneFriend_o *)0x0) goto LAB_180648e75;
      (pRVar19->fields).confinueDays = 0;
      pRVar19 = (__this->fields).rpf;
      if (pRVar19 == (RandomPhoneFriend_o *)0x0) goto LAB_180648e75;
      (pRVar19->fields).returnMoney = 0;
      pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar14 == (FrameWork_GameManager_o *)0x0) goto LAB_180648e75;
      pFVar38 = (pFVar14->fields).m_UIManager;
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((pIVar33 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(pIVar33,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0))
      {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
    }
    else {
      iVar22 = UnityEngine_Random__RandomRangeInt(0xfffffff6);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar30 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((STR_TA___________________0__26ef660 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(STR_TA___________________0__26ef660,
                                 (((pSVar34->obj).klass)->_1).element_class), lVar35 == 0)) {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      pSVar34->m_Items[0] = STR_TA___________________0__26ef660;
      local_res10[0] = iVar22;
      pIVar33 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
      if ((pIVar33 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(pIVar33,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0))
      {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((uint)pSVar34->max_length < 2) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      pSVar34->m_Items[1] = pIVar33;
      if (pLVar30 == (LanguageTools_o *)0x0) goto LAB_180648e75;
      pSVar31 = LanguageTools__GetLanguage(pLVar30,pSVar34,(MethodInfo *)0x0);
      pIVar33 = (Il2CppObject *)
                System_String__Concat(STR__color__AD0000__2709008,pSVar31,STR___color__26dafe0);
      pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar14 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar15 = (pFVar14->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_180648e75;
      pPVar16 = (pFVar15->fields).GetPlayerDataSystem;
      pRVar19 = (__this->fields).rpf;
      if ((pRVar19 == (RandomPhoneFriend_o *)0x0) || (pPVar16 == (PlayerDataSystem_o *)0x0))
      goto LAB_180648e75;
      PlayerDataSystem__ChangeRandomFriendToFriendShip
                (pPVar16,(pRVar19->fields).npcid,iVar22,(MethodInfo *)0x0);
      pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar14 == (FrameWork_GameManager_o *)0x0) goto LAB_180648e75;
      pFVar38 = (pFVar14->fields).m_UIManager;
      pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
      if ((pIVar33 != (Il2CppObject *)0x0) &&
         (lVar35 = FUN_18011e180(pIVar33,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0))
      {
        uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
      if ((int)pSVar34->max_length == 0) {
        uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar36,0);
      }
    }
    pSVar34->m_Items[0] = pIVar33;
    if (pFVar38 == (FrameWork_UIManager_o *)0x0) goto LAB_180648e75;
    isTip = false;
    iVar22 = 0xde;
    break;
  case 9:
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar14 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar15 = (pFVar14->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
        || (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0))
       || (pPVar17 = (pPVar16->fields).model, pPVar17 == (PlayerDataModel_o *)0x0))
    goto LAB_180648e75;
    pSVar18 = (pPVar17->fields).alreadyChatRandomFriendList;
    pRVar19 = (__this->fields).rpf;
    if ((pRVar19 == (RandomPhoneFriend_o *)0x0) ||
       (pSVar18 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180648e75;
    FUN_180003cf0(pSVar18,(pRVar19->fields).npcid);
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar14 == (FrameWork_GameManager_o *)0x0) ||
        ((pFVar15 = (pFVar14->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0
         || (pPVar16 = (pFVar15->fields).GetPlayerDataSystem, pPVar16 == (PlayerDataSystem_o *)0x0))
        )) || (pPVar17 = (pPVar16->fields).model, pPVar17 == (PlayerDataModel_o *)0x0))
    goto LAB_180648e75;
    (pPVar17->fields).lonelyDebuffDays = 0;
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar14 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar15 = (pFVar14->fields).m_PlayerManager, pFVar15 == (FrameWork_PlayerManager_o *)0x0))
       || (__this_00 = (pFVar15->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
    goto LAB_180648e75;
    BuffSystem__RemoveNewDebuff(__this_00,0x2b,true,(MethodInfo *)0x0);
    pFVar14 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar14 == (FrameWork_GameManager_o *)0x0) goto LAB_180648e75;
    pFVar38 = (pFVar14->fields).m_UIManager;
    pSVar34 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pRVar19 = (__this->fields).rpf;
    if (pSVar34 == (System_Object_array *)0x0) goto LAB_180648e75;
    if ((pRVar19 != (RandomPhoneFriend_o *)0x0) &&
       (lVar35 = FUN_18011e180(pRVar19,(((pSVar34->obj).klass)->_1).element_class), lVar35 == 0)) {
      uVar36 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    if ((int)pSVar34->max_length == 0) {
      uVar36 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar36,0);
    }
    pSVar34->m_Items[0] = (Il2CppObject *)pRVar19;
    if (pFVar38 == (FrameWork_UIManager_o *)0x0) goto LAB_180648e75;
    isTip = false;
    iVar22 = 0xe2;
  }
LAB_18064750b:
  FrameWork_UIManager__ShowPanel(pFVar38,iVar22,isTip,pSVar34,(MethodInfo *)0x0);
switchD_1806471c6_caseD_2:
  return;
}


// ==== PhoneCommunicationPanel$$ProcessBiaoBai @ 1806492f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__ProcessBiaoBai(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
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
  PhoneCommunicationPanel_o *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e3f == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388fc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e3f = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_30 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806493b7;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806493b7:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181c9cd90(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<PhoneCommunicationPanel_<ProcessBiaoBai>d__36>__
               );
  return;
}


// ==== PhoneCommunicationPanel$$OnWillShowPanel @ 180649420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__OnWillShowPanel(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  IPointerHandler_o *pIVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c3e1e == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e1e = '\x01';
  }
  Extension__SetVisable((__this->fields).chooseTwo,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).chooseThree,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).chooseJieQian,false,(MethodInfo *)0x0);
  pIVar1 = (__this->fields).DeleteBtn;
  if (pIVar1 != (IPointerHandler_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pIVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788);
      if (DAT_1826c4cea == '\0') {
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar3 != 0) {
        plVar4 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR______26ef678 != (Il2CppObject *)0x0) &&
             (lVar3 = FUN_18011e180(STR______26ef678,(((pSVar6->obj).klass)->_1).element_class),
             lVar3 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar6->m_Items[0] = STR______26ef678;
          if (pLVar5 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
            uVar8 = System_String__Concat(STR___270aa70,pSVar7,STR___270a6b0,0);
            if (plVar4 != (longlong *)0x0) {
              (**(code **)(*plVar4 + 0x5e0))(plVar4,uVar8);
              pIVar1 = (__this->fields).appointmentBtn;
              if (pIVar1 != (IPointerHandler_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar2 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdc30 = pcVar2;
                }
                lVar3 = (*DAT_1826cdc30)(pIVar1);
                if (lVar3 != 0) {
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                    if (pcVar2 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cac48 = pcVar2;
                  }
                  lVar3 = (*DAT_1826cac48)(lVar3,0);
                  if (DAT_1826c4cea == '\0') {
                    local_48 = 0;
                    uStack_40 = 0;
                    local_38 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cea = '\x01';
                  }
                  if (lVar3 != 0) {
                    plVar4 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
                    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (pSVar6 != (System_Object_array *)0x0) {
                      if ((STR________5_0___26ef090 != (Il2CppObject *)0x0) &&
                         (lVar3 = FUN_18011e180(STR________5_0___26ef090,
                                                (((pSVar6->obj).klass)->_1).element_class),
                         lVar3 == 0)) {
                        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar8,0);
                      }
                      if ((int)pSVar6->max_length == 0) {
                        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar8,0);
                      }
                      pSVar6->m_Items[0] = STR________5_0___26ef090;
                      if ((STR___26ef160 != (Il2CppObject *)0x0) &&
                         (lVar3 = FUN_18011e180(STR___26ef160,
                                                (((pSVar6->obj).klass)->_1).element_class),
                         lVar3 == 0)) {
                        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar8,0);
                      }
                      if ((uint)pSVar6->max_length < 2) {
                        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar8,0);
                      }
                      pSVar6->m_Items[1] = STR___26ef160;
                      if (pLVar5 != (LanguageTools_o *)0x0) {
                        pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                        pSVar7 = STR__270fd88;
                        if (pSVar9 != (System_String_o *)0x0) {
                          pSVar7 = pSVar9;
                        }
                        if (plVar4 != (longlong *)0x0) {
                          (**(code **)(*plVar4 + 0x5e0))(plVar4,pSVar7);
                          pIVar1 = (__this->fields).Btn100;
                          if (pIVar1 != (IPointerHandler_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar2 == (code *)0x0) {
                                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar8,0);
                              }
                              DAT_1826cdc30 = pcVar2;
                            }
                            lVar3 = (*DAT_1826cdc30)(pIVar1);
                            if (lVar3 != 0) {
                              lVar3 = UnityEngine_Transform__Find(lVar3,STR_Text_2712788);
                              if (DAT_1826c4cea == '\0') {
                                local_48 = 0;
                                uStack_40 = 0;
                                local_38 = 0;
                                FUN_18011c660(*(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                               DAT_1826bf490),
                                              *(undefined4 *)
                                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                               DAT_1826bf490));
                                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                DAT_1826c4cea = '\x01';
                              }
                              if (lVar3 != 0) {
                                plVar4 = (longlong *)
                                         UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                                if (pSVar6 != (System_Object_array *)0x0) {
                                  if ((STR_____0___26ef668 != (Il2CppObject *)0x0) &&
                                     (lVar3 = FUN_18011e180(STR_____0___26ef668,
                                                            (((pSVar6->obj).klass)->_1).
                                                            element_class), lVar3 == 0)) {
                                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar8,0);
                                  }
                                  if ((int)pSVar6->max_length == 0) {
                                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar8,0);
                                  }
                                  pSVar6->m_Items[0] = STR_____0___26ef668;
                                  local_res8[0] = 100;
                                  pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                                  if ((pIVar10 != (Il2CppObject *)0x0) &&
                                     (lVar3 = FUN_18011e180(pIVar10,(((pSVar6->obj).klass)->_1).
                                                                    element_class), lVar3 == 0)) {
                                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar8,0);
                                  }
                                  if ((uint)pSVar6->max_length < 2) {
                                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar8,0);
                                  }
                                  pSVar6->m_Items[1] = pIVar10;
                                  if (pLVar5 != (LanguageTools_o *)0x0) {
                                    pSVar9 = LanguageTools__GetLanguage
                                                       (pLVar5,pSVar6,(MethodInfo *)0x0);
                                    pSVar7 = STR__270fd88;
                                    if (pSVar9 != (System_String_o *)0x0) {
                                      pSVar7 = pSVar9;
                                    }
                                    if (plVar4 != (longlong *)0x0) {
                                      (**(code **)(*plVar4 + 0x5e0))(plVar4,pSVar7);
                                      pIVar1 = (__this->fields).Btn500;
                                      if (pIVar1 != (IPointerHandler_o *)0x0) {
                                        if (DAT_1826cdc30 == (code *)0x0) {
                                          pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                          if (pcVar2 == (code *)0x0) {
                                            uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar8,0);
                                          }
                                          DAT_1826cdc30 = pcVar2;
                                        }
                                        lVar3 = (*DAT_1826cdc30)(pIVar1);
                                        if (lVar3 != 0) {
                                          lVar3 = UnityEngine_Transform__Find
                                                            (lVar3,STR_Text_2712788);
                                          if (DAT_1826c4cea == '\0') {
                                            local_48 = 0;
                                            uStack_40 = 0;
                                            local_38 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x23288 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x2328c + DAT_1826bf490));
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c4cea = '\x01';
                                          }
                                          if (lVar3 != 0) {
                                            plVar4 = (longlong *)
                                                     UnityEngine_Component__GetComponent<Renderer>
                                                               (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                            ;
                                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0)
                                               && ((LanguageTools_TypeInfo->_2).cctor_finished == 0)
                                               ) {
                                              FUN_180125050();
                                            }
                                            pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar6 = (System_Object_array *)
                                                     FUN_18010dcc0(object___TypeInfo,2);
                                            if (pSVar6 != (System_Object_array *)0x0) {
                                              if ((STR_____0___26ef668 != (Il2CppObject *)0x0) &&
                                                 (lVar3 = FUN_18011e180(STR_____0___26ef668,
                                                                        (((pSVar6->obj).klass)->_1).
                                                                        element_class), lVar3 == 0))
                                              {
                                                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar8,0);
                                              }
                                              if ((int)pSVar6->max_length == 0) {
                                                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar8,0);
                                              }
                                              pSVar6->m_Items[0] = STR_____0___26ef668;
                                              local_res8[0] = 500;
                                              pIVar10 = (Il2CppObject *)
                                                        FUN_18011de60(int_TypeInfo,local_res8);
                                              if ((pIVar10 != (Il2CppObject *)0x0) &&
                                                 (lVar3 = FUN_18011e180(pIVar10,(((pSVar6->obj).
                                                                                 klass)->_1).
                                                                                element_class),
                                                 lVar3 == 0)) {
                                                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar8,0);
                                              }
                                              if ((uint)pSVar6->max_length < 2) {
                                                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar8,0);
                                              }
                                              pSVar6->m_Items[1] = pIVar10;
                                              if (pLVar5 != (LanguageTools_o *)0x0) {
                                                pSVar9 = LanguageTools__GetLanguage
                                                                   (pLVar5,pSVar6,(MethodInfo *)0x0)
                                                ;
                                                pSVar7 = STR__270fd88;
                                                if (pSVar9 != (System_String_o *)0x0) {
                                                  pSVar7 = pSVar9;
                                                }
                                                if (plVar4 != (longlong *)0x0) {
                                                  (**(code **)(*plVar4 + 0x5e0))(plVar4,pSVar7);
                                                  pIVar1 = (__this->fields).Btn1000;
                                                  if (pIVar1 != (IPointerHandler_o *)0x0) {
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar8 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar8,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cdc30)(pIVar1);
                                                  if (lVar3 != 0) {
                                                    lVar3 = UnityEngine_Transform__Find
                                                                      (lVar3,STR_Text_2712788);
                                                    if (DAT_1826c4cea == '\0') {
                                                      local_48 = 0;
                                                      uStack_40 = 0;
                                                      local_38 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x23288 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x2328c + DAT_1826bf490));
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c4cea = '\x01';
                                                    }
                                                    if (lVar3 != 0) {
                                                      plVar4 = (longlong *)
                                                                                                                              
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar5 = LanguageTools__get_Inst
                                                                     ((MethodInfo *)0x0);
                                                  pSVar6 = (System_Object_array *)
                                                           FUN_18010dcc0(object___TypeInfo,2);
                                                  if (pSVar6 != (System_Object_array *)0x0) {
                                                    if ((STR_____0___26ef668 != (Il2CppObject *)0x0)
                                                       && (lVar3 = FUN_18011e180(STR_____0___26ef668
                                                                                 ,(((pSVar6->obj).
                                                                                   klass)->_1).
                                                                                  element_class),
                                                          lVar3 == 0)) {
                                                      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar8,0);
                                                    }
                                                    if ((int)pSVar6->max_length == 0) {
                                                      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar8,0);
                                                    }
                                                    pSVar6->m_Items[0] = STR_____0___26ef668;
                                                    local_res8[0] = 1000;
                                                    pIVar10 = (Il2CppObject *)
                                                              FUN_18011de60(int_TypeInfo,local_res8)
                                                    ;
                                                    if ((pIVar10 != (Il2CppObject *)0x0) &&
                                                       (lVar3 = FUN_18011e180(pIVar10,(((pSVar6->obj
                                                                                        ).klass)->_1
                                                                                      ).
                                                  element_class), lVar3 == 0)) {
                                                    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar8,0);
                                                  }
                                                  if ((uint)pSVar6->max_length < 2) {
                                                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar8,0);
                                                  }
                                                  pSVar6->m_Items[1] = pIVar10;
                                                  if (pLVar5 != (LanguageTools_o *)0x0) {
                                                    pSVar9 = LanguageTools__GetLanguage
                                                                       (pLVar5,pSVar6,
                                                                        (MethodInfo *)0x0);
                                                    pSVar7 = STR__270fd88;
                                                    if (pSVar9 != (System_String_o *)0x0) {
                                                      pSVar7 = pSVar9;
                                                    }
                                                    if (plVar4 != (longlong *)0x0) {
                                                      (**(code **)(*plVar4 + 0x5e0))
                                                                (plVar4,pSVar7,
                                                                 *(undefined8 *)(*plVar4 + 0x5e8));
                                                      pIVar1 = (__this->fields).chatBtn;
                                                      if ((pIVar1 != (IPointerHandler_o *)0x0) &&
                                                         (plVar4 = (longlong *)
                                                                                                                                      
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pIVar1,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar4 != (longlong *)0x0)) {
                                                    local_48 = CONCAT44(_UNK_182366cd4,
                                                                        _DAT_182366cd0);
                                                    uStack_40 = CONCAT44(_UNK_182366cdc,
                                                                         _UNK_182366cd8);
                                                    (**(code **)(*plVar4 + 0x2a0))
                                                              (plVar4,&local_48,
                                                               *(undefined8 *)(*plVar4 + 0x2a8));
                                                    pIVar1 = (__this->fields).redbaoBtn;
                                                    if ((pIVar1 != (IPointerHandler_o *)0x0) &&
                                                       (plVar4 = (longlong *)
                                                                                                                                  
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pIVar1,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar4 != (longlong *)0x0)) {
                                                    local_48 = CONCAT44(_UNK_182366cd4,
                                                                        _DAT_182366cd0);
                                                    uStack_40 = CONCAT44(_UNK_182366cdc,
                                                                         _UNK_182366cd8);
                                                    (**(code **)(*plVar4 + 0x2a0))
                                                              (plVar4,&local_48,
                                                               *(undefined8 *)(*plVar4 + 0x2a8));
                                                    pIVar1 = (__this->fields).appointmentBtn;
                                                    if ((pIVar1 != (IPointerHandler_o *)0x0) &&
                                                       (plVar4 = (longlong *)
                                                                                                                                  
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pIVar1,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar4 != (longlong *)0x0)) {
                                                    local_48 = CONCAT44(_UNK_182366cd4,
                                                                        _DAT_182366cd0);
                                                    uStack_40 = CONCAT44(_UNK_182366cdc,
                                                                         _UNK_182366cd8);
                                                    (**(code **)(*plVar4 + 0x2a0))
                                                              (plVar4,&local_48,
                                                               *(undefined8 *)(*plVar4 + 0x2a8));
                                                    pIVar1 = (__this->fields).DeleteBtn;
                                                    if ((pIVar1 != (IPointerHandler_o *)0x0) &&
                                                       (plVar4 = (longlong *)
                                                                                                                                  
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pIVar1,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar4 != (longlong *)0x0)) {
                                                    local_48 = CONCAT44(_UNK_182366cd4,
                                                                        _DAT_182366cd0);
                                                    uStack_40 = CONCAT44(_UNK_182366cdc,
                                                                         _UNK_182366cd8);
                                                    (**(code **)(*plVar4 + 0x2a0))
                                                              (plVar4,&local_48,
                                                               *(undefined8 *)(*plVar4 + 0x2a8));
                                                    pIVar1 = (__this->fields).JieQianBtn;
                                                    if ((pIVar1 != (IPointerHandler_o *)0x0) &&
                                                       (plVar4 = (longlong *)
                                                                                                                                  
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pIVar1,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar4 != (longlong *)0x0)) {
                                                    local_48 = CONCAT44(_UNK_182366cd4,
                                                                        _DAT_182366cd0);
                                                    uStack_40 = CONCAT44(_UNK_182366cdc,
                                                                         _UNK_182366cd8);
                                                    (**(code **)(*plVar4 + 0x2a0))
                                                              (plVar4,&local_48,
                                                               *(undefined8 *)(*plVar4 + 0x2a8));
                                                    pIVar1 = (__this->fields).friendappointmentBtn;
                                                    if ((pIVar1 != (IPointerHandler_o *)0x0) &&
                                                       (plVar4 = (longlong *)
                                                                                                                                  
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pIVar1,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar4 != (longlong *)0x0)) {
                                                    local_48 = CONCAT44(_UNK_182366cd4,
                                                                        _DAT_182366cd0);
                                                    uStack_40 = CONCAT44(_UNK_182366cdc,
                                                                         _UNK_182366cd8);
                                                    (**(code **)(*plVar4 + 0x2a0))
                                                              (plVar4,&local_48,
                                                               *(undefined8 *)(*plVar4 + 0x2a8));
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
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$Init @ 18064a0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__Init(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  IPointerHandler_o *pIVar3;
  intptr_t *piVar4;
  undefined8 *puVar5;
  longlong lVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  
  if (DAT_1826c3e79 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388e8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e79 = '\x01';
  }
  Extension__SetVisable((__this->fields).chooseOne,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).chooseTwo,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).chooseThree,false,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).chooseJieQian,false,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).returnBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).returnBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar5 = Method_PhoneCommunicationPanel_<Init>b__38_0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_PhoneCommunicationPanel_<Init>b__38_0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar5;
      *(PhoneCommunicationPanel_o **)(lVar6 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar6,0);
        pIVar3 = (__this->fields).chatBtn;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PhoneCommunicationPanel_<Init>b__38_1__;
        (pUVar7->fields).super.super.method_ptr = *Method_PhoneCommunicationPanel_<Init>b__38_1__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar4;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        PhoneCommunicationPanel__SetBtnFunction(__this,pIVar3,pUVar7,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).DeleteBtn;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PhoneCommunicationPanel_<Init>b__38_2__;
        (pUVar7->fields).super.super.method_ptr = *Method_PhoneCommunicationPanel_<Init>b__38_2__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar4;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        PhoneCommunicationPanel__SetBtnFunction(__this,pIVar3,pUVar7,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).JieQianBtn;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PhoneCommunicationPanel_<Init>b__38_3__;
        (pUVar7->fields).super.super.method_ptr = *Method_PhoneCommunicationPanel_<Init>b__38_3__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar4;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        PhoneCommunicationPanel__SetBtnFunction(__this,pIVar3,pUVar7,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).friendappointmentBtn;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PhoneCommunicationPanel_<Init>b__38_4__;
        (pUVar7->fields).super.super.method_ptr = *Method_PhoneCommunicationPanel_<Init>b__38_4__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar4;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        PhoneCommunicationPanel__SetBtnFunction(__this,pIVar3,pUVar7,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).appointmentBtn;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PhoneCommunicationPanel_<Init>b__38_5__;
        (pUVar7->fields).super.super.method_ptr = *Method_PhoneCommunicationPanel_<Init>b__38_5__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar4;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        PhoneCommunicationPanel__SetBtnFunction(__this,pIVar3,pUVar7,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).Btn100;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PhoneCommunicationPanel_<Init>b__38_6__;
        (pUVar7->fields).super.super.method_ptr = *Method_PhoneCommunicationPanel_<Init>b__38_6__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar4;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        PhoneCommunicationPanel__SetBtnFunction(__this,pIVar3,pUVar7,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).Btn500;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PhoneCommunicationPanel_<Init>b__38_7__;
        (pUVar7->fields).super.super.method_ptr = *Method_PhoneCommunicationPanel_<Init>b__38_7__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar4;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        PhoneCommunicationPanel__SetBtnFunction(__this,pIVar3,pUVar7,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).Btn1000;
        pUVar7 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar4 = Method_PhoneCommunicationPanel_<Init>b__38_8__;
        (pUVar7->fields).super.super.method_ptr = *Method_PhoneCommunicationPanel_<Init>b__38_8__;
        (pUVar7->fields).super.super.method = (intptr_t)piVar4;
        (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        PhoneCommunicationPanel__SetBtnFunction(__this,pIVar3,pUVar7,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$SetBtnFunction @ 18064a3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__SetBtnFunction
               (PhoneCommunicationPanel_o *__this,IPointerHandler_o *_btn,
               UnityEngine_Events_UnityAction_o *clickAction,MethodInfo *method)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar8 = (longlong *)0x0;
  if (DAT_1826c3e3d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38904 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e3d = '\x01';
  }
  lVar4 = FUN_18011e230(PhoneCommunicationPanel_<>c__DisplayClass39_0_TypeInfo);
  if (lVar4 != 0) {
    *(IPointerHandler_o **)(lVar4 + 0x10) = _btn;
    *(UnityEngine_Events_UnityAction_o **)(lVar4 + 0x18) = clickAction;
    if (_btn != (IPointerHandler_o *)0x0) {
      (_btn->fields).EnterAction = (System_Action_o *)0x0;
      lVar1 = *(longlong *)(lVar4 + 0x10);
      if (lVar1 != 0) {
        uVar2 = *(undefined8 *)(lVar1 + 0x20);
        lVar5 = FUN_18011e230(System_Action_TypeInfo);
        puVar3 = Method_PhoneCommunicationPanel_<>c__DisplayClass39_0_<SetBtnFunction>b__0__;
        *(undefined8 *)(lVar5 + 0x10) =
             *Method_PhoneCommunicationPanel_<>c__DisplayClass39_0_<SetBtnFunction>b__0__;
        *(undefined8 **)(lVar5 + 0x28) = puVar3;
        *(longlong *)(lVar5 + 0x20) = lVar4;
        plVar6 = (longlong *)System_Delegate__Combine(uVar2,lVar5,0);
        plVar7 = (longlong *)0x0;
        if (plVar6 != (longlong *)0x0) {
          if ((System_Action_c *)*plVar6 == System_Action_TypeInfo) {
            plVar7 = plVar6;
          }
          if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90();
          }
        }
        *(longlong **)(lVar1 + 0x20) = plVar7;
        if (*(longlong *)(lVar4 + 0x10) != 0) {
          *(undefined8 *)(*(longlong *)(lVar4 + 0x10) + 0x28) = 0;
          lVar1 = *(longlong *)(lVar4 + 0x10);
          if (lVar1 != 0) {
            uVar2 = *(undefined8 *)(lVar1 + 0x28);
            lVar5 = FUN_18011e230(System_Action_TypeInfo);
            puVar3 = Method_PhoneCommunicationPanel_<>c__DisplayClass39_0_<SetBtnFunction>b__1__;
            *(undefined8 *)(lVar5 + 0x10) =
                 *Method_PhoneCommunicationPanel_<>c__DisplayClass39_0_<SetBtnFunction>b__1__;
            *(undefined8 **)(lVar5 + 0x28) = puVar3;
            *(longlong *)(lVar5 + 0x20) = lVar4;
            plVar6 = (longlong *)System_Delegate__Combine(uVar2,lVar5,0);
            plVar7 = (longlong *)0x0;
            if (plVar6 != (longlong *)0x0) {
              if ((System_Action_c *)*plVar6 == System_Action_TypeInfo) {
                plVar7 = plVar6;
              }
              if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90();
              }
            }
            *(longlong **)(lVar1 + 0x28) = plVar7;
            if (*(longlong *)(lVar4 + 0x10) != 0) {
              *(undefined8 *)(*(longlong *)(lVar4 + 0x10) + 0x18) = 0;
              lVar1 = *(longlong *)(lVar4 + 0x10);
              if (lVar1 != 0) {
                uVar2 = *(undefined8 *)(lVar1 + 0x18);
                lVar5 = FUN_18011e230(System_Action_TypeInfo);
                puVar3 = Method_PhoneCommunicationPanel_<>c__DisplayClass39_0_<SetBtnFunction>b__2__
                ;
                *(undefined8 *)(lVar5 + 0x10) =
                     *Method_PhoneCommunicationPanel_<>c__DisplayClass39_0_<SetBtnFunction>b__2__;
                *(undefined8 **)(lVar5 + 0x28) = puVar3;
                *(longlong *)(lVar5 + 0x20) = lVar4;
                plVar7 = (longlong *)System_Delegate__Combine(uVar2,lVar5,0);
                if (plVar7 != (longlong *)0x0) {
                  if ((System_Action_c *)*plVar7 == System_Action_TypeInfo) {
                    plVar8 = plVar7;
                  }
                  if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bf90(plVar7);
                  }
                }
                *(longlong **)(lVar1 + 0x18) = plVar8;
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


// ==== PhoneCommunicationPanel$$HidePanel @ 18064a5e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__HidePanel(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  IPointerHandler_o *pIVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e52 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x388e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e52 = '\x01';
  }
  pIVar1 = (__this->fields).chatBtn;
  if (pIVar1 != (IPointerHandler_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pIVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
      uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      pIVar1 = (__this->fields).appointmentBtn;
      if (pIVar1 != (IPointerHandler_o *)0x0) {
        plVar2 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (pIVar1,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar2 != (longlong *)0x0) {
          local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
          uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
          (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
          pIVar1 = (__this->fields).DeleteBtn;
          if (pIVar1 != (IPointerHandler_o *)0x0) {
            plVar2 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (pIVar1,Method_UnityEngine_Component_GetComponent<Image>__);
            if (plVar2 != (longlong *)0x0) {
              local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
              uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
              (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
              pIVar1 = (__this->fields).JieQianBtn;
              if (pIVar1 != (IPointerHandler_o *)0x0) {
                plVar2 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (pIVar1,Method_UnityEngine_Component_GetComponent<Image>__);
                if (plVar2 != (longlong *)0x0) {
                  local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
                  uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
                  (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
                  pIVar1 = (__this->fields).friendappointmentBtn;
                  if (pIVar1 != (IPointerHandler_o *)0x0) {
                    plVar2 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (pIVar1,Method_UnityEngine_Component_GetComponent<Image>__);
                    if (plVar2 != (longlong *)0x0) {
                      local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
                      uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
                      (**(code **)(*plVar2 + 0x2a0))
                                (plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar3 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cda70 = pcVar3;
                      }
                      lVar4 = (*DAT_1826cda70)(__this);
                      if (lVar4 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar3 == (code *)0x0) {
                            uVar5 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826ccce0 = pcVar3;
                        }
                    /* WARNING: Could not recover jumptable at 0x00018064a812. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*DAT_1826ccce0)(lVar4,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$ShowPanel @ 18064a850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__ShowPanel
               (PhoneCommunicationPanel_o *__this,npcBriefConfig_o *_npc,PhonePanel_o *p,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  System_String_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  IPointerHandler_o *pIVar7;
  char cVar8;
  code *pcVar9;
  longlong lVar10;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar11;
  bool isShow;
  
  if (DAT_1826c3e97 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38910 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e97 = '\x01';
  }
  PhoneCommunicationPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).chooseOne,true,(MethodInfo *)0x0);
  (__this->fields)._phonePanel = p;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cda70 = pcVar9;
  }
  lVar10 = (*DAT_1826cda70)(__this);
  if (lVar10 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar9;
    }
    (*DAT_1826ccce0)(lVar10,1);
    (__this->fields).npcConfig = _npc;
    pUVar1 = (__this->fields).NpcName;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((_npc == (npcBriefConfig_o *)0x0) ||
       (pSVar2 = (_npc->fields).npcName, pars == (System_Object_array *)0x0)) goto LAB_18064ab8e;
    if (pSVar2 != (System_String_o *)0x0) {
      lVar10 = FUN_18011e180(pSVar2,(((pars->obj).klass)->_1).element_class);
      if (lVar10 == 0) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
    }
    if ((int)pars->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar2;
    if (__this_00 == (LanguageTools_o *)0x0) goto LAB_18064ab8e;
    LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18064ab8e;
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
    PhoneCommunicationPanel__set_CurConmmunication(__this,0,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) goto LAB_18064ab8e;
    if (((__this->fields).npcConfig == (npcBriefConfig_o *)0x0) ||
       ((pPVar6->fields).alreadyBiaoBaiFriend == (System_Collections_Generic_List_int__o *)0x0))
    goto LAB_18064ab8e;
    cVar8 = FUN_180002540();
    if (cVar8 == '\0') {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
             (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0))))
      goto LAB_18064ab8e;
      if ((pPVar6->fields).curFriend == (FriendInfo_o *)0x0) {
        pIVar7 = (__this->fields).appointmentBtn;
        if (pIVar7 == (IPointerHandler_o *)0x0) goto LAB_18064ab8e;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pIVar7);
        isShow = true;
        goto LAB_18064ab1c;
      }
    }
    pIVar7 = (__this->fields).appointmentBtn;
    if (pIVar7 != (IPointerHandler_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pIVar7);
      isShow = false;
LAB_18064ab1c:
      Extension__SetVisable(obj,isShow,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18064ab8e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$ShowPanel @ 18064ac00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__ShowPanel
               (PhoneCommunicationPanel_o *__this,RandomPhoneFriend_o *_rpf,PhonePanel_o *_p,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar4;
  undefined8 uVar5;
  
  if (DAT_1826c3e4c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38908 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e4c = '\x01';
  }
  PhoneCommunicationPanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).chooseOne,false,(MethodInfo *)0x0);
  (__this->fields)._phonePanel = _p;
  (__this->fields).rpf = _rpf;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(lVar3,1);
    pUVar1 = (__this->fields).NpcName;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((_rpf != (RandomPhoneFriend_o *)0x0) &&
       (pSVar4 = (_rpf->fields).npcName, pars != (System_Object_array *)0x0)) {
      if (pSVar4 != (System_String_o *)0x0) {
        lVar3 = FUN_18011e180(pSVar4,(((pars->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)pars->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pars->m_Items[0] = (Il2CppObject *)pSVar4;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar4);
          PhoneCommunicationPanel__set_CurConmmunication(__this,6,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$.ctor @ 18064ae30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel___ctor(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e35 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e35 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).weChatChildList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PhoneCommunicationPanel$$<set_CurConmmunication>b__35_0 @ 18064aed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<set_CurConmmunication>b__35_0
               (PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  RandomPhoneFriend_o *pRVar4;
  FrameWork_DataManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  PhonePanel_o *pPVar5;
  UnityEngine_UI_Button_o *pUVar6;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar7;
  WorkStartConfig_o *pWVar8;
  System_Object_array *pParam;
  Il2CppObject *pIVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 local_res18 [2];
  
  if (DAT_1826c3e76 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3893c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e76 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pPVar3 = (pFVar2->fields).GetPlayerDataSystem;
    pRVar4 = (__this->fields).rpf;
    if ((pRVar4 != (RandomPhoneFriend_o *)0x0) && (pPVar3 != (PlayerDataSystem_o *)0x0)) {
      PlayerDataSystem__RemoveRandomPhoneFriend(pPVar3,(pRVar4->fields).npcid,(MethodInfo *)0x0);
      pRVar4 = (__this->fields).rpf;
      if (pRVar4 != (RandomPhoneFriend_o *)0x0) {
        if ((pRVar4->fields).state == 2) {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (__this_00 = (pFVar1->fields).m_DataManager,
             __this_00 == (FrameWork_DataManager_o *)0x0)) goto LAB_18064b152;
          pWVar8 = FrameWork_DataManager__GetWorkStartConfig
                             (__this_00,(pRVar4->fields).workid,(MethodInfo *)0x0);
          if (pWVar8 != (WorkStartConfig_o *)0x0) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
            goto LAB_18064b152;
            PlayerDataSystem__SetNPCPersionShipToValue
                      (pPVar3,(pWVar8->fields).NPCID,0,(MethodInfo *)0x0);
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18064b152;
          __this_01 = (pFVar1->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0xe;
          pIVar9 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
          if (pParam == (System_Object_array *)0x0) goto LAB_18064b152;
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(pIVar9,(((pParam->obj).klass)->_1).element_class), lVar10 == 0)
             ) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pParam->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pParam->m_Items[0] = pIVar9;
          if ((STR__20_26ef760 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR__20_26ef760,(((pParam->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)pParam->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pParam->m_Items[1] = STR__20_26ef760;
          if (__this_01 == (FrameWork_MessageManager_o *)0x0) goto LAB_18064b152;
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pParam,(MethodInfo *)0x0);
        }
        PhoneCommunicationPanel__HidePanel(__this,(MethodInfo *)0x0);
        pPVar5 = (__this->fields)._phonePanel;
        if (((pPVar5 != (PhonePanel_o *)0x0) &&
            (pUVar6 = (pPVar5->fields).wechatBtn, pUVar6 != (UnityEngine_UI_Button_o *)0x0)) &&
           (pUVar7 = (pUVar6->fields).m_OnClick,
           pUVar7 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar7,0);
          return;
        }
      }
    }
  }
LAB_18064b152:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$<Init>b__38_0 @ 18064b190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_0(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  PhonePanel_o *pPVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  
  pPVar1 = (__this->fields)._phonePanel;
  if (pPVar1 != (PhonePanel_o *)0x0) {
    if ((pPVar1->fields).super.isFrozen != false) {
      return;
    }
    PhoneCommunicationPanel__HidePanel(__this,(MethodInfo *)0x0);
    pPVar1 = (__this->fields)._phonePanel;
    if (((pPVar1 != (PhonePanel_o *)0x0) &&
        (pUVar2 = (pPVar1->fields).wechatBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
       (pUVar3 = (pUVar2->fields).m_OnClick,
       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$<Init>b__38_1 @ 18064b1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_1(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  PhoneCommunicationPanel__set_CurConmmunication(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== PhoneCommunicationPanel$$<Init>b__38_2 @ 18064b200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_2(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  PhoneCommunicationPanel__set_CurConmmunication(__this,7,(MethodInfo *)0x0);
  return;
}


// ==== PhoneCommunicationPanel$$<Init>b__38_3 @ 18064b210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_3(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  PhoneCommunicationPanel__set_CurConmmunication(__this,8,(MethodInfo *)0x0);
  return;
}


// ==== PhoneCommunicationPanel$$<Init>b__38_4 @ 18064b220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_4(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  RandomPhoneFriend_o *pRVar6;
  FrameWork_UIManager_o *__this_00;
  char cVar7;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  
  if (DAT_1826c3e8c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3891c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e8c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    pSVar5 = (pPVar4->fields).alreadyChatRandomFriendList;
    pRVar6 = (__this->fields).rpf;
    if ((pRVar6 != (RandomPhoneFriend_o *)0x0) &&
       (pSVar5 != (System_Collections_Generic_List_int__o *)0x0)) {
      cVar7 = FUN_180002540(pSVar5,(pRVar6->fields).npcid);
      if (cVar7 == '\0') {
        PhoneCommunicationPanel__set_CurConmmunication(__this,9,(MethodInfo *)0x0);
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_________26ee6f8 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR_________26ee6f8,(((pars->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pars->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pars->m_Items[0] = STR_________26ee6f8;
          if ((__this_01 != (LanguageTools_o *)0x0) &&
             (pSVar9 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar9 != (System_String_o *)0x0) &&
               (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0))
            {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)objs->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar9;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,0xe0,true,objs,(MethodInfo *)0x0);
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


// ==== PhoneCommunicationPanel$$<Init>b__38_5 @ 18064b490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_5(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  PhoneCommunicationPanel__set_CurConmmunication(__this,4,(MethodInfo *)0x0);
  return;
}


// ==== PhoneCommunicationPanel$$<Init>b__38_6 @ 18064b4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_6(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  RandomPhoneFriend_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  PlayerConf_o *__this_01;
  int iVar5;
  int32_t _changeValue;
  code *pcVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  FrameWork_UIManager_o *__this_02;
  int32_t local_res8 [2];
  
  if (DAT_1826c3e6f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38924 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e6f = '\x01';
  }
  pRVar2 = (__this->fields).rpf;
  if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064b980;
  iVar1 = (pRVar2->fields).friendShip;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cef00 = pcVar6;
  }
  iVar5 = (*DAT_1826cef00)(0,100);
  if (iVar5 < iVar1 + 10) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_01 = (pFVar4->fields).PlayerConf, __this_01 == (PlayerConf_o *)0x0))
    goto LAB_18064b980;
    PlayerConf__set_money(__this_01,(__this_01->fields)._money + DAT_1823666f8,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064b980;
    if ((STR_TA_____0____________26ef010 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR_TA_____0____________26ef010,
                              (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR_TA_____0____________26ef010;
    local_res8[0] = 100;
    pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar8->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[1] = pIVar10;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_18064b980;
    pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
    pIVar10 = (Il2CppObject *)
              System_String__Concat(STR__color__009400__26ee768,pSVar11,STR___color__26dafe0,0);
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064b980;
    (pRVar2->fields).state = 2;
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064b980;
    (pRVar2->fields).returnMoney = 100;
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064b980;
    (pRVar2->fields).confinueDays = 0;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18064b980;
    __this_02 = (pFVar3->fields).m_UIManager;
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064b980;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cef00 = pcVar6;
    }
    _changeValue = (*DAT_1826cef00)(0xfffffff6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064b980;
    if ((STR_TA_________________0__26ef330 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR_TA_________________0__26ef330,
                              (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR_TA_________________0__26ef330;
    local_res8[0] = _changeValue;
    pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar8->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[1] = pIVar10;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_18064b980;
    pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
    pIVar10 = (Il2CppObject *)
              System_String__Concat(STR__color__AD0000__2709008,pSVar11,STR___color__26dafe0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18064b980;
    __this_00 = (pFVar4->fields).GetPlayerDataSystem;
    pRVar2 = (__this->fields).rpf;
    if ((pRVar2 == (RandomPhoneFriend_o *)0x0) || (__this_00 == (PlayerDataSystem_o *)0x0))
    goto LAB_18064b980;
    PlayerDataSystem__ChangeRandomFriendToFriendShip
              (__this_00,(pRVar2->fields).npcid,_changeValue,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18064b980;
    __this_02 = (pFVar3->fields).m_UIManager;
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064b980;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  pSVar8->m_Items[0] = pIVar10;
  if (__this_02 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_02,0xde,false,pSVar8,(MethodInfo *)0x0);
    return;
  }
LAB_18064b980:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$<Init>b__38_7 @ 18064ba60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_7(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  RandomPhoneFriend_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  PlayerConf_o *__this_01;
  int iVar5;
  int32_t _changeValue;
  code *pcVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  FrameWork_UIManager_o *__this_02;
  int32_t local_res8 [2];
  
  if (DAT_1826c3e2e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3892c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e2e = '\x01';
  }
  pRVar2 = (__this->fields).rpf;
  if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064bf45;
  iVar1 = (pRVar2->fields).friendShip;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cef00 = pcVar6;
  }
  iVar5 = (*DAT_1826cef00)(0,100);
  if (iVar5 < iVar1 / 2 + 10) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_01 = (pFVar4->fields).PlayerConf, __this_01 == (PlayerConf_o *)0x0))
    goto LAB_18064bf45;
    PlayerConf__set_money(__this_01,(__this_01->fields)._money + DAT_1823667d4,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064bf45;
    if ((STR_TA_____0____________26ef010 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR_TA_____0____________26ef010,
                              (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR_TA_____0____________26ef010;
    local_res8[0] = 500;
    pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar8->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[1] = pIVar10;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_18064bf45;
    pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
    pIVar10 = (Il2CppObject *)
              System_String__Concat(STR__color__009400__26ee768,pSVar11,STR___color__26dafe0,0);
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064bf45;
    (pRVar2->fields).state = 2;
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064bf45;
    (pRVar2->fields).returnMoney = 500;
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064bf45;
    (pRVar2->fields).confinueDays = 0;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18064bf45;
    __this_02 = (pFVar3->fields).m_UIManager;
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064bf45;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cef00 = pcVar6;
    }
    _changeValue = (*DAT_1826cef00)(0xfffffff6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064bf45;
    if ((STR_TA_________________0__26ef330 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR_TA_________________0__26ef330,
                              (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR_TA_________________0__26ef330;
    local_res8[0] = _changeValue;
    pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar8->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[1] = pIVar10;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_18064bf45;
    pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
    pIVar10 = (Il2CppObject *)
              System_String__Concat(STR__color__AD0000__2709008,pSVar11,STR___color__26dafe0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18064bf45;
    __this_00 = (pFVar4->fields).GetPlayerDataSystem;
    pRVar2 = (__this->fields).rpf;
    if ((pRVar2 == (RandomPhoneFriend_o *)0x0) || (__this_00 == (PlayerDataSystem_o *)0x0))
    goto LAB_18064bf45;
    PlayerDataSystem__ChangeRandomFriendToFriendShip
              (__this_00,(pRVar2->fields).npcid,_changeValue,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18064bf45;
    __this_02 = (pFVar3->fields).m_UIManager;
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064bf45;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  pSVar8->m_Items[0] = pIVar10;
  if (__this_02 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_02,0xde,false,pSVar8,(MethodInfo *)0x0);
    return;
  }
LAB_18064bf45:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PhoneCommunicationPanel$$<Init>b__38_8 @ 18064c020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhoneCommunicationPanel__<Init>b__38_8(PhoneCommunicationPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  RandomPhoneFriend_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  PlayerConf_o *__this_01;
  int iVar5;
  int32_t _changeValue;
  code *pcVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  FrameWork_UIManager_o *__this_02;
  int32_t local_res8 [2];
  
  if (DAT_1826c3e14 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38934 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e14 = '\x01';
  }
  pRVar2 = (__this->fields).rpf;
  if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064c50c;
  iVar1 = (pRVar2->fields).friendShip;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cef00 = pcVar6;
  }
  iVar5 = (*DAT_1826cef00)(0,100);
  if (iVar5 < iVar1 / 3 + 0x14) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_01 = (pFVar4->fields).PlayerConf, __this_01 == (PlayerConf_o *)0x0))
    goto LAB_18064c50c;
    PlayerConf__set_money(__this_01,(__this_01->fields)._money + DAT_18236683c,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064c50c;
    if ((STR_TA_____0____________26ef010 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR_TA_____0____________26ef010,
                              (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR_TA_____0____________26ef010;
    local_res8[0] = 1000;
    pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar8->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[1] = pIVar10;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_18064c50c;
    pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
    pIVar10 = (Il2CppObject *)
              System_String__Concat(STR__color__009400__26ee768,pSVar11,STR___color__26dafe0,0);
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064c50c;
    (pRVar2->fields).state = 2;
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064c50c;
    (pRVar2->fields).returnMoney = 1000;
    pRVar2 = (__this->fields).rpf;
    if (pRVar2 == (RandomPhoneFriend_o *)0x0) goto LAB_18064c50c;
    (pRVar2->fields).confinueDays = 0;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18064c50c;
    __this_02 = (pFVar3->fields).m_UIManager;
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064c50c;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cef00 = pcVar6;
    }
    _changeValue = (*DAT_1826cef00)(0xfffffff6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064c50c;
    if ((STR_TA_________________0__26ef330 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR_TA_________________0__26ef330,
                              (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR_TA_________________0__26ef330;
    local_res8[0] = _changeValue;
    pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((uint)pSVar8->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[1] = pIVar10;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_18064c50c;
    pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
    pIVar10 = (Il2CppObject *)
              System_String__Concat(STR__color__AD0000__2709008,pSVar11,STR___color__26dafe0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18064c50c;
    __this_00 = (pFVar4->fields).GetPlayerDataSystem;
    pRVar2 = (__this->fields).rpf;
    if ((pRVar2 == (RandomPhoneFriend_o *)0x0) || (__this_00 == (PlayerDataSystem_o *)0x0))
    goto LAB_18064c50c;
    PlayerDataSystem__ChangeRandomFriendToFriendShip
              (__this_00,(pRVar2->fields).npcid,_changeValue,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_18064c50c;
    __this_02 = (pFVar3->fields).m_UIManager;
    pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar8 == (System_Object_array *)0x0) goto LAB_18064c50c;
    if ((pIVar10 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(pIVar10,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  pSVar8->m_Items[0] = pIVar10;
  if (__this_02 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_02,0xde,false,pSVar8,(MethodInfo *)0x0);
    return;
  }
LAB_18064c50c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



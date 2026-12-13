// ==== FriendPanel$$OnWillShowPanel @ 180779c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendPanel__OnWillShowPanel(FriendPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FriendInfo_o *pFVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  ResTools_o *__this_00;
  intptr_t *piVar7;
  int32_t iVar8;
  int iVar9;
  FriendPanelViewCom_o *pFVar10;
  UnityEngine_UI_Text_o *pUVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  npcBriefConfig_o *pnVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  UnityEngine_Transform_o *pUVar18;
  code *pcVar19;
  UnityEngine_GameObject_o *pUVar20;
  UnityEngine_UI_Button_o *pUVar21;
  UnityEngine_Events_UnityAction_o *pUVar22;
  System_String_o *pSVar23;
  Il2CppObject *pIVar24;
  UnityEngine_CanvasGroup_o *pUVar25;
  System_Action_Sprite__o *action;
  undefined8 uVar26;
  bool isShow;
  int iVar27;
  UnityEngine_UI_Text_c *pUVar28;
  undefined4 uVar29;
  int32_t local_res8 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c44ca == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245ec + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44ca = '\x01';
  }
  pFVar10 = (FriendPanelViewCom_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
  (__this->fields).viewCom = pFVar10;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      ((__this->fields).curFriendInfo = (pPVar4->fields).curFriend,
      pFVar10 == (FriendPanelViewCom_o *)0x0)))) goto LAB_18077b665;
  pUVar11 = FriendPanelViewCom__get_UDetail_Text(pFVar10,(MethodInfo *)0x0);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  pFVar5 = (__this->fields).curFriendInfo;
  if (((pFVar5 == (FriendInfo_o *)0x0) ||
      (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0),
      pnVar14 == (npcBriefConfig_o *)0x0)) ||
     (pSVar16 = (pnVar14->fields).briefDesc, pSVar13 == (System_Object_array *)0x0))
  goto LAB_18077b665;
  if ((pSVar16 != (System_String_o *)0x0) &&
     (lVar15 = FUN_18011e180(pSVar16,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  pSVar13->m_Items[0] = (Il2CppObject *)pSVar16;
  if ((pLVar12 == (LanguageTools_o *)0x0) ||
     (LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
     pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18077b665;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
  pFVar10 = (__this->fields).viewCom;
  if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
  pUVar11 = FriendPanelViewCom__get_UName_Text(pFVar10,(MethodInfo *)0x0);
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  pFVar5 = (__this->fields).curFriendInfo;
  if (((pFVar5 == (FriendInfo_o *)0x0) ||
      (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0),
      pnVar14 == (npcBriefConfig_o *)0x0)) ||
     (pSVar16 = (pnVar14->fields).npcName, pSVar13 == (System_Object_array *)0x0))
  goto LAB_18077b665;
  if ((pSVar16 != (System_String_o *)0x0) &&
     (lVar15 = FUN_18011e180(pSVar16,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  pSVar13->m_Items[0] = (Il2CppObject *)pSVar16;
  if ((pLVar12 == (LanguageTools_o *)0x0) ||
     (pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
     pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18077b665;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
            (pUVar11,pSVar16,(pUVar11->klass->vtable)._75_set_text.method);
  pFVar10 = (__this->fields).viewCom;
  if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
  pUVar11 = FriendPanelViewCom__get_UShip_Text(pFVar10,(MethodInfo *)0x0);
  pFVar5 = (__this->fields).curFriendInfo;
  if (pFVar5 == (FriendInfo_o *)0x0) goto LAB_18077b665;
  local_res8[0] = FriendInfo__GetFriendShip(pFVar5,(MethodInfo *)0x0);
  uVar17 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar26 = STR__0__26dbc50;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694ea0(&local_78,uVar17);
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  System_String__FormatHelper(0,uVar26,&local_58,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18077b665;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
  pFVar5 = (__this->fields).curFriendInfo;
  if (pFVar5 == (FriendInfo_o *)0x0) goto LAB_18077b665;
  iVar8 = FriendInfo__GetFriendShip(pFVar5,(MethodInfo *)0x0);
  if (iVar8 < 0x5a) {
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar11 = FriendPanelViewCom__get_UShip_Text(pFVar10,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18077b665;
    local_78 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
    uStack_70 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
    (*(pUVar11->klass->vtable)._23_set_color.methodPtr)(pUVar11);
  }
  pFVar5 = (__this->fields).curFriendInfo;
  if (pFVar5 == (FriendInfo_o *)0x0) {
LAB_18077a16f:
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar18 = FriendPanelViewCom__get_UFSButton_Transform(pFVar10,(MethodInfo *)0x0),
       pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cda70 = pcVar19;
    }
    pUVar20 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar18);
    Extension__SetVisable(pUVar20,false,(MethodInfo *)0x0);
  }
  else {
    pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0);
    if (pnVar14 == (npcBriefConfig_o *)0x0) goto LAB_18077b665;
    if ((pnVar14->fields).relationship != 1) goto LAB_18077a16f;
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar18 = FriendPanelViewCom__get_UFSButton_Transform(pFVar10,(MethodInfo *)0x0),
       pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cda70 = pcVar19;
    }
    pUVar20 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar18);
    Extension__SetVisable(pUVar20,true,(MethodInfo *)0x0);
    pFVar10 = (__this->fields).viewCom;
    if (((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
        (pUVar21 = FriendPanelViewCom__get_UFSButton_Button(pFVar10,(MethodInfo *)0x0),
        pUVar21 == (UnityEngine_UI_Button_o *)0x0)) ||
       ((pUVar21->fields).m_OnClick == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
    goto LAB_18077b665;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners();
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar21 = FriendPanelViewCom__get_UFSButton_Button(pFVar10,(MethodInfo *)0x0),
       pUVar21 == (UnityEngine_UI_Button_o *)0x0)) goto LAB_18077b665;
    pUVar6 = (pUVar21->fields).m_OnClick;
    if ((((FriendPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FriendPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (FriendPanel_<>c_TypeInfo->static_fields->__9__2_0 == (UnityEngine_Events_UnityAction_o *)0x0
       ) {
      if ((((FriendPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((FriendPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar24 = (Il2CppObject *)FriendPanel_<>c_TypeInfo->static_fields->__9;
      pUVar22 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar7 = Method_FriendPanel_<>c_<OnWillShowPanel>b__2_0__;
      (pUVar22->fields).super.super.method_ptr = *Method_FriendPanel_<>c_<OnWillShowPanel>b__2_0__;
      (pUVar22->fields).super.super.method = (intptr_t)piVar7;
      (pUVar22->fields).super.super.m_target = pIVar24;
      FriendPanel_<>c_TypeInfo->static_fields->__9__2_0 = pUVar22;
    }
    if (pUVar6 == (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) goto LAB_18077b665;
    UnityEngine_Events_UnityEvent__AddListener(pUVar6);
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
  if ((STR____2725728 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(STR____2725728,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0
     )) {
    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  pSVar13->m_Items[0] = STR____2725728;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
  pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  pFVar5 = (__this->fields).curFriendInfo;
  if ((pFVar5 == (FriendInfo_o *)0x0) ||
     (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0), pnVar14 == (npcBriefConfig_o *)0x0
     )) goto LAB_18077b665;
  if ((pnVar14->fields).relationship == 2) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
    if ((STR____2725ff8 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____2725ff8,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar13->m_Items[0] = STR____2725ff8;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar18 = FriendPanelViewCom__get_UAction_Transform(pFVar10,(MethodInfo *)0x0),
       pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cda70 = pcVar19;
    }
    pUVar20 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar18);
    Extension__SetVisable(pUVar20,false,(MethodInfo *)0x0);
  }
  pFVar10 = (__this->fields).viewCom;
  if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
  pUVar11 = FriendPanelViewCom__get_UReleation_Text(pFVar10,(MethodInfo *)0x0);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
  if ((STR______2724e58 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(STR______2724e58,(((pSVar13->obj).klass)->_1).element_class),
     lVar15 == 0)) {
    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  pSVar13->m_Items[0] = STR______2724e58;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
  pSVar23 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  System_String__Concat(STR__color__D49525___2725660,pSVar23,STR____color__2726380,pSVar16,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18077b665;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
  pFVar5 = (__this->fields).curFriendInfo;
  if ((pFVar5 == (FriendInfo_o *)0x0) ||
     (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0), pnVar14 == (npcBriefConfig_o *)0x0
     )) goto LAB_18077b665;
  pFVar10 = (__this->fields).viewCom;
  if ((pnVar14->fields).isClose == 0) {
    if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
    pUVar11 = FriendPanelViewCom__get_UDCloseAct_Text(pFVar10,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
    if ((STR______2724f68 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR______2724f68,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar13->m_Items[0] = STR______2724f68;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
    if ((STR______2725e88 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR______2725e88,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pIVar24 = STR______2725e88;
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
  }
  else {
    if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
    pUVar11 = FriendPanelViewCom__get_UDCloseAct_Text(pFVar10,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
    if ((STR______2724f68 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR______2724f68,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar13->m_Items[0] = STR______2724f68;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
    if ((STR_____2725d70 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_____2725d70,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pIVar24 = STR_____2725d70;
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
  }
  pSVar13->m_Items[0] = pIVar24;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
  pSVar23 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  System_String__Concat(STR__color__D49525___2725660,pSVar16,STR____color__2726380,pSVar23,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18077b665;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
  pFVar5 = (__this->fields).curFriendInfo;
  if ((pFVar5 == (FriendInfo_o *)0x0) ||
     (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0), pnVar14 == (npcBriefConfig_o *)0x0
     )) goto LAB_18077b665;
  pFVar10 = (__this->fields).viewCom;
  if ((pnVar14->fields).tanBanPos == 0) {
    if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
    pUVar11 = FriendPanelViewCom__get_UTanBan_Text(pFVar10,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
    if ((STR______2725708 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR______2725708,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar13->m_Items[0] = STR______2725708;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    System_String__Concat(STR__color__D49525___2725660,pSVar16,STR____color__2726380,0);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18077b665;
    pUVar28 = pUVar11->klass;
  }
  else {
    if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
    pUVar11 = FriendPanelViewCom__get_UTanBan_Text(pFVar10,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
    if ((STR______2725708 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR______2725708,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar13->m_Items[0] = STR______2725708;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pFVar5 = (__this->fields).curFriendInfo;
    if (((pFVar5 == (FriendInfo_o *)0x0) ||
        (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0),
        pnVar14 == (npcBriefConfig_o *)0x0)) ||
       (pSVar23 = (pnVar14->fields).tanBanName, pSVar13 == (System_Object_array *)0x0))
    goto LAB_18077b665;
    if ((pSVar23 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar23,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar13->m_Items[0] = (Il2CppObject *)pSVar23;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
    pSVar23 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    System_String__Concat(STR__color__D49525___2725660,pSVar16,STR____color__2726380,pSVar23,0);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18077b665;
    pUVar28 = pUVar11->klass;
  }
  (*(pUVar28->vtable)._75_set_text.methodPtr)(pUVar11);
  pFVar5 = (__this->fields).curFriendInfo;
  if ((pFVar5 == (FriendInfo_o *)0x0) ||
     (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0), pnVar14 == (npcBriefConfig_o *)0x0
     )) goto LAB_18077b665;
  pSVar16 = (pnVar14->fields).abilityIntro;
  pFVar10 = (__this->fields).viewCom;
  if ((pSVar16 == (System_String_o *)0x0) || ((pSVar16->fields).m_stringLength == 0)) {
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar11 = FriendPanelViewCom__get_ULabelDesic_Text(pFVar10,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18077b665;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
  }
  else {
    if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
    pUVar11 = FriendPanelViewCom__get_ULabelDesic_Text(pFVar10,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pFVar5 = (__this->fields).curFriendInfo;
    if (((pFVar5 == (FriendInfo_o *)0x0) ||
        (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0),
        pnVar14 == (npcBriefConfig_o *)0x0)) ||
       (pSVar16 = (pnVar14->fields).abilityIntro, pSVar13 == (System_Object_array *)0x0))
    goto LAB_18077b665;
    if ((pSVar16 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar16,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar13->m_Items[0] = (Il2CppObject *)pSVar16;
    if ((pLVar12 == (LanguageTools_o *)0x0) ||
       (LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_18077b665;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
  }
  pFVar10 = (__this->fields).viewCom;
  if (pFVar10 == (FriendPanelViewCom_o *)0x0) goto LAB_18077b665;
  pUVar11 = FriendPanelViewCom__get_UDays_Text(pFVar10,(MethodInfo *)0x0);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
  if ((STR______2725af8 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(STR______2725af8,(((pSVar13->obj).klass)->_1).element_class),
     lVar15 == 0)) {
    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  pSVar13->m_Items[0] = STR______2725af8;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
  pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar13 == (System_Object_array *)0x0) goto LAB_18077b665;
  if ((STR___0___2734240 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(STR___0___2734240,(((pSVar13->obj).klass)->_1).element_class),
     lVar15 == 0)) {
    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  pSVar13->m_Items[0] = STR___0___2734240;
  pFVar5 = (__this->fields).curFriendInfo;
  if (pFVar5 == (FriendInfo_o *)0x0) goto LAB_18077b665;
  local_res8[0] = (pFVar5->fields).continusDays;
  pIVar24 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
  if ((pIVar24 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(pIVar24,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  if ((uint)pSVar13->max_length < 2) {
    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar26,0);
  }
  pSVar13->m_Items[1] = pIVar24;
  if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_18077b665;
  pSVar23 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  System_String__Concat(pSVar16,STR__color__D49525__27033e0,pSVar23,STR___color__26dafe0,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18077b665;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11);
  iVar27 = 0;
  while( true ) {
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar18 = FriendPanelViewCom__get_UBarGz_Transform(pFVar10,(MethodInfo *)0x0),
       pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826ca918 = pcVar19;
    }
    iVar9 = (*DAT_1826ca918)(pUVar18);
    pFVar5 = (__this->fields).curFriendInfo;
    if (iVar9 <= iVar27) break;
    if (pFVar5 == (FriendInfo_o *)0x0) goto LAB_18077b665;
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar5->fields).continusDays < iVar27 + 1) {
      if (((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
          (pUVar18 = FriendPanelViewCom__get_UBarGz_Transform(pFVar10,(MethodInfo *)0x0),
          pUVar18 == (UnityEngine_Transform_o *)0x0)) ||
         (lVar15 = UnityEngine_Transform__GetChild(pUVar18,iVar27), lVar15 == 0))
      goto LAB_18077b665;
      isShow = false;
    }
    else {
      if (((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
          (pUVar18 = FriendPanelViewCom__get_UBarGz_Transform(pFVar10,(MethodInfo *)0x0),
          pUVar18 == (UnityEngine_Transform_o *)0x0)) ||
         (lVar15 = UnityEngine_Transform__GetChild(pUVar18,iVar27), lVar15 == 0))
      goto LAB_18077b665;
      isShow = true;
    }
    pUVar20 = (UnityEngine_GameObject_o *)
              UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar15,0);
    Extension__SetVisable(pUVar20,isShow,(MethodInfo *)0x0);
    iVar27 = iVar27 + 1;
  }
  if (pFVar5 == (FriendInfo_o *)0x0) goto LAB_18077b665;
  iVar27 = (pFVar5->fields).continusDays;
  pFVar10 = (__this->fields).viewCom;
  if (iVar27 < 0x1e) {
    if (iVar27 < 0x15) {
      if (iVar27 < 0xc) {
        if (iVar27 < 1) {
          if ((pFVar10 != (FriendPanelViewCom_o *)0x0) &&
             (pUVar25 = FriendPanelViewCom__get_UQMHug_CanvasGroup(pFVar10,(MethodInfo *)0x0),
             pUVar25 != (UnityEngine_CanvasGroup_o *)0x0)) {
            if (DAT_1826d3d58 == (code *)0x0) {
              pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
              if (pcVar19 == (code *)0x0) {
                uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar26,0);
              }
              DAT_1826d3d58 = pcVar19;
            }
            uVar29 = DAT_182365db4;
            (*DAT_1826d3d58)(pUVar25,DAT_182365db4);
            pFVar10 = (__this->fields).viewCom;
            if ((pFVar10 != (FriendPanelViewCom_o *)0x0) &&
               (pUVar25 = FriendPanelViewCom__get_UQMJgg_CanvasGroup(pFVar10,(MethodInfo *)0x0),
               pUVar25 != (UnityEngine_CanvasGroup_o *)0x0)) {
              if (DAT_1826d3d58 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)")
                ;
                if (pcVar19 == (code *)0x0) {
                  uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar26,0);
                }
                DAT_1826d3d58 = pcVar19;
              }
              (*DAT_1826d3d58)(pUVar25,uVar29);
              pFVar10 = (__this->fields).viewCom;
              if ((pFVar10 != (FriendPanelViewCom_o *)0x0) &&
                 (pUVar25 = FriendPanelViewCom__get_UQMKiss_CanvasGroup(pFVar10,(MethodInfo *)0x0),
                 pUVar25 != (UnityEngine_CanvasGroup_o *)0x0)) {
                if (DAT_1826d3d58 == (code *)0x0) {
                  pcVar19 = (code *)FUN_180117fa0(
                                                 "UnityEngine.CanvasGroup::set_alpha(System.Single)"
                                                 );
                  if (pcVar19 == (code *)0x0) {
                    uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar26,0);
                  }
                  DAT_1826d3d58 = pcVar19;
                }
                (*DAT_1826d3d58)(pUVar25,uVar29);
                pFVar10 = (__this->fields).viewCom;
                if ((pFVar10 != (FriendPanelViewCom_o *)0x0) &&
                   (pUVar25 = FriendPanelViewCom__get_UQMZJ_CanvasGroup(pFVar10,(MethodInfo *)0x0),
                   pUVar25 != (UnityEngine_CanvasGroup_o *)0x0)) {
                  if (DAT_1826d3d58 == (code *)0x0) {
                    pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.CanvasGroup::set_alpha(System.Single)"
                                                  );
                    if (pcVar19 == (code *)0x0) {
                      uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar26,0);
                    }
LAB_18077b3f3:
                    DAT_1826d3d58 = pcVar19;
                  }
                  goto LAB_18077b3fa;
                }
              }
            }
          }
          goto LAB_18077b665;
        }
        if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
           (pUVar25 = FriendPanelViewCom__get_UQMHug_CanvasGroup(pFVar10,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          DAT_1826d3d58 = pcVar19;
        }
        (*DAT_1826d3d58)(pUVar25,DAT_182365f50);
        pFVar10 = (__this->fields).viewCom;
        if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
           (pUVar25 = FriendPanelViewCom__get_UQMJgg_CanvasGroup(pFVar10,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          DAT_1826d3d58 = pcVar19;
        }
        uVar29 = DAT_182365db4;
        (*DAT_1826d3d58)(pUVar25,DAT_182365db4);
        pFVar10 = (__this->fields).viewCom;
        if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
           (pUVar25 = FriendPanelViewCom__get_UQMKiss_CanvasGroup(pFVar10,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          DAT_1826d3d58 = pcVar19;
        }
        (*DAT_1826d3d58)(pUVar25,uVar29);
        pFVar10 = (__this->fields).viewCom;
        if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
           (pUVar25 = FriendPanelViewCom__get_UQMZJ_CanvasGroup(pFVar10,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          goto LAB_18077b3f3;
        }
      }
      else {
        if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
           (pUVar25 = FriendPanelViewCom__get_UQMHug_CanvasGroup(pFVar10,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          DAT_1826d3d58 = pcVar19;
        }
        uVar29 = DAT_182365f50;
        (*DAT_1826d3d58)(pUVar25,DAT_182365f50);
        pFVar10 = (__this->fields).viewCom;
        if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
           (pUVar25 = FriendPanelViewCom__get_UQMJgg_CanvasGroup(pFVar10,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          DAT_1826d3d58 = pcVar19;
        }
        (*DAT_1826d3d58)(pUVar25,uVar29);
        pFVar10 = (__this->fields).viewCom;
        if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
           (pUVar25 = FriendPanelViewCom__get_UQMKiss_CanvasGroup(pFVar10,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          DAT_1826d3d58 = pcVar19;
        }
        uVar29 = DAT_182365db4;
        (*DAT_1826d3d58)(pUVar25,DAT_182365db4);
        pFVar10 = (__this->fields).viewCom;
        if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
           (pUVar25 = FriendPanelViewCom__get_UQMZJ_CanvasGroup(pFVar10,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
        if (DAT_1826d3d58 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
          if (pcVar19 == (code *)0x0) {
            uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar26,0);
          }
          goto LAB_18077b3f3;
        }
      }
      goto LAB_18077b3fa;
    }
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar25 = FriendPanelViewCom__get_UQMKiss_CanvasGroup(pFVar10,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826d3d58 = pcVar19;
    }
    uVar29 = DAT_182365f50;
    (*DAT_1826d3d58)(pUVar25,DAT_182365f50);
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar25 = FriendPanelViewCom__get_UQMHug_CanvasGroup(pFVar10,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826d3d58 = pcVar19;
    }
    (*DAT_1826d3d58)(pUVar25,uVar29);
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar25 = FriendPanelViewCom__get_UQMJgg_CanvasGroup(pFVar10,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826d3d58 = pcVar19;
    }
    (*DAT_1826d3d58)(pUVar25,uVar29);
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar25 = FriendPanelViewCom__get_UQMZJ_CanvasGroup(pFVar10,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826d3d58 = pcVar19;
    }
    uVar29 = DAT_182365db4;
  }
  else {
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar25 = FriendPanelViewCom__get_UQMKiss_CanvasGroup(pFVar10,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826d3d58 = pcVar19;
    }
    uVar29 = DAT_182365f50;
    (*DAT_1826d3d58)(pUVar25,DAT_182365f50);
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar25 = FriendPanelViewCom__get_UQMHug_CanvasGroup(pFVar10,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826d3d58 = pcVar19;
    }
    (*DAT_1826d3d58)(pUVar25,uVar29);
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar25 = FriendPanelViewCom__get_UQMJgg_CanvasGroup(pFVar10,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826d3d58 = pcVar19;
    }
    (*DAT_1826d3d58)(pUVar25,uVar29);
    pFVar10 = (__this->fields).viewCom;
    if ((pFVar10 == (FriendPanelViewCom_o *)0x0) ||
       (pUVar25 = FriendPanelViewCom__get_UQMZJ_CanvasGroup(pFVar10,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_18077b665;
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      goto LAB_18077b3f3;
    }
LAB_18077b3fa:
  }
  (*DAT_1826d3d58)(pUVar25,uVar29);
  pFVar10 = (__this->fields).viewCom;
  if ((pFVar10 != (FriendPanelViewCom_o *)0x0) &&
     (pUVar18 = FriendPanelViewCom__get_UIcon_Transform(pFVar10,(MethodInfo *)0x0),
     pUVar18 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar19 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cda70 = pcVar19;
    }
    pUVar20 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar18);
    Extension__SetVisable(pUVar20,false,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_ResTools;
      pFVar5 = (__this->fields).curFriendInfo;
      if ((pFVar5 != (FriendInfo_o *)0x0) &&
         (pnVar14 = FriendInfo__get_config(pFVar5,(MethodInfo *)0x0),
         pnVar14 != (npcBriefConfig_o *)0x0)) {
        pSVar16 = (pnVar14->fields).icon;
        action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
        piVar7 = Method_FriendPanel_<OnWillShowPanel>b__2_1__;
        (action->fields).super.super.method_ptr = *Method_FriendPanel_<OnWillShowPanel>b__2_1__;
        (action->fields).super.super.method = (intptr_t)piVar7;
        (action->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (ResTools_o *)0x0) {
          ResTools__LoadSprite(__this_00,pSVar16,action,(MethodInfo *)0x0);
          pFVar10 = (__this->fields).viewCom;
          if (((pFVar10 != (FriendPanelViewCom_o *)0x0) &&
              (pUVar21 = FriendPanelViewCom__get_UDCloseBtn_Button(pFVar10,(MethodInfo *)0x0),
              pUVar21 != (UnityEngine_UI_Button_o *)0x0)) &&
             ((pUVar21->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners();
            pFVar10 = (__this->fields).viewCom;
            if ((pFVar10 != (FriendPanelViewCom_o *)0x0) &&
               (pUVar21 = FriendPanelViewCom__get_UDCloseBtn_Button(pFVar10,(MethodInfo *)0x0),
               pUVar21 != (UnityEngine_UI_Button_o *)0x0)) {
              pUVar6 = (pUVar21->fields).m_OnClick;
              if ((((FriendPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((FriendPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pUVar22 = FriendPanel_<>c_TypeInfo->static_fields->__9__2_2;
              if (pUVar22 == (UnityEngine_Events_UnityAction_o *)0x0) {
                if ((((FriendPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((FriendPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pIVar24 = (Il2CppObject *)FriendPanel_<>c_TypeInfo->static_fields->__9;
                pUVar22 = (UnityEngine_Events_UnityAction_o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar7 = Method_FriendPanel_<>c_<OnWillShowPanel>b__2_2__;
                (pUVar22->fields).super.super.method_ptr =
                     *Method_FriendPanel_<>c_<OnWillShowPanel>b__2_2__;
                (pUVar22->fields).super.super.method = (intptr_t)piVar7;
                (pUVar22->fields).super.super.m_target = pIVar24;
                FriendPanel_<>c_TypeInfo->static_fields->__9__2_2 = pUVar22;
              }
              if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar22,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18077b665:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanel$$HidePanel @ 18077ba40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendPanel__HidePanel(FriendPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c448c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245e0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c448c = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xac,(MethodInfo *)0x0);
  return;
}


// ==== FriendPanel$$<OnWillShowPanel>b__2_1 @ 18077baf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendPanel__<OnWillShowPanel>b__2_1
               (FriendPanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  FriendPanelViewCom_o *pFVar1;
  char cVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar6;
  
  if (DAT_1826c452c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x245f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c452c = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this);
  if (cVar2 != '\0') {
    return;
  }
  pFVar1 = (__this->fields).viewCom;
  if ((pFVar1 != (FriendPanelViewCom_o *)0x0) &&
     (pUVar3 = FriendPanelViewCom__get_UIcon_Image(pFVar1,(MethodInfo *)0x0),
     pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_sprite(pUVar3);
    pFVar1 = (__this->fields).viewCom;
    if ((pFVar1 != (FriendPanelViewCom_o *)0x0) &&
       (pUVar4 = FriendPanelViewCom__get_UIcon_Transform(pFVar1,(MethodInfo *)0x0),
       pUVar4 != (UnityEngine_Transform_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar4);
      Extension__SetVisable(obj,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanel.<>c$$.cctor @ 18077bc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendPanel_<>c___cctor(MethodInfo *method)

{
  FriendPanel___c_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4516 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53644 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4516 = '\x01';
  }
  pFVar1 = (FriendPanel___c_o *)FUN_18011e230(FriendPanel_<>c_TypeInfo);
  FriendPanel_<>c_TypeInfo->static_fields->__9 = pFVar1;
  return;
}


// ==== FriendPanel.<>c$$<OnWillShowPanel>b__2_0 @ 18077bcb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendPanel_<>c__<OnWillShowPanel>b__2_0(FriendPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 uVar7;
  
  if (DAT_1826c44bd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ee0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ee4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44bd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_18077bf4c;
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_18077bf4c;
  __this_01 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_18077bf4c;
  if ((STR________________________2725bc0 != (Il2CppObject *)0x0) &&
     (lVar4 = FUN_18011e180(STR________________________2725bc0,
                            (((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)pars->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pars->m_Items[0] = STR________________________2725bc0;
  if ((__this_02 == (LanguageTools_o *)0x0) ||
     (pSVar5 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_18077bf4c;
  if ((pSVar5 != (System_String_o *)0x0) &&
     (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar5;
  if ((((FriendPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FriendPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar6 = FriendPanel_<>c_TypeInfo->static_fields->__9__2_3;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((FriendPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FriendPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)FriendPanel_<>c_TypeInfo->static_fields->__9;
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_FriendPanel_<>c_<OnWillShowPanel>b__2_3__;
    (pUVar6->fields).super.super.method_ptr = *Method_FriendPanel_<>c_<OnWillShowPanel>b__2_3__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = pIVar2;
    FriendPanel_<>c_TypeInfo->static_fields->__9__2_3 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_18077beea;
  }
  else {
LAB_18077beea:
    lVar4 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar6;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_18077bf4c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanel.<>c$$<OnWillShowPanel>b__2_3 @ 18077bfb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendPanel_<>c__<OnWillShowPanel>b__2_3(FriendPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *pFVar3;
  System_Object_array *pSVar4;
  
  if (DAT_1826c4499 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ef8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4499 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
    PlayerDataSystem__DisnectFriend(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar3 = (pFVar1->fields).m_UIManager;
      pSVar4 = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
      if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar3,7,false,pSVar4,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar3 = (pFVar1->fields).m_UIManager;
          pSVar4 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar3,0xbb,true,pSVar4,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FriendPanel.<>c$$<OnWillShowPanel>b__2_2 @ 18077c100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FriendPanel_<>c__<OnWillShowPanel>b__2_2(FriendPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c454a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50eec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c454a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0xac,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


